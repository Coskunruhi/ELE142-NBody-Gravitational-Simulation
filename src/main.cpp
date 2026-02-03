#include "Universe.h"
#include "canvas.cpp"

int main()
{
    canvas graphic("gravity");
    graphic.startDoc();
    graphic.drawFrame();

    body m1(150, vectorXY(400.0, 0.0), vectorXY(0.0, 0.2));
    body m2(70, vectorXY(0.0, 300.0), vectorXY(-0.15, 0.0));
    body m3(150, vectorXY(-200.0, -200.0), vectorXY(0.1, -0.1));

    Universe U;
    U.insertBody(m1);
    U.insertBody(m2);
    U.insertBody(m3);


    for (int t = 0; t < 2000; ++t)
    {
        U.run(timestep * 100);

        graphic.drawPoint(U.getPosX(0), U.getPosY(0), "red");
        graphic.drawPoint(U.getPosX(1), U.getPosY(1), "green");
        graphic.drawPoint(U.getPosX(2), U.getPosY(2), "blue");
    }

    graphic.finishDoc();
    return 0;
}

#include "rocket.h"
/*
int main()
{
    canvas graphic("alien_escape");
    graphic.startDoc();
    graphic.drawFrame();

    rocket shuttle(50, vectorXY(0.0, 0.0), vectorXY(0.6, 0.0), vectorXY(-8.0, 0.0), 0.5);

    rocket ufo1(400, vectorXY(-300.0, -100.0), vectorXY(0.5, 0.1), vectorXY(-3.0, -0.5), 0.2);

    rocket ufo2(300, vectorXY(-300.0, 100.0), vectorXY(0.5, -0.1), vectorXY(-3.0, 0.5), 0.2);

    Universe U;

    U.insertBody(shuttle);
    U.insertBody(ufo1);
    U.insertBody(ufo2);

    for (int t = 0; t < 3500; ++t)
    {
        U.run(timestep * 100);

        graphic.drawPoint(U.getPosX(0), U.getPosY(0), "red");

        graphic.drawPoint(U.getPosX(1), U.getPosY(1), "orange");

        graphic.drawPoint(U.getPosX(2), U.getPosY(2), "blue");
    }

    graphic.finishDoc();
    return 0;
}
*/
/*
int main()
{
    canvas graphic("asteroid_dance");
    graphic.startDoc();
    graphic.drawFrame();

    body star(1000, vectorXY(0, 0), vectorXY(0, 0));

    body a1(10, vectorXY(200, 0), vectorXY(0, 2.2));
    body a2(10, vectorXY(-250, 0), vectorXY(0, -2.0));
    body a3(10, vectorXY(0, 150), vectorXY(-2.5, 0));
    body a4(10, vectorXY(0, -300), vectorXY(1.8, 0));

    rocket comet(5, vectorXY(-400, -400), vectorXY(1.2, 1.2), vectorXY(-1.0, -1.0), 0.05);

    Universe U;

    U.insertBody(star);
    U.insertBody(a1);
    U.insertBody(a2);
    U.insertBody(a3);
    U.insertBody(a4);
    U.insertBody(comet);

    for (int t = 0; t < 5000; ++t)
    {
        U.run(timestep * 50);

        graphic.drawPoint(U.getPosX(0), U.getPosY(0), "cyan");

        graphic.drawPoint(U.getPosX(1), U.getPosY(1), "red");
        graphic.drawPoint(U.getPosX(2), U.getPosY(2), "green");
        graphic.drawPoint(U.getPosX(3), U.getPosY(3), "blue");
        graphic.drawPoint(U.getPosX(4), U.getPosY(4), "gold");

        graphic.drawPoint(U.getPosX(5), U.getPosY(5), "orange", 3.0);
    }

    graphic.finishDoc();
    return 0;
}
*/
/*
int main()
{
    canvas graphic("black_hole");
    graphic.startDoc();
    graphic.drawFrame();

    body blackHole(5000, vectorXY(0, 0), vectorXY(0, 0));

    body s1(10, vectorXY(150, 0), vectorXY(0, 5.8));
    body s2(10, vectorXY(-280, 0), vectorXY(0, -4.2));
    body s3(10, vectorXY(0, 400), vectorXY(-3.5, 0));

    rocket ship(5, vectorXY(-400, 300), vectorXY(2.0, -1.0), vectorXY(-5.0, 0.0), 0.1);

    Universe U;

    U.insertBody(blackHole);
    U.insertBody(s1);
    U.insertBody(s2);
    U.insertBody(s3);
    U.insertBody(ship);

    for (int t = 0; t < 4000; ++t)
    {
        U.run(timestep * 50);

        graphic.drawPoint(U.getPosX(0), U.getPosY(0), "cyan");

        graphic.drawPoint(U.getPosX(1), U.getPosY(1), "red");
        graphic.drawPoint(U.getPosX(2), U.getPosY(2), "orange");
        graphic.drawPoint(U.getPosX(3), U.getPosY(3), "yellow");

        graphic.drawPoint(U.getPosX(4), U.getPosY(4), "black", 5.0);
    }

    graphic.finishDoc();
    return 0;
}
*/