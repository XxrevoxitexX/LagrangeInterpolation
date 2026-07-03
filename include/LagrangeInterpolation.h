#include "./point.h"
#include <vector>
class LagrangeInterpolation{
    private:
        std::vector<Point> nodes;
        double neville(double x, int l, int r) const;
    public:
        LagrangeInterpolation(std::vector<Point>);
        double lagrangeBasis(int k, double x) const;////计算第 k 个拉格朗日基函数在 x 处的值
        double evaluate(double x) const;////使用拉格朗日插值公式计算给定 x 处的插值结果
        double nevilleEvaluate(double x) const;//// 对外接口：使用 Neville 算法计算整个节点区间上的插值结果
};