#include "Dashboard.h"
#include <iostream>

using namespace std;

void showDashboardMetrics() {
    cout << "\n========================================\n";
    cout << "       DASHBOARD METRICS (PART 1)       \n";
    cout << "========================================\n";
    cout << "  Si so lop       : 45 hoc sinh\n";
    cout << "  Hoc sinh gioi   : 12 hoc sinh\n";
    cout << "  Vang mat hom nay: 2 hoc sinh\n";
    cout << "----------------------------------------\n";
}

void showActivityLog() {
    HoatDong danhSach[3] = {
        {"14:30", "Cap nhat diem thi hoc ky", "Ban B"},
        {"14:15", "Them hoc sinh Tran Thi C", "Ban B"},
        {"14:00", "Dang nhap vao he thong", "Ban A"}
    };

    cout << "         ACTIVITY LOG (PART 2)          \n";
    cout << "----------------------------------------\n";
    cout << "Thoi gian\tNguoi lam\tHanh dong\n";
    
    for (int i = 0; i < 3; i++) {
        cout << "[" << danhSach[i].thoiGian << "]\t" 
             << danhSach[i].nguoiThucHien << "\t\t" 
             << danhSach[i].hanhDong << "\n";
    }
    cout << "========================================\n\n";
}

void displayDashboard() {
    showDashboardMetrics();
    showActivityLog();
}