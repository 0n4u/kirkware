// RVA 0x52ae00  size 618 B  kind function
// class -
// symbol sub_1E5DD12AE00  category unclassified
// body is Hex-Rays output, unmodified: 0052ae00.c
// RVA 0x52AE00  EA 0x1E5DD12AE00  size 618
// name sub_1E5DD12AE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12AE00(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 *a10,
        unsigned __int64 a11)
{
  unsigned __int64 v13; // r10
  int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // r10

  v13 = *(unsigned int *)(*a1 + 8LL);
  v14 = *(_DWORD *)(*a1 + 8LL) & 0xF000;
  if ( v14 == 49152 || v14 == 53248 )
  {
    if ( !a3 && !a11 && !a5 )
      return sub_1E5DD131840(a1[10], v14 != 49152, a6, a7, a8, (__int64)a10, a9);
    return 4294942464LL;
  }
  if ( a7 < a11 )
    return 4294942464LL;
  v15 = a7 - a11;
  if ( a9 < a7 - a11 )
    return 4294942464LL;
  v16 = a7 + a6 - a11;
  if ( v14 == 24576 )
  {
    *a10 = v15;
    result = sub_1E5DD12C700(a1[10], v15, a2, a3, a4, a5, v16, a11, a6, a8);
    if ( (_DWORD)result == -18 )
      return 4294941952LL;
  }
  else if ( v14 == 0x8000 )
  {
    *a10 = v15;
    result = sub_1E5DD12D900(a1[10], v15, a2, a3, a4, a5, a6, a8, v16, a11);
    if ( (_DWORD)result == -15 )
      return 4294941952LL;
  }
  else if ( BYTE2(v13) == 77 )
  {
    v18 = (v13 >> 3) & 0x1C;
    if ( !*a1 )
      v18 = 0;
    if ( a3 == v18 && a11 == 16 )
    {
      *a10 = v15;
      result = sub_1E5DD12E210(a1[10], v15, a2, a4, a5, v16, a6, a8);
      if ( (_DWORD)result == -86 )
        return 4294941952LL;
    }
    else
    {
      return 4294942464LL;
    }
  }
  else
  {
    return 4294942592LL;
  }
  return result;
}

