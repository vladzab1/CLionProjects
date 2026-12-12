//
// Created by vladosik on 12/12/26.
//
#include <iostream>
#include <fstream>

int main () {
   int a[5]{65,66,67,68,69}, b[5]{};

   std::fstream fs("array.bin", std::ios::out|std::ios::binary);
   if (fs.is_open()) {
      fs.write((char*)a, sizeof(a)*5);
      fs.close();
   }

   fs.open("array.bin", std::ios::in|std::ios::binary);
   if (fs.is_open()) {
      fs.read((char*)b, sizeof(b)*5);
      fs.close();
   }

   for (int i = 0; i < 5; i++) {
      std::cout << b[i] << std::endl;
   }







   // std::ifstream f("text.txt", std::ios::in);
   // if (f.is_open()) {
   //    std::ifstream f1("text1.txt", std::ios::in);
   //    if (f1.is_open()) {
   //       bool issame = true;
   //       std::string buf, buf1;
   //       while (std::getline(f, buf)) {
   //          f1.clear();
   //          f1.seekg(0, std::ios::beg);
   //          bool found = false;
   //          while (std::getline(f1, buf1)) {
   //             if (buf == buf1) {
   //                found = true;
   //             }
   //          }
   //          if (!found) {
   //             issame = false;
   //             std::cout << buf << std::endl;
   //          }
   //       }
   //       f1.close();
   //    }
   //    f.close();
   // }




   // std::fstream fs("test.txt", std::ios::out);
   //
   // if (fs.is_open()) {
   //     std::cout << fs.tellp() << std::endl;
   //     fs<<"Dima koladenko!!!!!"<<std::endl;
   //     std::cout << fs.tellp() << std::endl;
   //     fs.seekp(5, std::ios::beg);
   //     fs<<" ";
   //     std::cout << fs.tellp() << std::endl;
   //     fs.close();
   // }


   // std::fstream fs("test.txt", std::ios::in);
   //
   // if (fs.is_open()) {
   //    std::cout << fs.rdbuf() << std::endl;


      // while (true) {
      //    char c = fs.get();
      //    if (c == -1) {
      //       break;
      //    }
      //    std::cout << c;
      //
      // }


      // std::string buf;
      //
      // while (std::getline(fs, buf)) {
      //    std::cout << buf << std::endl;
      // }

      // while (!fs.eof()) {
      //    fs>>buf;
      //    std::cout << buf << " ";
      //    buf.clear();
      // }

   //
   //    fs.close();
   // }


}