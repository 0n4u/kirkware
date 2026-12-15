// RVA 0x13BE10  EA 0x1E5DCD3BE10  size 227
// name sub_1E5DCD3BE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD3BE10(__int64 a1, _DWORD *a2, int *a3, _DWORD *a4, int a5)
{
  char *v9; // rsi
  __int64 v10; // rax
  char *v11; // rbx
  int v12; // r9d
  int v13; // eax
  _DWORD v15[2]; // [rsp+30h] [rbp-8888h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-8880h]
  LPVOID v17; // [rsp+40h] [rbp-8878h]
  LPVOID v18; // [rsp+48h] [rbp-8870h]

  sub_1E5DD16B110(v15, 0, 34928);
  v9 = nullptr;
  v10 = sub_1E5DCD3B780(a1, (__int64)v15, a4);
  if ( v10 != a1 )
    v9 = (char *)v10;
  v11 = v9;
  if ( v9 )
  {
    v12 = v15[0];
    v13 = v15[1];
    *a2 = v15[0];
    *a3 = v13;
    if ( a5 && a5 != 4 )
      v11 = sub_1E5DCD2F2D0(v9, 4, a5, v12, v13);
  }
  else if ( lpMem )
  {
    sub_1E5DD0C58E0(lpMem);
  }
  sub_1E5DD0C58E0(v18);
  sub_1E5DD0C58E0(v17);
  return v11;
}

