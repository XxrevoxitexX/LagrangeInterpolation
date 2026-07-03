#include "../include/LagrangeInterpolation.h"
#include <iostream>
//构造函数
LagrangeInterpolation::LagrangeInterpolation(std::vector<Point> points){
    nodes=points;
}
//计算第 k 个拉格朗日基函数在 x 处的值
double LagrangeInterpolation::lagrangeBasis(int k, double x) const {
        double result = 1.0;
        for (int i = 0; i < nodes.size(); i++) {
            if (i != k) {
                result *= (x - nodes[i].x) / (nodes[k].x - nodes[i].x);
            }
        }
        return result;
    }
//使用拉格朗日插值公式计算给定 x 处的插值结果
double LagrangeInterpolation::evaluate(double x) const{
    double result = 0.0;
        for (int i = 0; i < nodes.size(); i++) {
            result += nodes[i].y * lagrangeBasis(i, x);
        }
        return result;
}
//递归实现 Neville 算法，计算区间 [l, r] 上的插值结果
double LagrangeInterpolation::neville(double x, int l, int r) const{
    if (l == r){
        return nodes[l].y;
     }
    double left = neville(x, l, r - 1);
    double right = neville(x, l + 1, r);
    double xi = nodes[l].x, xj = nodes[r].x;
    return ((x - xj) * left - (x - xi) * right) / (xi - xj);
}
// 对外接口：使用 Neville 算法计算整个节点区间上的插值结果
double LagrangeInterpolation::nevilleEvaluate(double x) const {
        if (nodes.empty()) return 0.0;
        return neville(x, 0, nodes.size() - 1);
    }
