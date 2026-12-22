// RVA 0x43c5c0  size 988 B  kind function
// class -
// symbol sub_1E5DD03C5C0  category unclassified
// body is Hex-Rays output, unmodified: 0043c5c0.c
// RVA 0x43C5C0  EA 0x1E5DD03C5C0  size 988
// name sub_1E5DD03C5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD03C5C0(__int64 a1, unsigned int a2, _BYTE *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  _BYTE *v12; // r9
  const char *v13; // r8
  __int64 v15; // r14
  __int64 v16; // r15
  _BYTE *v17; // rdx
  _BYTE *i; // rcx
  unsigned __int64 v19; // rbx
  int j; // eax
  __int64 v21; // rax
  _BYTE *v22; // r9
  const char *v23; // r8
  __int64 v24; // r14
  __int64 v25; // r14
  _BYTE v26[8]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE *v27; // [rsp+38h] [rbp-29h]
  unsigned __int64 v28; // [rsp+40h] [rbp-21h]
  _BYTE v29[8]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v30; // [rsp+58h] [rbp-9h]
  __int64 v31; // [rsp+60h] [rbp-1h]

  if ( sub_1E5DCFE83B0(a3, "ecPublicKey") )
  {
    v9 = *(_QWORD *)(a5 + 16) - *(_QWORD *)(a5 + 8);
    v10 = 4 * v9 - 8;
    if ( !a2 )
      sub_1E5DCFE9190(a1, "   ECC Public Key (%zu bits)", 4 * v9 - 8);
    if ( !*(_BYTE *)(a1 + 1488) )
      goto LABEL_8;
    sub_1E5DCFE9AA0(v29, 22, "%zu", v10);
    v11 = -1;
    do
      ++v11;
    while ( v29[v11] );
    if ( !(unsigned int)sub_1E5DCFED050(a1, a2, (__int64)"ECC Public Key", (__int64)v29, v11) )
    {
LABEL_8:
      v12 = (_BYTE *)a5;
      v13 = "ecPublicKey";
      return (unsigned int)sub_1E5DD03C9A0(a1, a2, v13, v12) != 0;
    }
    return 1;
  }
  if ( !sub_1E5DD03DA70(v29, *(_QWORD *)(a5 + 8) + 1LL, *(_QWORD *)(a5 + 16), 0) )
    return 1;
  if ( sub_1E5DCFE83B0(a3, "rsaEncryption") )
  {
    v15 = v31;
    v16 = sub_1E5DD03DA70(v26, v30, v31, 0);
    if ( !v16 )
      return 1;
    v17 = v27;
    for ( i = v27; !*i; ++i )
    {
      if ( (unsigned __int64)i >= v28 )
        break;
    }
    v19 = 8 * (v28 - (_QWORD)i);
    if ( v19 )
    {
      for ( j = (unsigned __int8)*i; (j & 0x80u) == 0; j *= 2 )
        --v19;
    }
    if ( v19 > 0x20 )
      v17 = i;
    v27 = v17;
    if ( !a2 )
      sub_1E5DCFE9190(a1, "   RSA Public Key (%zu bits)", v19);
    if ( *(_BYTE *)(a1 + 1488) )
    {
      sub_1E5DCFE9AA0(v29, 22, "%zu", v19);
      v21 = -1;
      do
        ++v21;
      while ( v29[v21] );
      if ( (unsigned int)sub_1E5DCFED050(a1, a2, (__int64)"RSA Public Key", (__int64)v29, v21) )
        return 1;
    }
    if ( (unsigned int)sub_1E5DD03C9A0(a1, a2, "rsa(n)", v26) || !sub_1E5DD03DA70(v26, v16, v15, 0) )
      return 1;
    v22 = v26;
    v23 = "rsa(e)";
    return (unsigned int)sub_1E5DD03C9A0(a1, a2, v23, v22) != 0;
  }
  if ( sub_1E5DCFE83B0(a3, "dsa") )
  {
    v24 = sub_1E5DD03DA70(v26, *(_QWORD *)(a4 + 8), *(_QWORD *)(a4 + 16), 0);
    if ( !v24 )
      return 0;
    if ( (unsigned int)sub_1E5DD03C9A0(a1, a2, "dsa(p)", v26) )
      return 1;
    v25 = sub_1E5DD03DA70(v26, v24, *(_QWORD *)(a4 + 16), 0);
    if ( !v25 )
      return 0;
    if ( (unsigned int)sub_1E5DD03C9A0(a1, a2, "dsa(q)", v26) )
      return 1;
    if ( !sub_1E5DD03DA70(v26, v25, *(_QWORD *)(a4 + 16), 0) )
      return 0;
    if ( (unsigned int)sub_1E5DD03C9A0(a1, a2, "dsa(g)", v26) )
      return 1;
    v22 = v29;
    v23 = "dsa(pub_key)";
    return (unsigned int)sub_1E5DD03C9A0(a1, a2, v23, v22) != 0;
  }
  if ( !sub_1E5DCFE83B0(a3, "dhpublicnumber") || !sub_1E5DD03DA70(v26, *(_QWORD *)(a4 + 8), *(_QWORD *)(a4 + 16), 0) )
    return 0;
  if ( !(unsigned int)sub_1E5DD03C9A0(a1, a2, "dh(p)", v26) )
  {
    if ( sub_1E5DD03DA70(v26, *(_QWORD *)(a4 + 8), *(_QWORD *)(a4 + 16), 0) )
    {
      if ( !(unsigned int)sub_1E5DD03C9A0(a1, a2, "dh(g)", v26) )
      {
        v12 = v29;
        v13 = "dh(pub_key)";
        return (unsigned int)sub_1E5DD03C9A0(a1, a2, v13, v12) != 0;
      }
      return 1;
    }
    return 0;
  }
  return 1;
}

