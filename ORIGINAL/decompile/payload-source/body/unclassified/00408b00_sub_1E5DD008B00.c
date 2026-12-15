// RVA 0x408b00  size 492 B  kind function
// class -
// symbol sub_1E5DD008B00  category unclassified
// body is Hex-Rays output, unmodified: 00408b00.c
// RVA 0x408B00  EA 0x1E5DD008B00  size 492
// name sub_1E5DD008B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD008B00(
        __int64 a1,
        unsigned __int64 a2,
        __int16 a3,
        __int16 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r15d
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // r12
  __int64 v15; // rsi
  unsigned int v16; // ebx
  __int64 v18; // rax
  __int64 v19; // rdx

  if ( a4 == 1 )
  {
    if ( a3 == 4 )
    {
      v18 = *(int *)(a6 + 608);
      if ( (int)v18 < 24 )
      {
        v19 = a6 + 20 * v18;
        *(_DWORD *)(v19 + 128) = 1;
        *(_DWORD *)(v19 + 132) = *(_DWORD *)((int)a5 + a1);
        ++*(_DWORD *)(a6 + 608);
      }
      return 0;
    }
    return 6;
  }
  if ( a4 != 5 )
  {
    if ( a4 == 28 )
    {
      if ( a3 == 16 )
      {
        v8 = *(int *)(a6 + 608);
        if ( (int)v8 < 24 )
        {
          v9 = 5 * v8;
          *(_DWORD *)(a6 + 4 * v9 + 128) = 28;
          *(_OWORD *)(a6 + 4 * v9 + 132) = *(_OWORD *)((int)a5 + a1);
          ++*(_DWORD *)(a6 + 608);
        }
        return 0;
      }
      return 6;
    }
    return 0;
  }
  v10 = 128;
  v11 = a5;
  v12 = *(int *)(a6 + 616);
  if ( (_DWORD)v12 == 4 )
    return 0;
  v13 = 1;
  v14 = a6 + 32 * v12;
  *(_DWORD *)(a6 + 616) = v12 + 1;
  while ( v11 < a2 )
  {
    v15 = *(unsigned __int8 *)(v11 + a1);
    if ( (v15 & 0xC0) == 0xC0 )
    {
      if ( v11 + 1 >= a2 )
        return 2;
      v11 = *(unsigned __int8 *)(v11 + 1 + a1) | ((v15 & 0x3F) << 8);
      if ( !(_BYTE)v15 )
        return 0;
    }
    else
    {
      if ( (v15 & 0xC0) != 0 )
        return v13;
      v16 = v11 + 1;
      if ( !(_BYTE)v15 )
        return 0;
      if ( bxz::detail::bz_stream_wrapper::vfunc5(v14) && (unsigned int)sub_1E5DCFE8560(v14, (__int64)".", 1) )
        return 5;
      if ( v16 + (unsigned int)v15 > a2 )
        return v13;
      if ( (unsigned int)sub_1E5DCFE8560(v14, a1 + v16, v15) )
        return 5;
      v11 = v16 + v15;
    }
    if ( !--v10 )
      return 3;
  }
  return 2;
}

