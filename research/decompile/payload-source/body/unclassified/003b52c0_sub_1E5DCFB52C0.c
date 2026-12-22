// RVA 0x3b52c0  size 284 B  kind function
// class -
// symbol sub_1E5DCFB52C0  category unclassified
// body is Hex-Rays output, unmodified: 003b52c0.c
// RVA 0x3B52C0  EA 0x1E5DCFB52C0  size 284
// name sub_1E5DCFB52C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB52C0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // r9
  unsigned __int8 v7; // al
  unsigned int v9; // ecx
  int v10; // eax

  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1000LL);
  v6 = v5 + 1504;
  if ( *(_DWORD *)(v5 + 2224) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(v5 + 4328) + 16LL))(
           v5 + 4280,
           a3,
           *(_QWORD *)(*(_QWORD *)(v5 + 4328) + 16LL),
           v6);
    if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 2224) )
      return 3;
    v6 = *(_QWORD *)(v5 + 8LL * v7 + 2232);
    if ( *(_QWORD *)(a1 + 96) && a2 )
      *(_QWORD *)(a1 + 104) = *(_QWORD *)(**(_QWORD **)(a2 + 56) + 8LL * v7 + 8);
  }
  v9 = *(_DWORD *)(v6 + 672);
  *(_DWORD *)(a1 + 1016) = v9;
  *(_QWORD *)(a1 + 1032) = *(_QWORD *)(v6 + 704);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1548LL) == 1 )
  {
    v10 = 0;
  }
  else if ( v9 >= 0x4D8 )
  {
    v10 = 0x8000;
    if ( v9 < 0x846C )
      v10 = 1131;
  }
  else
  {
    v10 = 107;
  }
  *(_DWORD *)(a1 + 1024) = v10;
  *(_DWORD *)(a1 + 872) = *(_DWORD *)(v6 + 544);
  *(_DWORD *)(a1 + 876) = *(_DWORD *)(v6 + 548);
  *(_QWORD *)(a1 + 1072) = v6;
  return 0;
}

