#include "pch.h"

// Abstract Factory Pattern (Movie Production)

class Movie {
public:
    virtual void createMovie() = 0;
    virtual string getName() = 0;
    virtual ~Movie() {}
};

class Hero {
public:
    virtual void actingStyle() = 0;
    virtual ~Hero() {}
};

class MusicDirector {
public:
    virtual void musicStyle() = 0;
    virtual ~MusicDirector() {}
};

// Commercial Production Implementations
class MassMovie : public Movie {
public:
    void createMovie() override {
        cout << "Creating a Commercial Mass Movie\n";
    }
    string getName() override { return "MassMovie"; }
};

class MassHero : public Hero {
public:
    void actingStyle() override {
        cout << "Hero: Mass dialogues and fights\n";
    }
};

class LoudMusicDirector : public MusicDirector {
public:
    void musicStyle() override {
        cout << "Music: High-energy mass beats\n";
    }
};

// Content-Oriented Production Implementations
class ContentMovie : public Movie {
public:
    void createMovie() override {
        cout << "Creating a Content-Oriented Movie\n";
    }
    string getName() override { return "ContentMovie"; }
};

class NaturalHero : public Hero {
public:
    void actingStyle() override {
        cout << "Hero: Natural and subtle performance\n";
    }
};

class SoftMusicDirector : public MusicDirector {
public:
    void musicStyle() override {
        cout << "Music: Melody-based soft background score\n";
    }
};

// Abstract Factory
class ProductionHouseFactory {
public:
    virtual Movie* createMovie() = 0;
    virtual Hero* createHero() = 0;
    virtual MusicDirector* createMusicDirector() = 0;
    virtual ~ProductionHouseFactory() {}
};

// Concrete Factories
class CommercialFactory : public ProductionHouseFactory {
public:
    Movie* createMovie() override { return new MassMovie(); }
    Hero* createHero() override { return new MassHero(); }
    MusicDirector* createMusicDirector() override { return new LoudMusicDirector(); }
};

class ContentFactory : public ProductionHouseFactory {
public:
    Movie* createMovie() override { return new ContentMovie(); }
    Hero* createHero() override { return new NaturalHero(); }
    MusicDirector* createMusicDirector() override { return new SoftMusicDirector(); }
};