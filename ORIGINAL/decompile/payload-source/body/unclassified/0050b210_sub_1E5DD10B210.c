// RVA 0x50b210  size 429 B  kind function
// class -
// symbol sub_1E5DD10B210  category unclassified
// body is Hex-Rays output, unmodified: 0050b210.c
// RVA 0x50B210  EA 0x1E5DD10B210  size 429
// name sub_1E5DD10B210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B210(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v4; // r13
  _QWORD *v7; // r9
  unsigned __int64 v8; // rbp
  void *v10; // rax
  void *v11; // r13
  _WORD *v12; // r15
  unsigned __int16 *v13; // rsi
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax

  v3 = *(unsigned __int16 *)(a3 + 10);
  v4 = (_QWORD *)a3;
  if ( *(_WORD *)(a3 + 10) )
  {
    v7 = (_QWORD *)(*(_QWORD *)a3 + 8 * (v3 - 1));
    do
    {
      if ( *v7 )
        break;
      --v7;
      --v3;
    }
    while ( v3 );
  }
  v8 = *((unsigned __int16 *)a2 + 5);
  if ( v3 > v8 )
    return 4294967286LL;
  if ( v8 > 0x2710 )
    return 4294967280LL;
  if ( *((unsigned __int16 *)a1 + 5) >= v8 )
  {
    v12 = (_WORD *)a1 + 5;
    v13 = (unsigned __int16 *)a2 + 5;
  }
  else
  {
    v10 = (void *)sub_1E5DD0C5850(v8);
    v11 = v10;
    if ( !v10 )
      return 4294967280LL;
    v12 = (_WORD *)a1 + 5;
    if ( *a1 )
    {
      memmove(v10, (const void *)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
      sub_1E5DD1016D0((LPVOID)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
      v12 = (_WORD *)a1 + 5;
    }
    *a1 = v11;
    v13 = (unsigned __int16 *)a2 + 5;
    v4 = (_QWORD *)a3;
    *((_WORD *)a1 + 5) = v8;
  }
  v14 = *((unsigned __int16 *)a2 + 5);
  if ( v14 > v3 && a2 != a1 )
    memmove((void *)(*a1 + 8 * v3), (const void *)(*a2 + 8 * v3), 8 * (v14 - v3));
  v15 = *v13;
  if ( *v12 > (unsigned __int16)v15 )
    memset((void *)(*a1 + 8 * v15), 0, 8 * ((unsigned __int16)*v12 - v15));
  v16 = sub_1E5DD12A590(*a1, *a2, *v4, v3);
  if ( v16 && sub_1E5DD12A5F0(*a1 + 8 * v3, *a1 + 8 * v3, v16, (unsigned __int16)*v12 - v3) )
    return 4294967286LL;
  *((_WORD *)a1 + 4) = 1;
  return 0;
}

