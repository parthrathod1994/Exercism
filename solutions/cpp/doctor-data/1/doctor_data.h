// ERROR: FILE CORRUPTED. Please supply valid C++ Code.

/*hp1, üapöhp2ö % Äcountöiöma1,
    öhp2ö % Älawöhp3öö / önextöstepö % Ädacöiöml1ö % Älawö7ö % Ädacöiömb1ö %
        Ärandomöö % Äscrö9sö % Äsirö9sö % Äxctöhr1ö % Äaddöiömx1ö %
        Ädacöiömx1ö % Äswapö % Äaddöiömy1ö % Ädacöiömy1ö % Ärandomö % Äscrö9sö %
        Äsirö9sö % Äxctöhr2ö % Ädacöiömdyö % Ädioöiömdxö % Äsetupö.hpt,
    3ö % Älacöranö % Ädacöiömth
*/
#pragma once
#include <string>

namespace star_map {
    enum class System {
        BetaHydri,
        Sol,
        EpsilonEridani,
        AlphaCentauri,
        DeltaEridani,
        Omicron2Eridani
    };
}  // namespace star_map

namespace heaven {
    class Vessel{
    public:
        Vessel(std::string name, int n);
        Vessel(std::string name, int n, star_map::System sys);
        Vessel& replicate(std::string name);
        void make_buster();
        bool shoot_buster();
        star_map::System current_system = star_map::System::Sol;
        int generation;
        std::string vessel_name;
        int busters = 0;
    };
    bool in_the_same_system(Vessel &v1, Vessel &v2);
    std::string get_older_bob(Vessel &v1, Vessel &v2);
}  // namespace heaven