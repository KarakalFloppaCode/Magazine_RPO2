#ifndef _POSTAVSIK_HPP_
#define _POSTAVSIK_HPP_

#include "serviseFunction.hpp"
#include "storage.hpp"

extern bool isStorageCreatedPostavsik;
extern size_t* countArrPostavsik;

void CreateStoragePostavsik( int mode = 0);
void AddProductOtPostavsik();
void ShowStorageOtPostavsik();

#endif // !_POSTAVSIK_HPP_