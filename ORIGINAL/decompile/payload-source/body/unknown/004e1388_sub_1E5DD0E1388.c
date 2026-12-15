// RVA 0x4e1388  size 741 B  kind function
// class -
// symbol sub_1E5DD0E1388  category unknown
// body is Hex-Rays output, unmodified: 004e1388.c
// RVA 0x4E1388  EA 0x1E5DD0E1388  size 741
// name sub_1E5DD0E1388
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1388(
        __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned __int64 a8,
        int a9,
        __int64 a10)
{
  unsigned __int64 v10; // r11
  _BYTE *v11; // r10
  unsigned __int8 v13; // si
  __int64 v14; // rdx
  unsigned int v15; // r8d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // edx
  unsigned int v20; // ebx

  v10 = a3;
  v11 = a2;
  if ( !a2 || !a3 || !a4 || !a5 )
  {
    *(_BYTE *)(a10 + 48) = 1;
    *(_DWORD *)(a10 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a10);
    return 22;
  }
  v13 = a6 == 65 || (unsigned int)(a6 - 69) <= 2;
  if ( (a8 & 8) != 0 || (v14 = *a1, (((unsigned __int64)*a1 >> 52) & 0x7FF) != 0x7FF) )
  {
    v19 = (a8 >> 4) & 1 | 2;
    v20 = (a8 & 0x20) != 0 ? a9 : 0;
    if ( a6 != 65 )
    {
      switch ( a6 )
      {
        case 'E':
          return sub_1E5DD0E0C0C(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
        case 'F':
          return sub_1E5DD0E0EF4(a1, v11, a3, a4, a5, a7, v20, a10);
        case 'G':
          return sub_1E5DD0E111C(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
      }
      if ( a6 != 97 )
      {
        if ( a6 != 101 )
        {
          if ( a6 != 102 )
            return sub_1E5DD0E111C(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
          return sub_1E5DD0E0EF4(a1, v11, a3, a4, a5, a7, v20, a10);
        }
        return sub_1E5DD0E0C0C(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
      }
    }
    return sub_1E5DD0E0878(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
  }
  v15 = 12;
  if ( (v14 & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    if ( v14 < 0 && (v14 & 0xFFFFFFFFFFFFFLL) == 0x8000000000000LL )
      v16 = 12;
    else
      v16 = (-(__int64)((v14 & 0x8000000000000LL) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 8;
  }
  else
  {
    v16 = 0;
  }
  v17 = (unsigned __int64)v14 >> 63;
  if ( v10 >= v17 + 4 )
  {
    v18 = -1;
    if ( (_BYTE)v17 )
    {
      *v11++ = 45;
      *v11 = 0;
      if ( v10 != -1 )
        --v10;
    }
    do
      ++v18;
    while ( *((_BYTE *)*(&off_1E5DD1F7AD0 + 2 * (v13 ^ 1u) + v16) + v18) );
    if ( (unsigned int)sub_1E5DD0D2DD0(v11, v10, (__int64)*(&off_1E5DD1F7AD0 + 2 * (v13 ^ 1) + v16 + (v10 <= v18))) )
      invalid_parameter_noinfo_noreturn();
    return 0;
  }
  else
  {
    *v11 = 0;
  }
  return v15;
}

