
#include "studentUniversity.h"
#include <memory>
//smartpointer
#include <vector>


int main()
{ 
    using namespace SeoMinchae2649083;
    
    studentUniversity su{"kim", 1234567, 100, 'A', "Engineering"}; su.print();
    student s{su}; s.print();
    std::cout << std::endl;
    studentUniversity* suPtr{&su}; suPtr->print();
    student* sPtr{suPtr}; sPtr->print();

    student* dsPtr{new studentUniversity{"lee", 1234568, 90, 'B', "programing"}};
    dsPtr->print();




    std::unique_ptr<student> up{std::make_uniqe<studentUniversity>{"park", 1234569, 80, "korean"}};
    up->print();


    std::vector<student> v1;
    v1.pushback(su);
    v1.pushback(s);
    for(const auto& vi: v1) vi.print();

    std::vector<student*> v2;
    v2.pushback(su);
    v2.pushback(s);
    for(const auto& v: v2) v.print();

    std::vector<std:unique_ptr<student>> v3;
    ;


     delete dsPtr;
     return 0;
}




