// RVA 0x41f690  size 795 B  kind function
// class -
// symbol sub_1E5DD01F690  category unclassified
// body is Hex-Rays output, unmodified: 0041f690.c
// RVA 0x41F690  EA 0x1E5DD01F690  size 795
// name sub_1E5DD01F690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01F690(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r13
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  const char *v10; // r9
  unsigned int v11; // edi
  __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  char *v14; // rdi
  unsigned __int64 v15; // rsi
  __int64 v16; // r12
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rbx
  unsigned __int64 i; // rbx
  unsigned __int64 v22; // rax
  __int16 v23; // ax
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2 + 1688;
  v7 = sub_1E5DCC0EAB0(a2 + 1784);
  v8 = *(_QWORD *)(a2 + 1824);
  if ( (unsigned int)(a3 - 200) >= 0x64 && a3 != 1 )
  {
    if ( *(_BYTE *)(a1 + 2612) <= 1u || (unsigned __int8)sub_1E5DD002DB0(a2, 0) )
    {
      v10 = *(const char **)(v4 + 208);
      *(_WORD *)(v4 + 188) = 0;
      v11 = sub_1E5DD03E590(a1, v4, "HELO %s", v10);
      if ( !v11 )
      {
        v12 = *(_QWORD *)(a1 + 24);
        if ( *(_DWORD *)(v12 + 1888) != 3 )
          sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v12 + 1888)], "HELO");
        *(_DWORD *)(v12 + 1888) = 3;
      }
      return v11;
    }
    else
    {
      sub_1E5DCFE90A0(a1, "Remote access denied: %d", a3);
      return 9;
    }
  }
  if ( v8 < 4 )
  {
    sub_1E5DCFE90A0(a1, "Unexpectedly short EHLO response");
    return 8;
  }
  v13 = v8 - 4;
  if ( v13 < 8 )
  {
    if ( v13 < 4 )
      goto LABEL_21;
  }
  else if ( *(_QWORD *)(v7 + 4) == 0x534C545452415453LL )
  {
    *(_BYTE *)(a2 + 1905) = 1;
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v7 + 4) == 1163544915 )
  {
    *(_BYTE *)(a2 + 1906) = 1;
    goto LABEL_30;
  }
  if ( v13 < 8 )
  {
LABEL_21:
    if ( v13 < 5 )
      goto LABEL_30;
    goto LABEL_22;
  }
  if ( *(_QWORD *)(v7 + 4) == 0x3846545550544D53LL )
  {
    *(_BYTE *)(a2 + 1907) = 1;
    goto LABEL_30;
  }
LABEL_22:
  if ( *(_DWORD *)(v7 + 4) == 1213486401 && *(_BYTE *)(v7 + 8) == 32 )
  {
    v14 = (char *)(v7 + 9);
    v15 = v13 - 5;
    *(_BYTE *)(a2 + 1908) = 1;
    v16 = 0x100002600LL;
    while ( v15 )
    {
      while ( 1 )
      {
        v17 = *v14;
        if ( (unsigned __int8)v17 > 0x20u || !_bittest64(&v16, v17) )
          break;
        ++v14;
        if ( !--v15 )
          goto LABEL_29;
      }
      for ( i = 0; i < v15; ++i )
      {
        v22 = v14[i];
        if ( (unsigned __int8)v22 <= 0x20u && _bittest64(&v16, v22) )
          break;
      }
      v23 = sub_1E5DD03F170(v14, i, &v24);
      if ( v23 && v24 == i )
        *(_WORD *)(a2 + 1872) |= v23;
      v14 += i;
      v15 -= i;
    }
LABEL_29:
    v4 = a2 + 1688;
  }
LABEL_30:
  if ( a3 == 1 )
    return 0;
  if ( !*(_BYTE *)(a1 + 2612) || (unsigned __int8)sub_1E5DD002DB0(a2, 0) )
  {
    v18 = a1;
    return sub_1E5DD01EAB0(v18);
  }
  v18 = a1;
  if ( !*(_BYTE *)(a2 + 1905) )
  {
    if ( *(_BYTE *)(a1 + 2612) != 1 )
    {
      sub_1E5DCFE90A0(a1, "STARTTLS not supported.");
      return 64;
    }
    return sub_1E5DD01EAB0(v18);
  }
  v19 = sub_1E5DD03E590(a1, v4, "%s", "STARTTLS");
  if ( !v19 )
  {
    v20 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v20 + 1888) != 4 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v20 + 1888)], "STARTTLS");
    *(_DWORD *)(v20 + 1888) = 4;
  }
  return v19;
}

