//
// Created by sharpeii on 19/08/25.
//

#ifndef ROS2_TUTORIALS_REGULAR_POLYGON_HPP
#define ROS2_TUTORIALS_REGULAR_POLYGON_HPP

namespace polygon_base
{
    class RegularPolygon
    {
    public:
        virtual void initialize(double side_length) = 0;
        virtual double area() = 0;
        virtual ~RegularPolygon(){}

    protected:
        RegularPolygon(){}
    };
}

#endif //ROS2_TUTORIALS_REGULAR_POLYGON_HPP