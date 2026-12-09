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

#ifndef CALCULOS_H
#define CALCULOS_H

class Calculos {
    private: 
        double tiempo_optimista;
        double tiempo_probable;
        double tiempo_pesimista;
        double tiempo_esperado = 0.0;
        double varianza = 0.0;

    public:
        Calculos(double O, double M, double P);

        double calcular_tiempo_esperado();
        double calcular_varianza();
};

#endif