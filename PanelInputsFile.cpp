#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "PanelInputsFile.h"

#include "UtilString.h"
#include "UtilFile.h"



#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(PanelInputsFile)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(PanelInputsFile)
//*)

//(*IdInit(PanelInputsFile)
const long PanelInputsFile::ID_CHECKBOX1 = wxNewId();
const long PanelInputsFile::ID_STATICTEXT1 = wxNewId();
const long PanelInputsFile::ID_TEXTCTRL1 = wxNewId();
const long PanelInputsFile::ID_BUTTON1 = wxNewId();
const long PanelInputsFile::ID_RADIOBUTTON1 = wxNewId();
const long PanelInputsFile::ID_RADIOBUTTON2 = wxNewId();
const long PanelInputsFile::ID_TEXTCTRL2 = wxNewId();
const long PanelInputsFile::ID_BUTTON2 = wxNewId();
const long PanelInputsFile::ID_RADIOBUTTON3 = wxNewId();
const long PanelInputsFile::ID_BUTTON5 = wxNewId();
const long PanelInputsFile::ID_TEXTCTRL3 = wxNewId();
const long PanelInputsFile::ID_BUTTON3 = wxNewId();
const long PanelInputsFile::ID_BUTTON4 = wxNewId();
//*)

BEGIN_EVENT_TABLE(PanelInputsFile,wxPanel)
	//(*EventTable(PanelInputsFile)
	//*)
	EVT_COMMAND(wxID_ANY,MSG_SET_PARSE, PanelInputsFile::OnMessageSetParse)
END_EVENT_TABLE()

PanelInputsFile::PanelInputsFile(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    m_options(NULL), m_master(NULL),
    diaCheckSets(NULL)
{
	//(*Initialize(PanelInputsFile)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer14;
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxBoxSizer* BoxSizer5;
	wxBoxSizer* BoxSizer6;
	wxBoxSizer* BoxSizer7;
	wxBoxSizer* BoxSizer8;
	wxBoxSizer* BoxSizer9;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Set && Model Files"));
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxSetFile = new wxCheckBox(this, ID_CHECKBOX1, _("Sets and FE Model separate from Results"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxSetFile->SetValue(false);
	BoxSizer4->Add(CheckBoxSetFile, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer5->Add(16,-1,0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxVERTICAL);
	BoxSizer7 = new wxBoxSizer(wxVERTICAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Sets file definition:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer7->Add(StaticText1, 0, wxTOP|wxLEFT|wxALIGN_LEFT, 2);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	TextCtrlSetFile = new wxTextCtrl(this, ID_TEXTCTRL1, wxEmptyString, wxDefaultPosition, wxSize(136,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	BoxSizer9->Add(TextCtrlSetFile, 1, wxTOP|wxBOTTOM|wxLEFT|wxALIGN_CENTER_VERTICAL, 0);
	ButtonBrowseSetFile = new wxButton(this, ID_BUTTON1, _("..."), wxDefaultPosition, wxSize(32,-1), 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer9->Add(ButtonBrowseSetFile, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 0);
	BoxSizer7->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	RadioButtonSet1 = new wxRadioButton(this, ID_RADIOBUTTON1, _("FE Model in same file as Sets"), wxDefaultPosition, wxDefaultSize, wxRB_GROUP, wxDefaultValidator, _T("ID_RADIOBUTTON1"));
	BoxSizer8->Add(RadioButtonSet1, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer6->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxVERTICAL);
	RadioButtonSet2 = new wxRadioButton(this, ID_RADIOBUTTON2, _("FE Model in separate file:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_RADIOBUTTON2"));
	BoxSizer10->Add(RadioButtonSet2, 0, wxALL, 2);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	TextCtrlModelFile = new wxTextCtrl(this, ID_TEXTCTRL2, wxEmptyString, wxDefaultPosition, wxSize(136,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	BoxSizer12->Add(TextCtrlModelFile, 1, wxTOP|wxBOTTOM|wxLEFT|wxALIGN_CENTER_VERTICAL, 0);
	ButtonBrowseModelFile = new wxButton(this, ID_BUTTON2, _("..."), wxDefaultPosition, wxSize(32,-1), 0, wxDefaultValidator, _T("ID_BUTTON2"));
	BoxSizer12->Add(ButtonBrowseModelFile, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 0);
	BoxSizer10->Add(BoxSizer12, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	RadioButtonSet3 = new wxRadioButton(this, ID_RADIOBUTTON3, _("Do not check for set integrity with model"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_RADIOBUTTON3"));
	RadioButtonSet3->SetMinSize(wxSize(-1,-1));
	BoxSizer11->Add(RadioButtonSet3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer6->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer5->Add(BoxSizer6, 1, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer14 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer14->Add(16,-1,0, wxALL|wxEXPAND, 0);
	ButtonReadSets = new wxButton(this, ID_BUTTON5, _("Sets Checker"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON5"));
	BoxSizer14->Add(ButtonReadSets, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer2->Add(BoxSizer14, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer2, 1, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Result File"));
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	TextCtrlResultFile = new wxTextCtrl(this, ID_TEXTCTRL3, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_TEXTCTRL3"));
	BoxSizer3->Add(TextCtrlResultFile, 1, wxTOP|wxBOTTOM|wxLEFT|wxALIGN_CENTER_VERTICAL, 0);
	ButtonBrowseResultFile = new wxButton(this, ID_BUTTON3, _("..."), wxDefaultPosition, wxSize(32,-1), 0, wxDefaultValidator, _T("ID_BUTTON3"));
	BoxSizer3->Add(ButtonBrowseResultFile, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 0);
	StaticBoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	ButtonRefresh = new wxButton(this, ID_BUTTON4, _("Refresh"), wxDefaultPosition, wxSize(64,-1), 0, wxDefaultValidator, _T("ID_BUTTON4"));
	BoxSizer13->Add(ButtonRefresh, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer2->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnCheckBoxSetFileClick);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnButtonBrowseSetFileClick);
	Connect(ID_RADIOBUTTON1,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&PanelInputsFile::OnRadioButtonSet1Select);
	Connect(ID_RADIOBUTTON2,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&PanelInputsFile::OnRadioButtonSet2Select);
	Connect(ID_BUTTON2,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnButtonBrowseModelFileClick);
	Connect(ID_RADIOBUTTON3,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&PanelInputsFile::OnRadioButtonSet3Select);
	Connect(ID_BUTTON5,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnButtonReadSetsClick);
	Connect(ID_BUTTON3,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnButtonBrowseResultFileClick);
	Connect(ID_BUTTON4,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&PanelInputsFile::OnButtonRefreshClick);
	//*)

	diaCheckSets = new DialogCheckSets(this);
	if (diaCheckSets)
        diaCheckSets->Hide();

	(void)&id;
	(void)&pos;
	(void)&size;
	(void)&style;
	(void)&name;
}

PanelInputsFile::~PanelInputsFile()
{
    m_options = NULL;
    m_master = NULL;
    if (diaCheckSets)
        diaCheckSets->Destroy();
	//(*Destroy(PanelInputsFile)
	//*)
}
void PanelInputsFile::SetOption(COption* p)
{
    m_options = p;
}
void PanelInputsFile::SetMaster(CMaster* p)
{
    m_master = p;
    UpdateForm();
}
void PanelInputsFile::UpdateIsSetFile()
{
    if (!m_master) return;
    CheckBoxSetFile->SetValue(m_master->GetisSetFile());
    bool isSetfile = CheckBoxSetFile->GetValue();
    TextCtrlSetFile->SetValue(m_master->m_modalResults.GetStringNastranSetFilename().c_str());

    TextCtrlSetFile->Enable(isSetfile);
    ButtonBrowseSetFile->Enable(isSetfile);
    RadioButtonSet1->Enable(isSetfile);
    RadioButtonSet2->Enable(isSetfile);
    RadioButtonSet3->Enable(isSetfile);
    ButtonReadSets->Enable(isSetfile);
    UpdateIsModelFile(isSetfile);
    SetRadioSetFile( m_master->GetRadioSetFile() );
}
void PanelInputsFile::UpdateIsModelFile(bool isSetfile)
{
    if (isSetfile){
        bool isModelfile = RadioButtonSet2->GetValue();
        TextCtrlModelFile->Enable(isModelfile);
        ButtonBrowseModelFile->Enable(isModelfile);
    }
    else{
        TextCtrlModelFile->Enable(isSetfile);
        ButtonBrowseModelFile->Enable(isSetfile);
    }

}
void PanelInputsFile::UpdateForm()
{
    UpdateResultFile();
    UpdateIsSetFile();
}
void PanelInputsFile::UpdateResultFile()
{
    TextCtrlResultFile->SetValue("");
    if (!m_master) return;
    std::string strFile = m_master->m_modalResults.GetStringResultFilename();
    TextCtrlResultFile->SetValue(strFile.c_str());
}
void PanelInputsFile::SendMessageRefresh()
{
    wxCommandEvent eventChange(ID_UPDATE_GRAPH);
    eventChange.SetInt(1);// 1=reset also the ticker array
    eventChange.SetExtraLong(0L);
    GetParent()->ProcessWindowEvent(eventChange);
}
int PanelInputsFile::GetRadioSetFile()
{
    int rad=0;
    if      (RadioButtonSet1->GetValue())
        rad=0;
    else if (RadioButtonSet2->GetValue())
        rad=1;
    else if (RadioButtonSet3->GetValue())
        rad=2;
    return rad;
}
void PanelInputsFile::SetRadioSetFile(const int rad)
{
    switch(rad){
    case 0:
        RadioButtonSet1->SetValue(true);
        break;
    case 1:
        RadioButtonSet2->SetValue(true);
        break;
    case 2:
        RadioButtonSet3->SetValue(true);
        break;
    default:
        RadioButtonSet1->SetValue(true);
        break;
    }//switch
    Update();
}
void PanelInputsFile::OnRadioButtonSet1Select(wxCommandEvent& event)
{
    if (!m_master) return;
    int rad = GetRadioSetFile();
    m_master->SetRadioSetFile( rad );
    if (diaCheckSets) diaCheckSets->SetRadioModel(rad);
    UpdateForm();
}
void PanelInputsFile::OnRadioButtonSet2Select(wxCommandEvent& event)
{
    if (!m_master) return;
    int rad = GetRadioSetFile();
    m_master->SetRadioSetFile( rad );
    if (diaCheckSets) diaCheckSets->SetRadioModel(rad);
    UpdateForm();
}
void PanelInputsFile::OnRadioButtonSet3Select(wxCommandEvent& event)
{
    if (!m_master) return;
    int rad = GetRadioSetFile();
    m_master->SetRadioSetFile( rad );
    if (diaCheckSets) diaCheckSets->SetRadioModel(rad);
    UpdateForm();
}
void PanelInputsFile::OnCheckBoxSetFileClick(wxCommandEvent& event)
{
    if (!m_master) return;
    m_master->SetisSetFile( CheckBoxSetFile->GetValue() );
    UpdateForm();
}
void PanelInputsFile::OnButtonBrowseSetFileClick(wxCommandEvent& event)
{
    event.Skip();
    if (!m_master) return;
    std::string fullfile, filename;
    wxString strPrompt("Open Set file");
    wxString strDefaultDir("");
    wxString strDefaultFile ("");
    wxString strWildcard ("Nastran sets (*.sets)|*.sets|Nastran input (*.nas)|*.nas|Nastran bulk (*.bdf)|*.bdf|All files (*.*)|*.*");

    std::string ext = m_master->GetStringSetsFilenameLastExtension();

    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    //set filter index depending on last file used
    if (ext.find("sets") != std::string::npos){
        openFileDialog.SetFilterIndex(0);
    }
    else if (ext.find("nas") != std::string::npos){
        openFileDialog.SetFilterIndex(1);
    }
    else if (ext.find("bdf") != std::string::npos){
        openFileDialog.SetFilterIndex(2);
    }
    else {
        openFileDialog.SetFilterIndex(0);
    }

    if (openFileDialog.ShowModal() == wxID_OK){
        wxString fpath = openFileDialog.GetPath();
        wxString fname = openFileDialog.GetFilename();
        fullfile = fpath.ToStdString();
        //fullfile = "C:/Users/Mathieu/Documents/nastran/run2/example_bars.bdf";
        filename = fname.ToStdString();
        ext = UtilString::stringGetFileExtension(fullfile);
        m_master->SetStringSetsFilenameLastExtension(ext);

        TextCtrlSetFile->SetValue(fullfile.c_str());
        m_master->m_modalResults.SetStringNastranSetFilename(fullfile);
        Update();
    }


}
void PanelInputsFile::OnButtonBrowseModelFileClick(wxCommandEvent& event)
{
    event.Skip();
    if (!m_master) return;
    std::string fullfile, filename;
    wxString strPrompt("Open Model file");
    wxString strDefaultDir("");
    wxString strDefaultFile ("");
    wxString strWildcard ("Nastran input (*.nas)|*.nas|Nastran bulk (*.bdf)|*.bdf|All files (*.*)|*.*");

    std::string ext = m_master->GetStringModelFilenameLastExtension();


    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    //set filter index depending on last file used
    if (ext.find("nas") != std::string::npos){
        openFileDialog.SetFilterIndex(0);
    }
    else if (ext.find("bdf") != std::string::npos){
        openFileDialog.SetFilterIndex(1);
    }
    else {
        openFileDialog.SetFilterIndex(0);
    }

    if (openFileDialog.ShowModal() == wxID_OK){
        wxString fpath = openFileDialog.GetPath();
        wxString fname = openFileDialog.GetFilename();
        fullfile = fpath.ToStdString();
        filename = fname.ToStdString();
        ext = UtilString::stringGetFileExtension(fullfile);
        m_master->SetStringModelFilenameLastExtension(ext);


        TextCtrlModelFile->SetValue(fullfile.c_str());
        m_master->m_modalResults.SetStringNastranModelFilename(fullfile);
        Update();
    }

}
void PanelInputsFile::OnButtonBrowseResultFileClick(wxCommandEvent& event)
{
    event.Skip();
    if (!m_master) return;
    std::string fullfile, filename;
    wxString strPrompt("Open Result file");
    wxString strDefaultDir("");
    wxString strDefaultFile ("");
    wxString sep ("|");
    wxString strWild_Permas ("Permas Res (*.res)|*.res");
    wxString strWild_NastranF06 ("Nastran f06 (*.f06)|*.f06");
    wxString strWild_NastranOP2 ("Nastran op2 (*.op2)|*.op2");
    wxString strWild_AbaqusDAT ("Abaqus dat (*.dat)|*.dat");
    wxString strWild_AnsysOut ("Ansys out (*.ansysout)|*.ansysout");
    wxString strWild_All ("All files (*.*)|*.*");
    wxString strWildcard =  strWild_Permas+sep+
                            strWild_NastranF06+sep+
                            /*strWild_NastranOP2+sep+*/
                            strWild_AbaqusDAT+sep+
                            strWild_AnsysOut+sep+
                            strWild_All;

    std::string ext = m_master->GetStringResultFilenameLastExtension();


    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    //set filter index depending on last file used
    if (ext.find("res") != std::string::npos){
        openFileDialog.SetFilterIndex(0);
    }
    else if (ext.find("f06") != std::string::npos){
        openFileDialog.SetFilterIndex(1);
    }
    /*else if (ext.find("op2") != std::string::npos){
        openFileDialog.SetFilterIndex(2);
    }*/
    else if (ext.find("dat") != std::string::npos){
        openFileDialog.SetFilterIndex(2);
    }
    else if (ext.find("ansysout") != std::string::npos){
        openFileDialog.SetFilterIndex(3);
    }
    else {
        openFileDialog.SetFilterIndex(4);
    }

    if (openFileDialog.ShowModal() == wxID_OK){
        wxString fpath = openFileDialog.GetPath();
        wxString fname = openFileDialog.GetFilename();
        fullfile = fpath.ToStdString();
        filename = fname.ToStdString();
        ext = UtilString::stringGetFileExtension(fullfile);
        m_master->SetStringResultFilenameLastExtension(ext);


        TextCtrlResultFile->SetValue(fullfile.c_str());
        m_master->m_modalResults.SetStringResultFilename(fullfile);
        Update();
    }

    UpdateForm();
    //OnButtonRefreshClick(event);
}
void PanelInputsFile::OnMessageSetParse(wxCommandEvent& event)
{
    event.Skip();
    if (!m_master) return;
    const bool isSetfile = m_master->GetisSetFile();
    const bool isSkipRBE= m_master->GetisNastranDisregardRBE();
    const bool isSkipCONM= m_master->GetisNastranDisregardCONM2();
    int radioModel = GetRadioSetFile();
    wxString strFile = TextCtrlResultFile->GetValue();
    std::string fullfile = strFile.ToStdString();
    std::string ext = UtilString::stringGetFileExtension(fullfile);
    bool isPerformCheck=false;
    switch(radioModel){
    case 0://model and set in the same file
        isPerformCheck=true;
        break;
    case 1://model from a separate file
        isPerformCheck=true;
        break;
    case 2://do not read model
        isPerformCheck=false;
        break;
    }
    if (diaCheckSets){
        diaCheckSets->SetisSetfile(isSetfile);
        diaCheckSets->SetRadioModel(radioModel);
        diaCheckSets->SetNastranSets( &(m_master->m_modalResults.nastranSets) );
        if (isSetfile){
            m_master->m_modalResults.PopulateSetFromNastran(radioModel, isSkipRBE, isSkipCONM);
        }
        else{
            if (ext.find("f06") != std::string::npos){
                m_master->m_modalResults.PopulateSetFromNastranF06(radioModel, isSkipRBE, isSkipCONM);
            }
            /*else if (ext.find("op2") != std::string::npos){
                //m_master->m_modalResults.PopulateSetFromNastranOP2(radioModel, isSkipRBE, isSkipCONM);
            }
            else if (ext.find("dat") != std::string::npos){

            }*/
        }

        if (isPerformCheck){
            m_master->m_modalResults.nastranSets.VerifyAllSet_isElementsInUniqueSet();
        }
        diaCheckSets->UpdateForm();
    }
}
void PanelInputsFile::OnButtonReadSetsClick(wxCommandEvent& event)
{
    if (!m_master) return;
    int radioModel = GetRadioSetFile();
    if (diaCheckSets){
        diaCheckSets->SetRadioModel(radioModel);
        diaCheckSets->Show();
    }
    UpdateForm();
}
void PanelInputsFile::OnButtonRefreshClick(wxCommandEvent& event)
{
    (void)&event;
    if (!m_master) return;
    wxString strFile = TextCtrlResultFile->GetValue();
    std::string fullfile = strFile.ToStdString();
    std::string resultname = fullfile;
    //UtilString::stringRemoveFileExtension(projectname);
    const char slash = MATseparator();
    std::string sep = std::string(&slash,1);
    resultname = UtilString::stringAfterLast(resultname,sep);
    std::string ext = UtilString::stringGetFileExtension(fullfile);
    UtilString::stringRemoveFileExtension(resultname);

    const bool isSetfile = m_master->GetisSetFile();
    const bool isSkipRBE= m_master->GetisNastranDisregardRBE();
    const bool isSkipCONM= m_master->GetisNastranDisregardCONM2();
    const int radioModel = GetRadioSetFile();

    m_master->m_modalResults.SetStringResultFilename(fullfile);
    m_master->m_modalResults.SetStringResultName(resultname);

    //std::string projectname = m_master->GetStringProjectName();//if unnamed, use results name
    //if ((projectname == "unnamed")||(projectname.length()<=0)){
    //    m_master->SetStringProjectName(resultname);
    //}


    //determine file type, act accordingly
    if (ext.find("res") != std::string::npos){
        m_master->m_modalResults.PopulateFromPermasRes();
    }
    else if (ext.find("f06") != std::string::npos){
        m_master->m_modalResults.PopulateFromNastranF06( isSetfile, radioModel, isSkipRBE, isSkipCONM );
        m_master->m_modalResults.CalculatePercentageStrain();
        m_master->m_modalResults.CalculatePercentageKinetic();
        m_master->m_modalResults.CalculateMassParticipation();
    }
    else if (ext.find("op2") != std::string::npos){
        /*m_master->m_modalResults.PopulateFromNastranOP2( isSetfile, radioModel, isSkipRBE, isSkipCONM );
        m_master->m_modalResults.CalculatePercentageStrain();
        m_master->m_modalResults.CalculatePercentageKinetic();
        m_master->m_modalResults.CalculateMassParticipation();*/
    }
    else if (ext.find("dat") != std::string::npos){
        m_master->m_modalResults.PopulateModalFromAbaqusDat();
        m_master->m_modalResults.CalculatePercentageStrain();
        m_master->m_modalResults.CalculatePercentageKinetic();
        m_master->m_modalResults.CalculateMassParticipation();
    }
    else if (ext.find("ansysout") != std::string::npos){
        std::string strTitle = m_master->m_modalResults.PopulateModalFromAnsysOut();
        //m_master->m_modalResults.CalculatePercentageStrain();
        //m_master->m_modalResults.CalculatePercentageKinetic();
        m_master->m_modalResults.CalculateMassParticipation();
        m_master->m_modalResults.SetStringResultName(strTitle);
    }

    UtilString::stringRemoveFileExtension(fullfile);
    fullfile += ".out";
    //m_master->m_modalResults.WriteNastranResults_res(fullfile);

    UpdateForm();
    SendMessageRefresh();
}


