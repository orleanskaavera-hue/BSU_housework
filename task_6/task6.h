#pragma once

class fraction
{
private:
int chisl;
int znam;
void sokr();




public:
fraction()=delete;
fraction(int ch,int zn);
fraction(const fraction& f);


int retchisl() const;

int retznam() const;

fraction add(const fraction& f) const;
fraction mult(const fraction& f) const;

fraction div(const fraction& f) const;

void print() const;
};
