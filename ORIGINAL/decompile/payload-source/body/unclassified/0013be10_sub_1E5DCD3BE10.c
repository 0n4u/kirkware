// RVA 0x13be10  size 227 B  kind function
// class -
// symbol sub_1E5DCD3BE10  category unclassified
// body is Hex-Rays output, unmodified: 0013be10.c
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
  LPVOID v15[4366]; // [rsp+30h] [rbp-8888h] BYREF

  memset(v15, 0, sizeof(v15));
  v9 = nullptr;
  v10 = sub_1E5DCD3B780(a1, (__int64)v15, a4);
  if ( v10 != a1 )
    v9 = (char *)v10;
  v11 = v9;
  if ( v9 )
  {
    v12 = (int)v15[0];
    v13 = HIDWORD(v15[0]);
    *a2 = v15[0];
    *a3 = v13;
    if ( a5 && a5 != 4 )
      v11 = sub_1E5DCD2F2D0(v9, 4, a5, v12, v13);
  }
  else if ( v15[1] )
  {
    sub_1E5DD0C58E0(v15[1]);
  }
  sub_1E5DD0C58E0(v15[3]);
  sub_1E5DD0C58E0(v15[2]);
  return v11;
}

