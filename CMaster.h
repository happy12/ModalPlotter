#ifndef CMASTER_H
#define CMASTER_H

#include "CMasterBase.h"

#include "UtilFile.h"

#include "OModalResult.h"

class CMaster: public CMasterBase
{
public:
    CMaster();
    virtual ~CMaster();
    virtual void Reset();
    void PopulateDefault();


    void SetStringResultFilenameLastExtension(const std::string &c);
    std::string GetStringResultFilenameLastExtension() const;

    void SetStringSetsFilenameLastExtension(const std::string &c);
    std::string GetStringSetsFilenameLastExtension() const;

    void SetStringModelFilenameLastExtension(const std::string &c);
    std::string GetStringModelFilenameLastExtension() const;

    void SetisSetFile(const bool b)                 {isSetFile=b;}
    void SetRadioSetFile(const int i)               {radioSetFile=i;}
    void SetisNastranDisregardRBE(const bool b)     {isNastranDisregardRBE=b;}
    void SetisNastranDisregardCONM2(const bool b)   {isNastranDisregardCONM2=b;}

    bool GetisSetFile() const               {return isSetFile;}
    int GetRadioSetFile() const             {return radioSetFile;}
    bool GetisNastranDisregardRBE() const   {return isNastranDisregardRBE;}
    bool GetisNastranDisregardCONM2() const {return isNastranDisregardCONM2;}


    OModalResult m_modalResults;

    bool LoadProjectFromFile(std::string &strError);
    bool SaveProjectToFile(std::string &strError);

    void xmlWrite(XMLElement* e);
	void xmlRead(const XMLElement* e);

	void SaveBasicExtra(xmlxerces& xmlObj, XMLElement* root);
	void RestoreBasicExtra(const XMLElement* root);

private:
    void DeAllocateAll();
    void DeAllocateResultFilenameLastExtension();
    void DeAllocateSetsFilenameLastExtension();
    void DeAllocateModelFilenameLastExtension();


    bool isSetFile;
    int radioSetFile;
    bool isNastranDisregardRBE;
    bool isNastranDisregardCONM2;

    char *p_resultfilenamelastextension = nullptr;
    char *p_setsfilenamelastextension = nullptr;
    char *p_modelfilenamelastextension = nullptr;

};

#endif // CMASTER_H
