#pragma once

#include<iostream>
#include<stdexcept>
#include<cmath>

struct Dual{
	double x,w;

	Dual(double val = 0.0, double der = 0.0) : x(val), w(der) {}

	static Dual add(Dual a,Dual b){
		Dual c;
		c.x = a.x + b.x;
		c.w = a.w + b.w;
		return c;
	}

	static Dual sub(Dual a, Dual b){
		Dual c;
		c.x = a.x-b.x;
		c.w = a.w-b.w;
		return c;
	}

	static Dual mul(Dual a, Dual b){
		Dual c;
		c.x = a.x*b.x;
		c.w = a.x*b.w + b.x*a.w;
		return c;
	}

	static Dual div(Dual a, Dual b){
		Dual c;
		if( b.x!=0){
			c.x = a.x/b.x;
			c.w = (b.x*a.w - b.w*a.x)/(b.x*b.x);
		}else{
			throw std::invalid_argument("Error: Division by zero.");
		}
		return c;
	}

	static Dual sinD(Dual a){
		Dual c;
		c.x = std::sin(a.x);
		c.w = (std::cos(a.x))*a.w;
		return c;
	}

	static Dual cosD(Dual a){
		Dual c;
		c.x = std::cos(a.x);
		c.w = -1*(std::sin(a.x))*a.w;
		return c;
	}

	static Dual logD(Dual a){
		Dual c;
		if(a.x != 0 || a.w > 0){
			c.x = std::log(a.x);
			c.w = a.w/a.x;
		}else{
			throw std::invalid_argument("Error: Division by zero.");
		}
		return c;
	}

	static  Dual eD(Dual a){
		Dual c;
		c.x = std::exp(a.x);
		c.w = a.w*c.x;
		return c;
	}


};
