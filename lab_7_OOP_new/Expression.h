#ifndef EXPRESSION_H
#define EXPRESSION_H

#include <cassert>
#include <string>
#include <cmath>

// ========== Базовый класс ==========
class Expression {
public:
    virtual ~Expression() {}
    virtual double evaluate() const = 0;
};

// ========== Number ==========
class Number : public Expression {
private:
    double value_;
public:
    Number(double value) : value_(value) {}
    double value() const { return value_; }
    double evaluate() const override { return value_; }
};

// ========== BinaryOperation ==========
class BinaryOperation : public Expression {
public:
    enum Operator { PLUS = '+', MINUS = '-', DIV = '/', MUL = '*' };

private:
    Expression const* left_;
    Expression const* right_;
    int op_;

public:
    BinaryOperation(Expression const* left, int op, Expression const* right)
        : left_(left), right_(right), op_(op)
    {
        assert(left_ && right_);
    }

    ~BinaryOperation() {
        delete left_;
        delete right_;
    }

    Expression const* left() const { return left_; }
    Expression const* right() const { return right_; }
    int operation() const { return op_; }

    double evaluate() const override {
        double leftVal = left_->evaluate();
        double rightVal = right_->evaluate();

        switch (op_) {
        case PLUS:  return leftVal + rightVal;
        case MINUS: return leftVal - rightVal;
        case DIV:   return leftVal / rightVal;
        case MUL:   return leftVal * rightVal;
        default: assert(0); return 0.0;
        }
    }
};

// ========== FunctionCall ==========
class FunctionCall : public Expression {
private:
    std::string name_;
    Expression const* arg_;

public:
    FunctionCall(std::string const& name, Expression const* arg)
        : name_(name), arg_(arg)
    {
        assert(arg_);
        assert(name == "sqrt" || name == "abs");
    }

    ~FunctionCall() {
        delete arg_;
    }

    std::string const& name() const { return name_; }
    Expression const* arg() const { return arg_; }

    double evaluate() const override {
        double val = arg_->evaluate();
        if (name_ == "sqrt") return sqrt(val);
        if (name_ == "abs")  return fabs(val);
        assert(0);
        return 0.0;
    }
};

#endif
