// RVA 0x274530  size 304 B  kind function
// class -
// symbol sub_1E5DCE74530  category unclassified
// body is Hex-Rays output, unmodified: 00274530.c
// RVA 0x274530  EA 0x1E5DCE74530  size 304
// name sub_1E5DCE74530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE74530(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int8 *v7; // r8
  _QWORD *v8; // rdx
  unsigned __int8 v9; // al
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 128);
  v10 = v1;
  v3 = sub_1E5DCE78C70(&v10, v1 + 1, 10);
  v4 = v3;
  if ( !v3 || (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x103) == 0x100 )
  {
    v9 = sub_1E5DCE77A50(a1);
    sub_1E5DCE72800((_QWORD *)a1, v9);
    return 1;
  }
  if ( v3 > 0 )
  {
    *(_QWORD *)(a1 + 128) = v10;
    v5 = sub_1E5DCE6F290((_QWORD *)a1, 13, 0x18u);
    *(_DWORD *)(v5 + 16) = v4;
    *(_BYTE *)(v5 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
    if ( v4 > *(unsigned int *)(a1 + 176) )
    {
      *(_DWORD *)(a1 + 176) = v4;
      return 1;
    }
    return 1;
  }
  v7 = (unsigned __int8 *)(v1 - 1);
  *(_QWORD *)(a1 + 128) = v1 - 1;
  v8 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(*(unsigned __int8 *)(v1 - 1) + *v8 + 4LL) != 12 )
  {
    do
      *(_QWORD *)(a1 + 128) = --v7;
    while ( *(_BYTE *)(*v7 + *v8 + 4LL) != 12 );
  }
  sub_1E5DCE6E650(a1, 6u, (__int64)&v7[-*(_QWORD *)(a1 + 112)]);
  return 0;
}

