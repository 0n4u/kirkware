// RVA 0x4e6e44  size 573 B  kind function
// class -
// symbol sub_1E5DD0E6E44  category unclassified
// body is Hex-Rays output, unmodified: 004e6e44.c
// RVA 0x4E6E44  EA 0x1E5DD0E6E44  size 573
// name sub_1E5DD0E6E44
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E6E44(int a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6, int a7)
{
  int v7; // ebx
  __int64 v9; // r13
  __int64 v10; // rdi
  int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // r14
  int v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+34h] [rbp-44h] BYREF
  int v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+3Ch] [rbp-3Ch]
  _DWORD v19[10]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1 - 1900;
  v9 = a4;
  v10 = a2;
  if ( a1 - 1900 >= 70
    && (unsigned __int64)v7 <= 0x44D
    && (v18 = a2 - 1, (unsigned int)(a2 - 1) <= 0xB)
    && a3 > 0
    && (a3 <= dword_1E5DD1F8610[a2] - dword_1E5DD1F8610[a2 - 1] || sub_1E5DD0D3884(v7) && (_DWORD)v10 == 2 && a3 <= 29)
    && (unsigned int)v9 <= 0x17
    && a5 <= 0x3B
    && a6 <= 0x3B )
  {
    v11 = dword_1E5DD1F8610[v10 - 1] + a3;
    if ( sub_1E5DD0D3884(v7) && (int)v10 > 2 )
      ++v11;
    sub_1E5DD0E6158();
    v17 = 0;
    v16 = 0;
    v15 = 0;
    if ( (unsigned int)sub_1E5DD0E5550(&v17)
      || (unsigned int)sub_1E5DD0E5580(&v16)
      || (unsigned int)sub_1E5DD0E55B0(&v15) )
    {
      invalid_parameter_noinfo_noreturn();
    }
    v12 = (int)a6
        + v15
        + 60
        * ((int)a5 + 60 * (v9 + 24 * (v11 + 365 * (v7 - 70LL) + (v7 + 299) / 400 - (v7 - 1) / 100 + (v7 - 1) / 4 - 17)));
    v13 = v12 + v16;
    if ( a7 == 1 )
    {
      return v12 + v16;
    }
    else
    {
      v19[3] = 0;
      v19[6] = 0;
      v19[8] = 0;
      v19[7] = v11;
      v19[5] = v7;
      v19[4] = v18;
      v19[2] = v9;
      v19[1] = a5;
      v19[0] = a6;
      if ( a7 == -1 && v17 )
      {
        if ( (unsigned int)sub_1E5DD0E619C(v19) )
          return v13;
      }
      return v12;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return -1;
  }
}

