// RVA 0x7ef90  size 101 B  kind function
// class -
// symbol sub_1E5DCC7EF90  category unclassified
// body is Hex-Rays output, unmodified: 0007ef90.c
// RVA 0x7EF90  EA 0x1E5DCC7EF90  size 101
// name sub_1E5DCC7EF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7EF90(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  _BYTE *v4; // rax
  _BYTE *v5; // r8

  v2 = (_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) <= 0xFu )
  {
    v5 = (_BYTE *)(a2 + v3);
    v4 = (_BYTE *)a2;
  }
  else
  {
    v4 = *(_BYTE **)a2;
    v5 = (_BYTE *)(*(_QWORD *)a2 + v3);
  }
  if ( v4 != v5 )
  {
    do
    {
      if ( *v4 == 92 )
        *v4 = 47;
      ++v4;
    }
    while ( v4 != v5 );
    v2 = (_QWORD *)(a2 + 16);
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *v2 = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

