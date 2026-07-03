#include "../include/LagrangeInterpolation.h"
#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    // 题目1
    Point q1_p1(0.4,0.41075);
    Point q1_p2(0.55,0.57815);
    Point q1_p3(0.65,0.69675);
    Point q1_p4(0.80, 0.90);
    Point q1_p5(0.95,1.00);
    Point q1_p6(1.05,1.25382);

    std::vector<Point> v1={q1_p1,q1_p2,q1_p3,q1_p4,q1_p5,q1_p6};
    std::vector<Point> v2={q1_p1,q1_p2,q1_p3};
    std::vector<Point> v3={q1_p4,q1_p5,q1_p6};
    LagrangeInterpolation l5(v1);
    LagrangeInterpolation l3_1(v2);
    LagrangeInterpolation l3_2(v3);

    cout << "问题(1) 五次插值 f(0.596) = " << l5.evaluate(0.596) << endl;
    cout << "Neville算法 f(0.596) = " << l5.nevilleEvaluate(0.596) << endl;
    cout << "五次插值 f(0.99) = " << l5.evaluate(0.99) << endl;
    cout << "Neville算法 f(0.99) = " << l5.nevilleEvaluate(0.99) << endl;
    cout << "分段三次插值(前三点) f(0.595) = " << l3_1.evaluate(0.595) << endl;
    cout << "Neville算法 f(0.595) = " << l3_1.nevilleEvaluate(0.595) << endl;
    cout << "分段三次插值(后三点) f(0.99) = " << l3_2.evaluate(0.99) << endl;
    cout << "Neville算法 f(0.99) = " << l3_2.nevilleEvaluate(0.99) << endl << endl;

    // 题目2
    Point q2_p1(1.0, 0.368);
    Point q2_p2(2.0, 0.135);
    Point q2_p3(3.0, 0.050);
    Point q2_p4(4.0, 0.018);
    Point q2_p5(5.0, 0.007);
    Point q2_p6(6.0, 0.002);
    Point q2_p7(7.0, 0.001);

    std::vector<Point> v4={q2_p1,q2_p2,q2_p3,q2_p4,q2_p5,q2_p6,q2_p7};
    std::vector<Point> v5={q2_p1,q2_p2,q2_p3};
    std::vector<Point> v6={q2_p1,q2_p2};
    LagrangeInterpolation l6(v4);
    LagrangeInterpolation l2(v5);
    LagrangeInterpolation l1(v6);
    
    cout << "问题(2) 六次插值 f(1.8) = " << l6.evaluate(1.8) << endl;
    cout << "Neville算法 f(1.8) = " << l6.nevilleEvaluate(1.8) << endl;
    cout << "六次插值 f(6.15) = " << l6.evaluate(6.15) << endl;
    cout << "Neville算法 f(6.15) = " << l6.nevilleEvaluate(6.15) << endl;
    cout << "三点插值 f(1.8) = " << l2.evaluate(1.8) << endl;
    cout << "Neville算法 f(1.8) = " << l2.nevilleEvaluate(1.8) << endl;
    cout << "二点插值 f(1.8) = " << l1.evaluate(1.8) << endl;
    cout << "Neville算法 f(1.8) = " << l1.nevilleEvaluate(1.8) << endl;

    system("pause");
    return 0;
}
/*int main(){
	//题目1
	Point q1_p1(0.4,0.41075);
	Point q1_p2(0.55,0.57815);
	Point q1_p3(0.65,0.69675);
	Point q1_p4(0.80, 0.90);
	Point q1_p5(0.95,1.00);
	Point q1_p6(1.05,1.25382);


	std::vector<Point> v1={q1_p1,q1_p2,q1_p3,q1_p4,q1_p5,q1_p6};
	std::vector<Point> v2={q1_p1,q1_p2,q1_p3};
	std::vector<Point> v3={q1_p4,q1_p5,q1_p6};
	LagrangeInterpolation l5(v1);
	LagrangeInterpolation l3_1(v2);
	LagrangeInterpolation l3_2(v3);

	cout <<l5.evaluate(0.596)<<endl;
	cout <<l5.nevilleEvaluate(0.596)<<endl;
	cout<<l5.evaluate(0.99)<<endl;
	cout<<l5.nevilleEvaluate(0.99)<<endl;
	cout<<l3_1.evaluate(0.595)<<endl;
	cout<<l3_1.nevilleEvaluate(0.595)<<endl;
	cout<<l3_2.evaluate(0.99)<<endl;
	cout<<l3_2.nevilleEvaluate(0.99)<<endl;

	Point q2_p1(1.0, 0.368);
	Point q2_p2(2.0, 0.135);
	Point q2_p3(3.0, 0.050);
	Point q2_p4(4.0, 0.018);
	Point q2_p5(5.0, 0.007);
	Point q2_p6(6.0, 0.002);
	Point q2_p7(7.0, 0.001);

	//题目2
	std::vector<Point> v4={q2_p1,q2_p2,q2_p3,q2_p4,q2_p5,q2_p6,q2_p7};
	std::vector<Point> v5={q2_p1,q2_p2,q2_p3};
	std::vector<Point> v6={q2_p1,q2_p2};
	LagrangeInterpolation l6(v4);
	LagrangeInterpolation l2(v5);
	LagrangeInterpolation l1(v6);
	cout <<l6.evaluate(1.8)<<endl;
	cout <<l6.nevilleEvaluate(1.8)<<endl;
	cout <<l6.evaluate(6.15)<<endl;
	cout <<l6.nevilleEvaluate(6.15)<<endl;

	cout <<l2.evaluate(1.8)<<endl;
	cout <<l2.nevilleEvaluate(1.8)<<endl;
	cout <<l1.evaluate(1.8)<<endl;
	cout <<l1.nevilleEvaluate(1.8)<<endl;


	system("pause");
	return 0;
} */
