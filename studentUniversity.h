#pragma once
#include "student.h"


namespace SeoMinchae2649083

{
  class studentUniversity: public student
  {
    std::string major;
    void testMajor()
    {
      if(major[0] >= '0' && major[0] <= '9')
      {
        std::cout << "invalid major\n";
        std::exit(0);
      }
    }

      public:
      studentUniversity(const std::string& n = "no name yet", int d = 1234567, int s = 0, char g = 'F', const std::string& m = "no major yet")
     : student{n,d,s}, major{m}
     { testMajor();}


    const std::string& getMajor() const {return major;}

    void setMajor(const std::string& m){major = m, testMajor();}

    virtual void print(std::ostream& os = std::cout) const
        {
        student::print(os);
        os << "Major:" << major;
        }

     friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s)
      {
        s.print(os);
        return os;
      }

      friend std::istream& operator>>(std::istream& is, const studentUniversity& s)
      {
        is >> static_cast<student&>(s);
        std::cout << "major";
        is >> s.major; s.testMajor();
        return is;
      }


  };
  
}
