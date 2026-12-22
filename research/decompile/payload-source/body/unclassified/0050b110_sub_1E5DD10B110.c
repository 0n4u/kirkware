// RVA 0x50b110  size 213 B  kind function
// class -
// symbol sub_1E5DD10B110  category unclassified
// body is Hex-Rays output, unmodified: 0050b110.c
// RVA 0x50B110  EA 0x1E5DD10B110  size 213
// name sub_1E5DD10B110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B110(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rbx
  void *v8; // rax
  void *v9; // rsi

  if ( a2 > 0x2710 )
    return 4294967280LL;
  v3 = *(unsigned __int16 *)(a1 + 10);
  if ( v3 <= a2 )
    return sub_1E5DD108180(a1, a2);
  v5 = v3 - 1;
  if ( v5 )
  {
    v6 = (_QWORD *)(*(_QWORD *)a1 + 8 * v5);
    do
    {
      if ( *v6 )
        break;
      --v6;
      --v5;
    }
    while ( v5 );
  }
  v7 = v5 + 1;
  if ( v7 < a2 )
    v7 = a2;
  v8 = (void *)sub_1E5DD0C5850(v7);
  v9 = v8;
  if ( !v8 )
    return 4294967280LL;
  if ( *(_QWORD *)a1 )
  {
    memmove(v8, *(const void **)a1, 8 * v7);
    sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
  }
  *(_WORD *)(a1 + 10) = v7;
  *(_QWORD *)a1 = v9;
  return 0;
}

