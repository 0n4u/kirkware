// RVA 0x166080  size 350 B  kind function
// class -
// symbol sub_1E5DCD66080  category unclassified
// body is Hex-Rays output, unmodified: 00166080.c
// RVA 0x166080  EA 0x1E5DCD66080  size 350
// name sub_1E5DCD66080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD66080(unsigned __int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  int v6; // edx
  int v9; // r8d
  unsigned int v10; // ecx
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // ecx
  unsigned int v15; // edx

  v6 = *a1;
  v9 = *(_DWORD *)a2;
  v10 = v6 * (*(_DWORD *)a2 >> 11);
  if ( a3 >= 8 )
  {
    *(_QWORD *)(a2 + 8) += v10;
    *(_DWORD *)a2 = v9 - v10;
    *a1 = v6 - ((unsigned __int16)v6 >> 5);
    if ( *(_DWORD *)a2 < 0x1000000u )
    {
      *(_DWORD *)a2 <<= 8;
      sub_1E5DCD65450(a2);
    }
    v13 = *(_DWORD *)a2;
    v14 = a1[1];
    v15 = v14 * (*(_DWORD *)a2 >> 11);
    if ( a3 >= 0x10 )
    {
      *(_QWORD *)(a2 + 8) += v15;
      *(_DWORD *)a2 = v13 - v15;
      a1[1] = v14 - ((unsigned __int16)v14 >> 5);
      if ( *(_DWORD *)a2 < 0x1000000u )
      {
        *(_DWORD *)a2 <<= 8;
        sub_1E5DCD65450(a2);
      }
      v11 = 8;
      a3 -= 16;
      v12 = 516;
    }
    else
    {
      *(_DWORD *)a2 = v15;
      a1[1] = v14 + ((unsigned int)(2048 - v14) >> 5);
      if ( *(_DWORD *)a2 < 0x1000000u )
      {
        *(_DWORD *)a2 <<= 8;
        sub_1E5DCD65450(a2);
      }
      v11 = 3;
      v12 = 2LL * (unsigned int)(8 * a4) + 260;
      a3 -= 8;
    }
  }
  else
  {
    *(_DWORD *)a2 = v10;
    *a1 = v6 + ((unsigned int)(2048 - v6) >> 5);
    if ( *(_DWORD *)a2 < 0x1000000u )
    {
      *(_DWORD *)a2 <<= 8;
      sub_1E5DCD65450(a2);
    }
    v11 = 3;
    v12 = 2LL * (unsigned int)(8 * a4) + 4;
  }
  sub_1E5DCD65A40(a2, (__int64)a1 + v12, v11, a3);
}

