// RVA 0x22a000  size 443 B  kind function
// class -
// symbol sub_1E5DCE2A000  category unclassified
// body is Hex-Rays output, unmodified: 0022a000.c
// RVA 0x22A000  EA 0x1E5DCE2A000  size 443
// name sub_1E5DCE2A000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2A000(_QWORD *a1, unsigned __int8 *a2)
{
  _BYTE *v2; // rsi
  _BYTE *v4; // r8
  _BYTE *i; // rax
  _BYTE *v7; // rdx
  int *v8; // r9
  _BYTE *v9; // rcx
  _BYTE *v10; // r8
  char v11; // dl
  _BYTE *v12; // rcx
  _BYTE *v13; // rax
  _BYTE *v14; // rax
  int *v15; // r9
  _BYTE *v16; // r8
  const char *v17; // r8

  v2 = (_BYTE *)*a1;
  v4 = (_BYTE *)a1[1];
  for ( i = (_BYTE *)*a1; i != v4 && (*i == 9 || *i == 10 || *i == 13 || *i == 32); *a1 = i )
  {
    if ( ++i > v4 )
      i = v4;
  }
  if ( (unsigned __int8)sub_1E5DCE29210((__int64)a1, a2)
    || sub_1E5DCE29A50((__int64)a1, (__int64)a2)
    || (unsigned __int8)sub_1E5DCE2A1C0(a1, a2)
    || (unsigned __int8)sub_1E5DCE2ACC0(a1, a2) )
  {
LABEL_22:
    v12 = (_BYTE *)a1[1];
    while ( 1 )
    {
      v13 = (_BYTE *)*a1;
      if ( (_BYTE *)*a1 == v12 || *v13 != 9 && *v13 != 10 && *v13 != 13 && *v13 != 32 )
        break;
      v14 = v13 + 1;
      if ( v14 > v12 )
        v14 = v12;
      *a1 = v14;
    }
    return 1;
  }
  else
  {
    v7 = (_BYTE *)*a1;
    v8 = &dword_1E5DD243C40;
    v9 = (_BYTE *)a1[1];
    v10 = (_BYTE *)*a1;
    while ( v10 != v9 && *(_BYTE *)v8 == *v10 )
    {
      if ( ++v10 > v9 )
        v10 = v9;
      v8 = (int *)((char *)v8 + 1);
      *a1 = v10;
      if ( !*(_BYTE *)v8 )
      {
        v11 = 1;
LABEL_21:
        sub_1E5DCE282C0((__int64)a2, v11);
        goto LABEL_22;
      }
    }
    *a1 = v7;
    v15 = &dword_1E5DD243C38;
    v16 = v7;
    while ( v16 != v9 && *(_BYTE *)v15 == *v16 )
    {
      if ( ++v16 > v9 )
        v16 = v9;
      v15 = (int *)((char *)v15 + 1);
      *a1 = v16;
      if ( !*(_BYTE *)v15 )
      {
        v11 = 0;
        goto LABEL_21;
      }
    }
    *a1 = v7;
    v17 = "null";
    while ( v7 != v9 && *v17 == *v7 )
    {
      if ( ++v7 > v9 )
        v7 = v9;
      ++v17;
      *a1 = v7;
      if ( !*v17 )
      {
        sub_1E5DCE280B0((__int64)a2);
        goto LABEL_22;
      }
    }
    *a1 = v2;
    return 0;
  }
}

