// RVA 0x490e00  size 215 B  kind function
// class -
// symbol sub_1E5DD090E00  category unclassified
// body is Hex-Rays output, unmodified: 00490e00.c
// RVA 0x490E00  EA 0x1E5DD090E00  size 215
// name sub_1E5DD090E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD090E00(_QWORD *a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  _DWORD *v7; // rax
  unsigned int v9; // r9d
  unsigned __int8 v10; // r9
  unsigned int v11; // edx
  unsigned int v12; // ecx

  if ( a4 == 5 )
  {
    v7 = (_DWORD *)sub_1E5DD087470(112, a2);
    if ( !v7 )
      return 5;
    v9 = *a3;
    if ( (unsigned __int8)v9 <= 0xE0u )
    {
      v7[7] = v9 / 0x2D;
      v10 = v9 % 0x2D;
      v11 = v10 / 9u;
      v7[6] = v11;
      v12 = v10 % 9u;
      v7[5] = v12;
      if ( v12 + v11 <= 4 )
      {
        *v7 = *(_DWORD *)(a3 + 1);
        *((_QWORD *)v7 + 1) = 0;
        v7[4] = 0;
        *a1 = v7;
        return 0;
      }
    }
    sub_1E5DD087A50(v7, a2);
  }
  return 8;
}

