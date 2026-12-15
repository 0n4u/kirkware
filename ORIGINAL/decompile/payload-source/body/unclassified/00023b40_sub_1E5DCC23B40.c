// RVA 0x23b40  size 1002 B  kind function
// class -
// symbol sub_1E5DCC23B40  category unclassified
// body is Hex-Rays output, unmodified: 00023b40.c
// RVA 0x23B40  EA 0x1E5DCC23B40  size 1002
// name sub_1E5DCC23B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCC23B40(unsigned __int8 *a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned __int8 *v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm1
  int v8; // eax
  unsigned __int8 *v9; // r14
  unsigned __int8 v10; // al
  char v11; // r12
  signed __int64 v12; // r15
  char *v13; // rdi
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  char v19; // cl
  unsigned int v20; // ecx
  int v21; // eax
  unsigned __int8 *v22; // rax
  unsigned __int8 *v23; // rax
  unsigned int v24; // ecx
  int v25; // eax
  char v26; // dl
  unsigned __int8 *v27; // rax
  unsigned int v29; // eax
  unsigned __int8 *v30; // rcx
  __int64 v31; // rdx
  char v32[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE *v33; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1;
  if ( a1 == a2 || *a1 == 125 )
    return v5;
  v6 = sub_1E5DCC18E10((__int64)v32, a1, a2, &v33);
  v7 = *(_OWORD *)v6;
  if ( !(unsigned __int8)*(_DWORD *)(v6 + 8) )
    goto LABEL_80;
  v8 = v7 - (_DWORD)v5;
  if ( (int)v7 - (int)v5 < 0 )
    goto LABEL_80;
  v9 = v5;
  if ( &v5[v8] != a2 )
    v9 = &v5[v8];
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == 60 )
      break;
    if ( v10 == 62 )
    {
      v11 = 2;
      goto LABEL_15;
    }
    if ( v10 == 94 )
    {
      v11 = 3;
      goto LABEL_15;
    }
    if ( v9 == v5 )
      goto LABEL_21;
    v9 = v5;
  }
  v11 = 1;
LABEL_15:
  if ( v9 == v5 )
  {
    v9 = v5;
  }
  else
  {
    if ( *v5 == 123 )
      sub_1E5DCC17520((__int64)"invalid fill character '{'");
    v12 = v9 - v5;
    if ( (unsigned __int64)(v9 - v5) > 4 )
      sub_1E5DCC17520((__int64)"Invalid fill (too long).");
    v13 = (char *)(*(_QWORD *)a3 + 15LL);
    memmove(v13, v5, v9 - v5);
    memset(&v13[v12], 0, *(_QWORD *)a3 - (_QWORD)&v13[v12] + 19LL);
    *(_BYTE *)(*(_QWORD *)a3 + 14LL) = v12;
  }
  v5 = v9 + 1;
  *(_BYTE *)(*(_QWORD *)a3 + 9LL) = v11;
LABEL_21:
  if ( v5 != a2 )
  {
    v14 = *v5;
    if ( *v5 == 32 )
    {
      v17 = a3[24] - 1;
      a3[25] = 1;
      if ( v17 > 8u )
        goto LABEL_79;
      *(_BYTE *)(*(_QWORD *)a3 + 10LL) = 3;
    }
    else if ( v14 == 43 )
    {
      v16 = a3[24] - 1;
      a3[25] = 1;
      if ( v16 > 8u )
        goto LABEL_79;
      *(_BYTE *)(*(_QWORD *)a3 + 10LL) = 1;
    }
    else
    {
      if ( v14 != 45 )
        goto LABEL_32;
      v15 = a3[24] - 1;
      a3[25] = 1;
      if ( v15 > 8u )
        goto LABEL_79;
      *(_BYTE *)(*(_QWORD *)a3 + 10LL) = 2;
    }
    ++v5;
LABEL_32:
    if ( v5 == a2 )
      return v5;
    if ( *v5 == 35 )
    {
      v18 = a3[24] - 1;
      a3[25] = 1;
      if ( v18 > 8u )
        goto LABEL_79;
      ++v5;
      *(_BYTE *)(*(_QWORD *)a3 + 11LL) = 1;
      if ( v5 == a2 )
        return v5;
    }
    if ( *v5 != 48 )
      goto LABEL_40;
    v19 = a3[24];
    a3[26] = 1;
    if ( (unsigned __int8)(v19 - 1) > 8u && v19 != 10 )
      sub_1E5DCC17520((__int64)"Format specifier requires numeric or pointer argument.");
    ++v5;
    *(_BYTE *)(*(_QWORD *)a3 + 13LL) = 1;
    if ( v5 != a2 )
    {
LABEL_40:
      if ( (unsigned __int8)(*v5 - 49) > 8u )
      {
        if ( *v5 == 123 )
        {
          if ( v5 + 1 == a2 )
            goto LABEL_80;
          v33 = a3;
          v22 = (unsigned __int8 *)sub_1E5DCC25CE0(v5 + 1, a2, &v33);
          if ( v22 == a2 || *v22 != 125 )
            goto LABEL_80;
          v5 = v22 + 1;
        }
      }
      else
      {
        v20 = 0;
        do
        {
          if ( v20 > 0xCCCCCCC )
            goto LABEL_85;
          v21 = (char)*v5++;
          v20 = v21 + 2 * (5 * v20 - 24);
        }
        while ( v5 != a2 && (char)*v5 >= 48 && (char)*v5 <= 57 );
        if ( v20 > 0x7FFFFFFF )
          goto LABEL_85;
        **(_DWORD **)a3 = v20;
      }
      if ( v5 == a2 )
        return v5;
      if ( *v5 != 46 )
        goto LABEL_73;
      v23 = v5 + 1;
      v5 = v23;
      if ( v23 == a2 )
        goto LABEL_86;
      if ( (unsigned __int8)(*v23 - 48) <= 9u )
      {
        v24 = 0;
        do
        {
          if ( v24 > 0xCCCCCCC )
            goto LABEL_85;
          v25 = (char)*v5++;
          v24 = v25 + 2 * (5 * v24 - 24);
        }
        while ( v5 != a2 && (char)*v5 >= 48 && (char)*v5 <= 57 );
        if ( v24 <= 0x7FFFFFFF )
        {
          v26 = a3[24];
          if ( (unsigned __int8)(v26 - 1) <= 5u || v26 == 10 )
            sub_1E5DCC17520((__int64)"Precision not allowed for this argument type.");
          *(_DWORD *)(*(_QWORD *)a3 + 4LL) = v24;
LABEL_71:
          if ( v5 == a2 )
            return v5;
LABEL_73:
          if ( *v5 != 76 )
          {
LABEL_76:
            v29 = *v5;
            v30 = v5++;
            v31 = v29;
            if ( (_BYTE)v29 == 125 )
            {
              v5 = v30;
              v31 = 0;
            }
            sub_1E5DCC24110(a3, v31);
            return v5;
          }
          if ( (unsigned __int8)(a3[24] - 1) <= 8u )
          {
            ++v5;
            *(_BYTE *)(*(_QWORD *)a3 + 12LL) = 1;
            if ( v5 == a2 )
              return v5;
            goto LABEL_76;
          }
LABEL_79:
          sub_1E5DCC17520((__int64)"Format specifier requires numeric argument.");
        }
LABEL_85:
        sub_1E5DCC17520((__int64)"Number is too big");
      }
      if ( *v23 != 123 )
LABEL_86:
        sub_1E5DCC17520((__int64)"Missing precision specifier.");
      if ( v23 + 1 != a2 )
      {
        v33 = a3;
        v27 = (unsigned __int8 *)sub_1E5DCC25E50(v23 + 1, a2, &v33);
        if ( v27 != a2 && *v27 == 125 )
        {
          v5 = v27 + 1;
          goto LABEL_71;
        }
      }
LABEL_80:
      sub_1E5DCC17520((__int64)"Invalid format string.");
    }
  }
  return v5;
}

