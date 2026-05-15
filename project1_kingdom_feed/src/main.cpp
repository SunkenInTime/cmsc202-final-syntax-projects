#include "ArcherTower.h"
#include "Enemy.h"
#include "Feed.h"
#include "GameException.h"
#include "Orc.h"
#include "Tower.h"

#include <fstream>
#include <iostream>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <vector>

namespace KingdomFeed {
    // TODO: Put helper functions in this namespace.
    // Suggested helpers:
    // - Split comma-separated lines into vector<string>
    // - Load events from a filename
    // - Find an enemy/tower by name
}

int main(int argc, char* argv[]) {
    (void)argc;
    (void)argv;

    // TODO: Check argc. If no filename is passed, throw or print a useful error.
    // TODO: Open argv[1] with ifstream and parse data/events.txt.
    // TODO: Use vector<string> for parsed fields.
    // TODO: Use map<string, Enemy*> or map<string, Tower*> so you practice maps.
    // TODO: Use set<string> to track unique authors or event types.
    // TODO: Use base-class pointers to store Orc and ArcherTower objects polymorphically.
    // TODO: Use nullptr when initializing/searching pointers.
    // TODO: Use auto in at least two iterator loops.
    // TODO: Use a reverse iterator to print something backwards.
    // TODO: Wrap parsing/game actions in try/catch.
    // TODO: Include one catch(GameException&) and one catch(...).
    // TODO: Delete every object created with new before exit.

    std::cout << "Kingdom Feed scaffold. Fill the TODOs and make it real." << std::endl;
    return 0;
}
