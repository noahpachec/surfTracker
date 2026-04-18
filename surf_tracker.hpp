#ifndef SURF_TRACKER
#define SURF_TRACKER

#include<iostream>
#include<memory>
#include<string>


class Spot {

    public:
    // constructor
    enum class BreakType{
        POINT,
        BEACH,
        REEF
    };
    Spot(std::string name, std::string suburb, BreakType breakType);

    // getters
    std::string getName() const;
    std::string getSuburb() const;
    BreakType getBreakType() const;

    // setters
    void setName(std::string newName);
    void setSuburb(std::string newSuburb);
    void setBreakType(BreakType newBreakType);

    // string converter
    static std::string enumToString(BreakType breakType);
    
    // friend
    friend std::ostream&operator<<(std::ostream &os, const Spot &s);

    private:
    // data
    std::string name;
    std::string suburb;

    // 1. beachie, 2. point, 3. reef
    BreakType breakType;

};

class SurfSession {

    public:
        
        
        SurfSession(const Spot &spot, std::string date, int waveRating, int duration, std::string board, std::string notes);


        // getters
        Spot getSpot() const;
        std::string getDate() const;
        int getWaveRating() const;
        int getDuration() const;
        std::string getBoard() const;
        std::string getNotes() const;

        // setters
        void setSpot(Spot &newSpot);
        void setDate(std::string newDate);
        void setWaveRating(int newWaveRating);
        void setDuration(int newDuration);
        void setBoard(std::string newBoard);
        void setNotes(std::string newNotes);

        // friend

        friend std::ostream& operator<<(std::ostream& out, const SurfSession& surfSession);

    private:
        // data
        Spot spot;
        std::string date;
        int waveRating; // 1-10
        int duration; // minutes
        std::string board;
        std::string notes;




};


#endif