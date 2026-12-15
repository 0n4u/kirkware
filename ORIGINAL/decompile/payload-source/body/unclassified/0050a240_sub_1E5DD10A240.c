// RVA 0x50a240  size 190 B  kind function
// class -
// symbol sub_1E5DD10A240  category unclassified
// body is Hex-Rays output, unmodified: 0050a240.c
// RVA 0x50A240  EA 0x1E5DD10A240  size 190
// name sub_1E5DD10A240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A240(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // ax
  void *v5; // rax
  void *v6; // rsi
  __int64 v8; // rdx

  v2 = *(_WORD *)(a1 + 10);
  if ( !v2 )
  {
    v5 = (void *)sub_1E5DD0C5850(1);
    v6 = v5;
    if ( !v5 )
      return 4294967280LL;
    if ( *(_QWORD *)a1 )
    {
      memmove(v5, *(const void **)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
      sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
    }
    *(_WORD *)(a1 + 10) = 1;
    v2 = 1;
    *(_QWORD *)a1 = v6;
  }
  memset(*(void **)a1, 0, 8LL * v2);
  v8 = a2;
  if ( a2 < 0 )
    v8 = -a2;
  **(_QWORD **)a1 = v8;
  *(_WORD *)(a1 + 8) = 1 - 2 * ((unsigned __int64)a2 >> 63);
  return 0;
}

