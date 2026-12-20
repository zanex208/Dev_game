#include "NKWindow/NKMain.h"
#include "NKWindow/Core/NkWindow.h"
#include "NKWindow/Core/NkWindowConfig.h"
#include "NKEvent/NkWindowEvent.h"
#include "NKTime/NkClock.h"
#include "NKLogger/NkLog.h"

using namespace nkentseu;
static void ConfigurerApplication(NkAppData &donnees)
{
    donnees.appName = "Fenetre";
}
NK_REGISTER_ENTRY_APPDATA_UPDATER(ConfigurerApplication)

int nkmain(const NkEntryState &etat)
{
    // 1) Décrire la fenêtre.

    NkWindowConfig config;
    config.title = "ZERO_/_NDEM";
    config.width = 1600;
    config.height = 900;
    config.centered = true;
    config.resizable = false;
    config.bgColor = 0x00FF00FF;

    // 2) La créer, et vérifier qu'elle existe vraiment.

    NkWindow fenetre(config);
    if (!fenetre.IsValid())
    {
        logger.Error("[Etape1] La fenetre n'a pas pu etre creee.");
        return 1;
    }

    logger.Info("[Etape1] Fenetre ouvertre : {0} x {1}.", fenetre.GetSize().x, fenetre.GetSize().y);

    // 3) S'abonner à la fermeture : la croix, Alt+F4, ou le système qui ferme l'application
    bool continuer = true;
    NkEventSystem &evenements = NkEvents();
    evenements.AddEventCallback<NkWindowCloseEvent>([&](NkWindowCloseEvent *)
    {
        logger.Info("[Etape1] Fermeture demandee.");
        continuer = false;
    });

    // 4) La boucle principale

    uint64 tours = 0;
    while (continuer && fenetre.IsOpen())
    {
        evenements.PollEvents();
        ++tours;
        NkClock::Sleep((int64)10);
        
    }

    // 5) Fermer proprement.

    fenetre.Close();
    logger.Info("[Etape1] Fin Propre apres {0} tours de boucle.", tours);
    return 0;
    
}