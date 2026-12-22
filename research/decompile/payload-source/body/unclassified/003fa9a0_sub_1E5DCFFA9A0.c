// RVA 0x3fa9a0  size 432 B  kind function
// class -
// symbol sub_1E5DCFFA9A0  category unclassified
// body is Hex-Rays output, unmodified: 003fa9a0.c
// RVA 0x3FA9A0  EA 0x1E5DCFFA9A0  size 432
// name sub_1E5DCFFA9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA9A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void *v5; // rcx
  _BYTE *v6; // rax
  __int64 v7; // rax

  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( !a2 || *(_DWORD *)a2 != -1059136595 )
    return 2;
  if ( *(_QWORD *)(a2 + 232) )
    return 7;
  if ( *(_BYTE *)(a1 + 619) )
    return 8;
  if ( *(_BYTE *)(a1 + 620) )
  {
    if ( *(_DWORD *)(a1 + 8) )
      return 11;
    *(_BYTE *)(a1 + 620) = 0;
  }
  v5 = *(void **)(a2 + 240);
  if ( v5 )
  {
    sub_1E5DCFFAB50(v5);
    *(_QWORD *)(a2 + 240) = 0;
  }
  sub_1E5DCFFDC70(a2 + 3504, 0);
  v6 = *(_BYTE **)(a2 + 512);
  if ( v6 )
    *v6 = 0;
  *(_DWORD *)(a2 + 3248) = 0;
  *(_QWORD *)(a2 + 232) = a1;
  sub_1E5DCFF9AF0(a2, 0, 8u);
  result = sub_1E5DCFFA740(a1);
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a2 + 232) = 0;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 96) )
      *(_DWORD *)(a2 + 96) = 0;
    if ( !*(_QWORD *)(a2 + 216) || !*(_DWORD *)(a2 + 224) )
    {
      *(_DWORD *)(a2 + 224) = 1;
      *(_QWORD *)(a2 + 216) = a1 + 184;
    }
    sub_1E5DCFFDB20(a1 + 48, a2, a2 + 32);
    v7 = *(_QWORD *)(a1 + 144);
    ++*(_DWORD *)(a1 + 4);
    ++*(_DWORD *)(a1 + 8);
    *(_QWORD *)(a2 + 16) = v7;
    if ( (__int64)++*(_QWORD *)(a1 + 144) <= 0 )
      *(_QWORD *)(a1 + 144) = 0;
    sub_1E5DD000CD0(a2);
    return 0;
  }
  return result;
}

