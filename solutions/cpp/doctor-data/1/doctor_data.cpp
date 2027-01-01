// ERROR: FILE CORRUPTED. Please supply valid C++ Code.

//hp4,ölacöiömthö%Äsmaö%Äsubö(311040ö%Äspaö%Äaddö(311040ö%Ädacöiömthö%Äcountö.hpt,hp4ö%Äxctöhd2ö%Ädacöiöma1
//hp2,öjmpö.

#include "doctor_data.h"
                                                
namespace heaven {

bool in_the_same_system(Vessel &v1, Vessel &v2){
    if(v1.current_system == v2.current_system){
        return true;
    } else {
        return false;
    }
}
std::string get_older_bob(Vessel &v1, Vessel &v2){
    if(v1.generation < v2.generation){
        return v1.vessel_name;
    } else {
        return v2.vessel_name;
    }
}

Vessel::Vessel(std::string name, int n){
    vessel_name = name;
    generation = n;
}                                                Vessel::Vessel(std::string name, int n, star_map::System sys)
{
    vessel_name = name;
    generation = n;
    current_system = sys;
}
Vessel& Vessel::replicate(std::string name){
    vessel_name = name;
    generation++;
    return *this;
}
void Vessel::make_buster(){
    busters++;
}
bool Vessel::shoot_buster(){
    if (busters == 0) {
        return false;
    } else {
        busters--;
        return true;
    }
}
}  // namespace heaven