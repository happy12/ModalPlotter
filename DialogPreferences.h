#ifndef DIALOGPREFERENCES_H
#define DIALOGPREFERENCES_H

#include "BasicDialogPreferences.h"

#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogPreferences)
	#include <wx/dialog.h>
	//*)
#endif
//(*Headers(DialogPreferences)
//*)

#include "SettingsPanelGeneral.h"
#include "SettingsPanelChart.h"
#include "SettingsPanelTicker.h"
#include "SettingsPanelTracking.h"
#include "SettingsPanelLegend.h"
#include "SettingsPanelMass.h"
#include "SettingsPanelDynamic.h"

class DialogPreferences: public BasicDialogPreferences
{
	public:

		DialogPreferences(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~DialogPreferences();

		//(*Declarations(DialogPreferences)
		//*)

	public:
        void SetOption(COption *p);


	private:
	    SettingsPanelGeneral*    generalSettings;
        SettingsPanelChart*      chartSettings;
        SettingsPanelTicker*     tickerSettings;
        SettingsPanelTracking*   trackerSettings;
        SettingsPanelLegend*     legendSettings;
        SettingsPanelMass*       massSettings;
        SettingsPanelDynamic*    dynamicSettings;

	    void PerformApply();

	protected:

		//(*Identifiers(DialogPreferences)
		//*)

	private:

		//(*Handlers(DialogPreferences)
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
