// RVA 0x405d10  size 611 B  kind function
// class -
// symbol sub_1E5DD005D10  category unclassified
// body is Hex-Rays output, unmodified: 00405d10.c
// RVA 0x405D10  EA 0x1E5DD005D10  size 611
// name sub_1E5DD005D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD005D10(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r13
  __int64 v5; // rsi
  int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 result; // rax
  char v12; // al
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rax
  _BYTE v16[16]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24);
  v8 = 0;
  v9 = 0;
  v10 = sub_1E5DD004FA0(a2, nullptr, 1);
  if ( v10 < 0 )
  {
    sub_1E5DCFE90A0(a2, "Connection time-out");
    return 28;
  }
  *(_OWORD *)(v3 + 56) = *(_OWORD *)sub_1E5DD010AE0(v16);
  v12 = *(_BYTE *)(v5 + 2015);
  v13 = *a3;
  if ( v12 == 2 )
  {
    v14 = 23;
    if ( !v13 )
      return 7;
    while ( *(_DWORD *)(v13 + 4) != 23 )
    {
      v13 = *(_QWORD *)(v13 + 40);
      if ( !v13 )
        return 7;
    }
LABEL_26:
    if ( v13 )
      goto LABEL_29;
    if ( v9 )
    {
      v13 = v9;
      v14 = v8;
      v9 = 0;
      goto LABEL_29;
    }
    return 7;
  }
  if ( v12 == 1 )
  {
    v14 = 2;
    if ( !v13 )
      return 7;
    while ( *(_DWORD *)(v13 + 4) != 2 )
    {
      v13 = *(_QWORD *)(v13 + 40);
      if ( !v13 )
        return 7;
    }
    goto LABEL_26;
  }
  v14 = 23;
  if ( v13 )
  {
    while ( *(_DWORD *)(v13 + 4) != 23 )
    {
      v13 = *(_QWORD *)(v13 + 40);
      if ( !v13 )
        goto LABEL_16;
    }
    v9 = *a3;
    v8 = 2;
    v15 = *a3;
LABEL_17:
    while ( *(_DWORD *)(v9 + 4) != 2 )
    {
      v9 = *(_QWORD *)(v9 + 40);
      if ( !v9 )
        goto LABEL_19;
    }
    goto LABEL_26;
  }
LABEL_16:
  v15 = *a3;
  v13 = 0;
  v8 = 2;
  v9 = *a3;
  if ( *a3 )
    goto LABEL_17;
LABEL_19:
  v9 = 0;
  if ( !v13 )
  {
    if ( !v15 )
      return 7;
    v14 = *(_DWORD *)(v15 + 4);
    v13 = v15;
    while ( *(_DWORD *)(v13 + 4) != v14 )
    {
      v13 = *(_QWORD *)(v13 + 40);
      if ( !v13 )
        return 7;
    }
    goto LABEL_26;
  }
LABEL_29:
  *(_OWORD *)(v3 + 32) = 0;
  result = sub_1E5DD005320((__int64 *)(v3 + 32), *(_QWORD *)(v3 + 8), v13, v14, 0, 0, v10, 3);
  if ( (_DWORD)result )
    return result;
  sub_1E5DCFE91E0(
    a2,
    a1,
    (__int64)"created %s (timeout %lldms)",
    **(const char ***)(v3 + 32),
    *(_QWORD *)(*(_QWORD *)(v3 + 32) + 80LL));
  if ( v9 )
  {
    result = sub_1E5DD005320(
               (__int64 *)(v3 + 40),
               *(_QWORD *)(v3 + 8),
               v9,
               v8,
               *(_QWORD *)(v3 + 32),
               *(unsigned int *)(a2 + 2496),
               v10,
               4);
    if ( (_DWORD)result )
      return result;
    sub_1E5DCFE91E0(
      a2,
      a1,
      (__int64)"created %s (timeout %lldms)",
      **(const char ***)(v3 + 40),
      *(_QWORD *)(*(_QWORD *)(v3 + 40) + 80LL));
    sub_1E5DCFF9AF0(a2, *(unsigned int *)(a2 + 2496), 6u);
  }
  return 0;
}

