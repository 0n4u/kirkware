// RVA 0x1ec60  size 265 B  kind function
// class -
// symbol sub_1E5DCC1EC60  category unclassified
// body is Hex-Rays output, unmodified: 0001ec60.c
// RVA 0x1EC60  EA 0x1E5DCC1EC60  size 265
// name sub_1E5DCC1EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC1EC60(__int64 a1, __int64 a2, __int64 a3, double a4, int a5)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // edi
  int v9; // eax
  int v10; // ebp
  unsigned int v11; // esi
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+48h] [rbp-20h]

  v5 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  v6 = a3;
  v7 = a2;
  if ( v5 )
  {
    v10 = v5 & 0x7FFFFF;
    v11 = v5 >> 23;
    if ( a5 == 2 && (int)(v11 - 150) > 0 )
    {
      sub_1E5DCC21020((unsigned int)&v14, a2, a3, v10 | 0x800000, v11 - 150);
    }
    else
    {
      v12 = sub_1E5DCC181B0(v10, v11);
      sub_1E5DCC211F0((unsigned int)&v14, v7, v6, v12, a5, v10, v11);
    }
    v9 = v15;
    v6 = v14;
  }
  else
  {
    if ( a5 == 1 )
    {
      if ( a3 - a2 >= 5 )
      {
        v6 = a2 + 5;
        *(_DWORD *)a2 = 808150320;
        *(_BYTE *)(a2 + 4) = 48;
        v9 = 0;
        goto LABEL_13;
      }
    }
    else if ( a2 != a3 )
    {
      *(_BYTE *)a2 = 48;
      v6 = a2 + 1;
      v9 = 0;
      goto LABEL_13;
    }
    v9 = 132;
  }
LABEL_13:
  *(_QWORD *)a1 = v6;
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}

