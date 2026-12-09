/*
 * Copyright (C) 2026  Jesus Salvador Medina Villa
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.

 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.

 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include "Calculos.h"
#include <cmath>

Calculos::Calculos(double O, double M, double P) : tiempo_optimista(O), tiempo_probable(M), tiempo_pesimista(P) {}

double Calculos::calcular_tiempo_esperado() {
    tiempo_esperado = (tiempo_optimista + (4 * tiempo_probable) + tiempo_pesimista)/6;
    return tiempo_esperado;
}

double Calculos::calcular_varianza() {
    varianza = std::pow(((tiempo_pesimista - tiempo_optimista)/6), 2);
    return varianza;
}