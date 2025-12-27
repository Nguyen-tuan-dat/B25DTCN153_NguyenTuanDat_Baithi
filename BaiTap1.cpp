#include <iostream>
#include <string>

using namespace std;

class QuanLy {
	public:
	    virtual void hienThi() = 0;
	    virtual void themMoi() = 0;
	    virtual void xoa() = 0;
	    virtual void capNhat() = 0;
};

class LopHoc: public QuanLy {
	private:
	    string maLop, tenLop, chuyenNganh, phanLoai;
	public:
	    void hienThi() {
	    	cout << "\n====== DANH SACH LOP ========\n";
	        cout << "Ma lop: " << maLop << endl;
	        cout << "Ten lop: " << tenLop << endl;
	        cout << "Chuyen nganh: " << chuyenNganh << endl;
	        cout << "Phan loai: " << phanLoai << endl;
	        cout << "-------------------------------\n";
	    }
	    void themMoi() {
	        do {
	            cout << "Nhap ma lop: ";
	            getline(cin, maLop);
	            if (maLop == "") cout << "Khong duoc de trong!\n";
	        } while (maLop == "");

	        do {
	            cout << "Nhap ten lop: ";
	            getline(cin, tenLop);
	            if (tenLop == "") cout << "Khong duoc de trong!\n";
	        } while (tenLop == "");

	        do {
	            cout << "Nhap chuyen nganh: ";
	            getline(cin, chuyenNganh);
	            if (chuyenNganh == "") cout << "Khong duoc de trong!\n";
	        } while (chuyenNganh == "");

	        do {
	            cout << "Nhap phan loai (CNTT / ngoai ngu): ";
	            getline(cin, phanLoai);
	            if (phanLoai == "") cout << "Khong duoc de trong!\n";
	        } while (phanLoai == "");
	    }
	    void xoa() {
	        maLop = "";
	        tenLop = "";
	        chuyenNganh = "";
	        phanLoai = "";
	        cout << "Da xoa lop hoc!" << endl;
	    }
	    void capNhat() {
	        themMoi();
	        cout << "Da cap nhat lop hoc!" << endl;
	    }
};

class SinhVien: public QuanLy {
	private:
	    string maSV, tenSV, ngaySinh, email, sdt;
	public:
	    void hienThi() {
	    	cout << "\n======== DANH SACH SV =========\n";
	        cout << "Ma Sinh Vien: " << maSV << endl;
	        cout << "Ten Sinh Vien: " << tenSV << endl;
	        cout << "Ngay sinh: " << ngaySinh << endl;
	        cout << "Email: " << email << endl;
	        cout << "So dien thoai: " << sdt << endl;
	    	cout << "\n-------------------------------\n";
	    }
	    void themMoi() {
	        do {
	            cout << "Nhap ma Sinh Vien: ";
	            getline(cin, maSV);
	            if (maSV == "") cout << "Khong duoc de trong!\n";
	        } while (maSV == "");

	        do {
	            cout << "Nhap ten Sinh Vien: ";
	            getline(cin, tenSV);
	            if (tenSV == "") cout << "Khong duoc de trong!\n";
	        } while (tenSV == "");

	        do {
	            cout << "Nhap ngay sinh: ";
	            getline(cin, ngaySinh);
	            if (ngaySinh == "") cout << "Khong duoc de trong!\n";
	        } while (ngaySinh == "");

	        do {
	            cout << "Nhap email: ";
	            getline(cin, email);
	            if (email == "") cout << "Khong duoc de trong!\n";
	        } while (email == "");

	        do {
	            cout << "Nhap so dien thoai: ";
	            getline(cin, sdt);
	            if (sdt == "") cout << "Khong duoc de trong!\n";
	        } while (sdt == "");
	    }
	    void xoa() {
	        maSV = "";
	        tenSV = "";
	        ngaySinh = "";
	        email = "";
	        sdt = "";
	        cout << "Da xoa sinh vien!" << endl;
	    }
	    void capNhat() {
	        themMoi();
	        cout << "Da cap nhat sinh vien!" << endl;
	    }
};

void menuCon(QuanLy* ql) {
    int choice;
    do {
    	cout << "\n----- MENU CHUC NANG -----"; 
        cout << "\n1. Hien thi";
        cout << "\n2. Them moi";
        cout << "\n3. Xoa";
        cout << "\n4. Cap nhat";
        cout << "\n0. Quay lai menu tong";
        cout << "\n--------------------------";
        cout << "\nChon: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {	
	        case 1: 
				ql->hienThi(); 
				break;
	        case 2: 
				ql->themMoi(); 
				break;
	        case 3: 
				ql->xoa(); 
				break;
	        case 4: 
				ql->capNhat(); 
				break;
        }
    } while (choice != 0);
};

int main() {
    LopHoc lopHoc;
    SinhVien sinhVien;
    int choice;

    do {
        cout << "\n====== MENU TONG =======";
        cout << "\n1. Quan ly lop hoc";
        cout << "\n2. Quan ly sinh vien";
        cout << "\n0. Thoat";
        cout << "\n========================";
        cout << "\nChon: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1){
        	menuCon(&lopHoc);
		}
        else if (choice == 2){
        	menuCon(&sinhVien);
		}
		else if (choice != 0) {
            cout << "Lua chon khong hop le, vui long chon lai!" << endl;
    	}
    } while (choice != 0);

    return 0;
};

