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

float vector_dot(vec2 vec , vec2 vec1);
float vector_dot_3d(vec3 vec , vec3 vec1);

vec3 vector_cross_3d(vec3 vec , vec3 vec1);

vec2 vector_add(vec2 vec , vec2 vec1);
vec3 vector_add_3d(vec3 vec , vec3 vec1);

vec2 vector_sub(vec2 vec , vec2 vec1);
vec3 vector_sub_3d(vec3 vec , vec3 vec1);

vec2 vector_rev(vec2 vec);
vec3 vector_rev_3d(vec3 vec);

vec2 vector_scale(vec2 vec,float scale);
vec3 vector_scale_3d(vec3 vec,float scale);

vec2 vector_unit(vec2 vec);
vec3 vector_unit_3d(vec3 vec);

float vector_mag(vec2 vec);
float vector_mag_3d(vec3 vec);

float vector_angle(vec2 a , vec2 b);
float vector_angle_3d(vec3 a , vec3 b);