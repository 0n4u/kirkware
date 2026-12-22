// RVA 0x375750  size 281 B  kind function
// class -
// symbol sub_1E5DCF75750  category unclassified
// body is Hex-Rays output, unmodified: 00375750.c
// RVA 0x375750  EA 0x1E5DCF75750  size 281
// name sub_1E5DCF75750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75750(_QWORD *a1)
{
  _QWORD *v3; // rdi
  __int64 v4; // r14
  unsigned int v5; // ebp
  __int64 **v6; // rsi
  __int64 v7; // r15
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *v11; // rax

  if ( !a1 )
    return 36;
  v3 = (_QWORD *)*a1;
  if ( !*a1 )
    return 35;
  v4 = v3[18];
  if ( !v4 )
    return 34;
  v5 = 0;
  v6 = (__int64 **)(v3 + 21);
  v7 = *(_QWORD *)(v4 + 16);
  if ( v3 == (_QWORD *)-168LL )
    return 36;
  v8 = *v6;
  if ( !*v6 )
  {
    return 36;
  }
  else
  {
    while ( (_QWORD *)v8[2] != a1 )
    {
      v8 = (__int64 *)v8[1];
      if ( !v8 )
        return 36;
    }
    v9 = *v8;
    v10 = (__int64 *)v8[1];
    if ( *v8 )
      *(_QWORD *)(v9 + 8) = v10;
    else
      *v6 = v10;
    if ( v10 )
      *v10 = v9;
    else
      v3[22] = v9;
    (*(void (__fastcall **)(__int64))(v7 + 16))(v7);
    if ( (_QWORD *)v3[16] == a1 )
    {
      v11 = *v6;
      v3[16] = 0;
      if ( v11 )
        v3[16] = v11[2];
    }
    sub_1E5DCF7BB60(v7, a1, v4);
  }
  return v5;
}

