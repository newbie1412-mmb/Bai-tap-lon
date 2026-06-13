#ifndef DASHBOARD_H
#define DASHBOARD_H

#include <string>

struct HoatDong {
    std::string thoiGian;
    std::string hanhDong;
    std::string nguoiThucHien;
};

void showDashboardMetrics();
void showActivityLog();
void displayDashboard();

#endif