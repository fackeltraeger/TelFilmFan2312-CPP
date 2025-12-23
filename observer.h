#include "pch.h"

// Observer Pattern (Fan Notification)


class Fan {
public:
    virtual void update(const string& movieName) = 0;
    virtual string type() = 0;
    virtual ~Fan() {}
};

class MassMovieFan : public Fan {
    string name;
public:
    MassMovieFan(const string& name) 
    {
        this->name = name;
    }
    void update(const string& movieName) override  
    {
        cout << "MassMovieFan " << name << " got notified: " << movieName << " released!\n";
    }
    string type()
    {
        return "Mass";
    }
};

class ContentMovieFan : public Fan {
    string name;
public:
    ContentMovieFan(const string& name)  
    {
        this->name = name;
    }
    void update(const string& movieName) override
    {
        cout << "ContentMovieFan " << name << " got notified: " << movieName << " released!\n";
    }
    string type()
    {
        return "Content";
    }
};


class TeluguMovieRelease  {
    vector<Fan*> fans;
public:
    void attach(Fan* fan)
    {
        fans.push_back(fan);
    }

    void detach(Fan* fan) 
    {
        fans.erase(remove(fans.begin(), fans.end(), fan), fans.end());
    }

    void notify(const string& movieName) 
    {
        for (auto fan : fans) {
            if (movieName.find(fan->type()) != std::string::npos)
            {
                fan->update(movieName);
            }
        }
    }

    void releaseMovie(const string& movieName) {
        cout << "\n=== Movie Released: " << movieName << " ===\n";
        notify(movieName);
    }
};
