#include <math.h>

typedef struct
{
    float x;
    float y;
}vec2;

typedef struct 
{
    float x;
    float y;
    float z;
}vec3;

float vector_dot(vec2 vec, vec2 vec1)
{
    return (vec.x*vec1.x) + (vec.y*vec1.y);
}

float vector_dot_3d(vec3 vec , vec3 vec1)
{
    return (vec.x*vec1.x)+(vec.y*vec1.y)+(vec.z*vec1.z);
}

vec3 vector_cross_3d(vec3 vec , vec3 vec1)
{
    vec3 vec_o = {(vec.y*vec1.z)-(vec.z*vec1.y),(vec.z*vec1.x)-(vec.x*vec1.z),(vec.x*vec1.y)-(vec.y*vec1.x)};
    return vec_o;
}
vec2 vector_add(vec2 vec , vec2 vec1)
{
    vec2 vec_o = {(vec.x + vec1.x),(vec.y + vec1.y)};
    return vec_o; 
}
vec3 vector_add_3d(vec3 vec , vec3 vec1)
{
    vec3 vec_o = {(vec.x + vec1.x),(vec.y + vec1.y),(vec.z + vec1.z)};
    return vec_o; 
}
vec2 vector_sub(vec2 vec , vec2 vec1)
{
    vec2 vec_o = {(vec.x - vec1.x),(vec.y - vec1.y)};
    return vec_o; 
}
vec3 vector_sub_3d(vec3 vec , vec3 vec1)
{
    vec3 vec_o = {(vec.x - vec1.x),(vec.y - vec1.y),(vec.z - vec1.z)};
    return vec_o; 
}
vec2 vector_rev(vec2 vec)
{
    vec2 vec_o = {vec.x*(-1),vec.y*(-1)};
    return vec_o;
}
vec3 vector_rev_3d(vec3 vec)
{
    vec3 vec_o = {vec.x*(-1),vec.y*(-1),vec.z*(-1)};
    return vec_o;
}
vec2 vector_scale(vec2 vec,float scale)
{
    vec2 vec_o = {vec.x*scale,vec.y*scale};
    return vec_o;
}
vec3 vector_scale_3d(vec3 vec,float scale)
{
    vec3 vec_o = {vec.x*scale,vec.y*scale,vec.z*scale};
    return vec_o;
}
vec2 vector_unit(vec2 vec)
{
    float mag = sqrt((vec.x*vec.x) + (vec.y*vec.y));
    vec2 vec_o = {vec.x/mag,vec.y/mag};
    return vec_o;
}
vec3 vector_unit_3d(vec3 vec)
{
    float mag = sqrt((vec.x*vec.x) + (vec.y*vec.y) + (vec.z*vec.z));
    vec3 vec_o = {vec.x/mag,vec.y/mag,vec.z/mag};
    return vec_o;
}
float vector_mag(vec2 vec)
{
    float mag = sqrt((vec.x*vec.x) + (vec.y*vec.y));
    return mag;
}
float vector_mag_3d(vec3 vec)
{
    float mag = sqrt((vec.x*vec.x) + (vec.y*vec.y) + (vec.z*vec.z));
    return mag;
}
float vector_angle(vec2 a , vec2 b )
{
    return acos(vector_dot(a,b)/(vector_mag(a)*vector_mag(b)));
}
float vector_angle_3d(vec3 a , vec3 b )
{
    return acos(vector_dot_3d(a,b)/(vector_mag_3d(a)*vector_mag_3d(b)));
}