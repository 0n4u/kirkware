// RVA 0x4c15c4  size 176 B  kind function
// class -
// symbol sub_1E5DD0C15C4  category unclassified
// body is Hex-Rays output, unmodified: 004c15c4.c
// RVA 0x4C15C4  EA 0x1E5DD0C15C4  size 176
// name sub_1E5DD0C15C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C15C4(__int128 *a1, unsigned int a2, __int64 a3, unsigned int a4, __int128 *a5)
{
  unsigned __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v7 = *((_QWORD *)a5 + 1);
  if ( v7 > *(_QWORD *)(a3 + 8) || *((_QWORD *)a1 + 1) > v7 )
    return 0xFFFFFFFFLL;
  if ( (__int64)(v7 - *((_QWORD *)a1 + 1)) >= (__int64)(*(_QWORD *)(a3 + 8) - v7) )
  {
    a2 = a4;
    v9 = *a5;
    if ( *(_QWORD *)(a3 + 8) > v7 )
    {
      do
      {
        sub_1E5DD0C1454((_DWORD *)v9, (__int64 *)&v9 + 1);
        --a2;
      }
      while ( *(_QWORD *)(a3 + 8) > *((_QWORD *)&v9 + 1) );
    }
  }
  else
  {
    v9 = *a1;
    if ( v7 > *((_QWORD *)a1 + 1) )
    {
      do
      {
        sub_1E5DD0C1454((_DWORD *)v9, (__int64 *)&v9 + 1);
        ++a2;
      }
      while ( *((_QWORD *)a5 + 1) > *((_QWORD *)&v9 + 1) );
    }
  }
  return a2;
}

