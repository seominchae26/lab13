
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




    std::unique_ptr<student> up{std::make_uniqe<studentUniversity> {"park", 1234569, 80, "korean"}};
    up->print();


    std::vector<student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for(const auto& vi: v1) vi.print();

    std::vector<student*> v2;
    v2.push_back(suPtr);
    v2.push_back(sPtr);
    v2.push_back(dsPtr);
    for(const auto& vi: v2) vi->print();

    std::vector<std::unique_ptr<student>> v3;
    v3.push_back(std::make_unique<student> {"park", 1234569, 70});
    v3.push_back(std::move(up));
    for(const auto& vi: v3) vi->print();

    
     delete dsPtr;
     return 0;
}




