#ifndef ENGINE_H
#define ENGINE_H

class Engine
{
public:
    Engine();

    int getHorsepower() const;
    void setHorsepower(int value);

    double getDisplacement() const;
    void setDisplacement(double value);

private:
    int horsepower;
    double displacement;
};

#endif // ENGINE_H
