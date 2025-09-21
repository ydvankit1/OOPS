#include <iostream>
using namespace std;

class parent
{
                                                          // access specifiers
public:
    int x;

protected:
    int y;

private:
    int z; // z accessible only here
};

                                                               // inheritance mode

class child1 : public parent
{                                 // inheriting publicly
    //    x will remain public;
    //    y will remain protected;
    //    z will be inaccessible;
};

class child2 : private parent
{                                     // inheriting privately
    //   x will be private;
    //   y will be private;
    //   z will remain inaccessible;
};

class child3 : protected parent
{                                          // inheriting protectly
    //  x will be protected
    //  y will be protected
    //  z will be inaccessible
};

int main()
{
    parent p;
    p.x;
    // y and z cant be accessible directly implementing p.y
    return 0;
}