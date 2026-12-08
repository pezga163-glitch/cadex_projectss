#pragma once
#include "Geometry.h"

class Curve {213123123123
public:
    virtual ~Curve() = default;
    virtual Point3D getPoint(double t) const = 0;
    virtual Vector3D getDerivative(double t) const = 0;
};
