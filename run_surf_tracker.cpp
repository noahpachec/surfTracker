#include "surf_tracker.hpp"


int main() {
    Spot spot1("Straddie", "Southport", Spot::BreakType::BEACH);
    
    SurfSession session1(spot1, "2026-04-17", 9, 90, "Feb's Fish", "Fun grovel");

    std::cout << "Session 1: " << std::endl << session1 << std::endl;


    return 0;
}
