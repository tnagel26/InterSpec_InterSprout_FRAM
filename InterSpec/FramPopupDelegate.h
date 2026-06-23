#ifndef FRAMPOPUPDELEGATE_H
#define FRAMPOPUPDELEGATE_H

#include <Wt/WItemDelegate>
#include <Wt/WModelIndex>
#include <Wt/WString>
#include <Wt/WWidget>
#include <Wt/WWebWidget>
#include "SpecUtils/StringAlgo.h" 
#include <nlohmann/json.hpp>
#include <boost/any.hpp>

class FRAMPopupBox;

class FRAMPopupDelegate : public Wt::WItemDelegate 
{
public:
  FRAMPopupDelegate(FRAMPopupBox& popup, int hoverColumn, bool isUAna);

  Wt::WWidget *update(
                       Wt::WWidget *widget,
                       const Wt::WModelIndex& index,
                       Wt::WFlags<Wt::ViewItemRenderFlag> flags) override;

bool contains_uranium_isotopes(const std::string &isotopics_json);

bool contains_plutonium_isotopes(const std::string &isotopics_json);

private:
  FRAMPopupBox& m_popup;
  int m_hoverColumn;
  bool m_isUAna;
};


#endif