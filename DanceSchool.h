#ifndef DANCE_SCHOOL_H
#define DANCE_SCHOOL_H

class DanceSchool {
protected:
    int dancersCount;
    double fee;    
      
public:
    DanceSchool();                
    explicit DanceSchool(double fee); 

    void setDancersCount(int count); 
    int getDancersCount() const; 
    double getFee() const;

    virtual ~DanceSchool();
};

#endif 
