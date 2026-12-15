// RVA 0x3fa740  size 236 B  kind function
// class -
// symbol sub_1E5DCFFA740  category unclassified
// body is Hex-Rays output, unmodified: 003fa740.c
// RVA 0x3FA740  EA 0x1E5DCFFA740  size 236
// name sub_1E5DCFFA740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA740(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  __int128 v4; // xmm6
  __int64 v5; // r8
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 560) || *(_BYTE *)(a1 + 620) || (unsigned int)sub_1E5DCFFCB40(a1, &v8, &v10) )
    return 0;
  v2 = v10;
  v3 = *(_DWORD *)(a1 + 576);
  v4 = v8;
  if ( v10 >= 0 )
  {
    if ( v3 >= 0 )
    {
      v9 = *(_OWORD *)(a1 + 584);
      if ( !sub_1E5DD010C40(&v9, &v8) )
        return 0;
    }
  }
  else
  {
    if ( v3 < 0 )
      return 0;
    v2 = -1;
  }
  v5 = *(_QWORD *)(a1 + 568);
  *(_DWORD *)(a1 + 576) = v2;
  *(_OWORD *)(a1 + 584) = v4;
  *(_BYTE *)(a1 + 619) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 560))(a1, v2, v5);
  *(_BYTE *)(a1 + 619) = 0;
  if ( v6 == -1 )
  {
    *(_BYTE *)(a1 + 620) = 1;
    return 11;
  }
  return 0;
}

