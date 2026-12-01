#ifndef _STORAGE_HPP_
#define _STORAGE_HPP_

#include "account.hpp"
#include "postavsik.hpp"

extern size_t sizeSt;
extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;

extern bool isStorageCreated;

extern size_t maxStorageSize;
extern size_t currentStorageSize;



void CreateStorage(int mode = 0);
void ShowStorage(int mode = 0);
void AddProduct();
void removeProduct();
void changePrice();

void changeStorage();
void AddItemProduct();
void ChangeProductName();
void DeleteProduct();
void ChangeStorageLimits();



#endif // !_STORAGE_HPP_