// RVA 0x3ff020  size 490 B  kind function
// class -
// symbol sub_1E5DCFFF020  category unclassified
// body is Hex-Rays output, unmodified: 003ff020.c
// RVA 0x3FF020  EA 0x1E5DCFFF020  size 490
// name sub_1E5DCFFF020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF020(__int64 a1)
{
  unsigned __int64 v2; // rbp
  signed __int64 v3; // rcx
  __int64 v4; // r13
  unsigned __int64 v5; // rdi
  unsigned __int8 v6; // r15
  unsigned int v7; // eax
  unsigned __int64 v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  if ( !sub_1E5DCFE8A00((__int64 *)(a1 + 360), &v16, &v15) )
    return 0;
  do
  {
    v2 = v15;
    v3 = *(_QWORD *)(a1 + 800);
    v4 = v16;
    v5 = v15;
    if ( *(_QWORD *)(a1 + 424) < v15 )
      v5 = *(_QWORD *)(a1 + 424);
    v14 = 0;
    v6 = 0;
    if ( v3 && (__int64)(v15 - v5) > v3 )
      v2 = v3 + v5;
    if ( *(_BYTE *)(a1 + 478) && (sub_1E5DCFE8980(a1 + 360) || sub_1E5DCFE89D0((_QWORD *)(a1 + 360)) == v2) )
      v6 = 1;
    v7 = sub_1E5DD033640(a1, v4, v2, v6, (__int64)&v14);
    v8 = v14;
    v9 = v7;
    if ( v7 )
      goto LABEL_22;
    if ( v6 && v2 == v14 )
      *(_BYTE *)(a1 + 479) = 1;
    if ( !v8 )
      goto LABEL_22;
    if ( v5 )
    {
      if ( v5 < v8 )
        v8 = v5;
      sub_1E5DCFE8FC0(a1, 2u, v4, v8);
      v8 = v14;
    }
    if ( v8 <= v5 )
    {
LABEL_22:
      if ( v9 )
        return v9;
    }
    else
    {
      v10 = v8 - v5;
      sub_1E5DCFE8FC0(a1, 4u, v5 + v4, v10);
      *(_QWORD *)(a1 + 280) += v10;
      sub_1E5DD0070E0(a1, *(_QWORD *)(a1 + 280));
      v8 = v14;
    }
    sub_1E5DCFE8C90((__int64 *)(a1 + 360), v8);
    v11 = v14;
    if ( v5 )
    {
      v12 = v14;
      if ( v5 < v14 )
        v12 = v5;
      *(_QWORD *)(a1 + 424) -= v12;
    }
  }
  while ( v11 >= v15 && sub_1E5DCFE8A00((__int64 *)(a1 + 360), &v16, &v15) );
  return v9;
}

