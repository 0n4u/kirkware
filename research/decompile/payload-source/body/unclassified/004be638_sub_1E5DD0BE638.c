// RVA 0x4be638  size 102 B  kind function
// class -
// symbol sub_1E5DD0BE638  category unclassified
// body is Hex-Rays output, unmodified: 004be638.c
// RVA 0x4BE638  EA 0x1E5DD0BE638  size 102
// name sub_1E5DD0BE638
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE638(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // r11
  __int64 v5; // r10
  unsigned int v6; // r8d
  __int64 v7; // r9

  if ( !a1 || (v4 = *(int *)(a1 + 24), v5 = *(_QWORD *)(a2 + 8), !(v5 + v4)) )
    sub_1E5DD0CEBC4(a1, a2);
  v6 = *(_DWORD *)(a1 + 20);
  v7 = 0;
  if ( !v6 )
    return 0xFFFFFFFFLL;
  do
  {
    if ( a3 < v5 + *(int *)(v4 + 8 * v7 + v5) )
      break;
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < v6 );
  if ( (_DWORD)v7 )
    return *(unsigned int *)(v5 + 8LL * (unsigned int)(v7 - 1) + v4 + 4);
  else
    return 0xFFFFFFFFLL;
}

