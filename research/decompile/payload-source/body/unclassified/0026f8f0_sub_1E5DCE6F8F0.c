// RVA 0x26f8f0  size 129 B  kind function
// class -
// symbol sub_1E5DCE6F8F0  category unclassified
// body is Hex-Rays output, unmodified: 0026f8f0.c
// RVA 0x26F8F0  EA 0x1E5DCE6F8F0  size 129
// name sub_1E5DCE6F8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6F8F0(__int64 a1, __int64 a2)
{
  char v4; // al

  if ( a1 != a2 )
    sub_1E5DCE73F70(a1, *(_QWORD *)a2, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3));
  sub_1E5DCE6C4E0((_QWORD *)(a1 + 56), (_QWORD *)(a2 + 56));
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  v4 = *(_BYTE *)(a2 + 76);
  *(_BYTE *)(a1 + 76) = v4;
  if ( !v4 )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
    *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 48);
  }
  return a1;
}

