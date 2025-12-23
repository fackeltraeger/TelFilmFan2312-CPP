#include "observer.h"
#include "factory.h"

void produceAndReleaseMovie(ProductionHouseFactory* factory, TeluguMovieRelease* releaseSystem)
{
    cout << "\n==================================================================================\n";

    Movie* movie = factory->createMovie();
    Hero* hero = factory->createHero();
    MusicDirector* music = factory->createMusicDirector();

    movie->createMovie();
    hero->actingStyle();
    music->musicStyle();
    
    releaseSystem->releaseMovie(movie->getName()); // giving notification to fan's, like movie is released!

    delete movie;
    delete hero;
    delete music;
}


int main() {
    TeluguMovieRelease releaseSystem;

    MassMovieFan fan1("Pavan");      // by creating a object to the specfic content the audience/ fnaboy get's the notification.
    MassMovieFan fan2("Dhanush");
    ContentMovieFan fan3("XYZ");

    releaseSystem.attach(&fan1);
    releaseSystem.attach(&fan2);
    releaseSystem.attach(&fan3);

    CommercialFactory commercialFactory;
    produceAndReleaseMovie(&commercialFactory, &releaseSystem);

    ContentFactory contentFactory;
    produceAndReleaseMovie(&contentFactory, &releaseSystem);

    releaseSystem.detach(&fan3);
    produceAndReleaseMovie(&commercialFactory, &releaseSystem);

    return 0;
}
