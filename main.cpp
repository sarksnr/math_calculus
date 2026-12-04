#include "forwardModule.hpp"

int main(){
	Dual x(1.0, 1.0);
	Dual neg_one(-1.0, 0.0);
	Dual two(2.0, 0.0);
	Dual neg_x = Dual::mul(neg_one, x);
	Dual term1 = Dual::eD(neg_x);
	Dual two_x = Dual::mul(two,x);
	Dual term2 = Dual::sinD(two_x);

	Dual res = Dual::mul(term1,term2);

	std::cout << "AD val   : " << res.x << '\n';
	std::cout << "AD der   : " << res.w << '\n';

	return 0;
}
