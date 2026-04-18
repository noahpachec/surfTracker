#include "surf_tracker.hpp"

Spot::Spot(std::string name, std::string suburb, BreakType breakType) {
    this->name = name;
    this->suburb = suburb;
    this->breakType = breakType;
};


// getters
std::string Spot::getName() const {
    return name;
};

std::string Spot::getSuburb() const {
    return suburb;
};

Spot::BreakType Spot::getBreakType() const {
    return breakType;
};


// setters
void Spot::setName(std::string newName) {
    this->name = newName;
};

void Spot::setSuburb(std::string newSuburb) {
    this->suburb = newSuburb;
};

void Spot::setBreakType(BreakType newBreakType) {
    this->breakType = newBreakType;
};

// converter
std::string Spot::enumToString(Spot::BreakType type) {
    switch(type) {
        case Spot::BreakType::BEACH: return "Beachie";
        case Spot::BreakType::POINT: return "Point Break";
        case Spot::BreakType::REEF: return "Reef Break";
    }
    return "Unknown";
};

std::ostream &operator<<(std::ostream &out, const Spot &spot) {
    out << "spot_name: " << spot.getName() << std::endl
        << "spot_suburb: " << spot.getSuburb() << std::endl
        << "spot_break: " << Spot::enumToString(spot.getBreakType());

    return out;
};


// SurfSession

SurfSession::SurfSession(const Spot &spot, std::string date, int waveRating, int duration, std::string board, std::string notes) : 
spot(spot), date(date), waveRating(waveRating), duration(duration), board(board), notes(notes) {}

// getters
Spot SurfSession::getSpot() const {
    return spot;
}

std::string SurfSession::getDate() const {
    return date;
}

int SurfSession::getWaveRating() const {
    return waveRating;
}

int SurfSession::getDuration() const {
    return duration;
}

std::string SurfSession::getBoard() const {
    return board;
}

std::string SurfSession::getNotes() const {
    return notes;
}

// setters
void SurfSession::setSpot(Spot &newSpot) {
    this->spot = newSpot;
}

void SurfSession::setDate(std::string newDate) {
    this->date = newDate;
}

void SurfSession::setWaveRating(int newWaveRating) {
    this->waveRating = newWaveRating;
}

void SurfSession::setDuration(int newDuration) {
    this->duration = newDuration;
}

void SurfSession::setBoard(std::string newBoard) {
    this->board = newBoard;
}

void SurfSession::setNotes(std::string newNotes) {
    this->notes = newNotes;
}

// friend
std::ostream& operator<<(std::ostream& out, const SurfSession& surfSession) {
    out << "surf_spot: " << surfSession.getSpot() << std::endl
        << "surf_date: " << surfSession.getDate() << std::endl
        << "wave_rating: " << surfSession.getWaveRating() << std::endl
        << "surf_duration: " << surfSession.getDuration() << std::endl
        << "board_surfed: " << surfSession.getBoard() << std::endl
        << "notes: " << surfSession.getNotes() << std::endl;

    return out;
}
