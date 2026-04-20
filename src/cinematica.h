#pragma once

constexpr double PI = 3.14159265358979323846;

// Estructura para coordenadas espaciales (milímetros)
struct Punto3D
{
	float x;
	float y;
	float z;
};


// Estructura para ángulos de las articulaciones (radianes para cálculos)
struct AngulosArticulares 
{
	float q1;
	float q2;
	float q4;
};

class Cinematica
{
	float _d1, _l2, _l3, _beta;
	const float ALPHA4 = -PI / 4.0; // Los -45 grados en radianes

public:
	Cinematica(float d1, float l2, float l3, float beta);
	Punto3D CinematicaDirecta(AngulosArticulares art);
};

