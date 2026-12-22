// RVA 0x5387f0  size 652 B  kind function
// class -
// symbol sub_1E5DD1387F0  category unclassified
// body is Hex-Rays output, unmodified: 005387f0.c
// RVA 0x5387F0  EA 0x1E5DD1387F0  size 652
// name sub_1E5DD1387F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1387F0(__int64 *a1)
{
  __int64 v1; // r9
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  _BYTE *v5; // rax
  int v6; // edx
  unsigned __int64 v7; // rax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  _BYTE *v11; // rax
  int v12; // edx
  unsigned __int64 v13; // rax
  int v14; // edx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rax
  char v18; // dl
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  __int64 *v21; // rax
  unsigned __int64 v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  __int64 result; // rax
  unsigned __int64 v27; // rdi

  v1 = *a1;
  v3 = 0x4000;
  if ( *(_BYTE *)(*a1 + 12) )
  {
    switch ( *(_BYTE *)(*a1 + 12) )
    {
      case 1:
        v4 = 512;
        goto LABEL_11;
      case 2:
        v4 = 1024;
        goto LABEL_11;
      case 3:
        v4 = 2048;
        goto LABEL_11;
      case 4:
        v4 = 4096;
        goto LABEL_11;
    }
  }
  v4 = 0x4000;
LABEL_11:
  v5 = (_BYTE *)a1[11];
  if ( !v5 )
    goto LABEL_33;
  v6 = (unsigned __int8)*v5;
  if ( *v5 )
  {
    switch ( *v5 )
    {
      case 1:
        v7 = 512;
        goto LABEL_22;
      case 2:
        v7 = 1024;
        goto LABEL_22;
      case 3:
        v7 = 2048;
        goto LABEL_22;
      case 4:
        v7 = 4096;
        goto LABEL_22;
    }
  }
  v7 = 0x4000;
LABEL_22:
  if ( v7 >= v4 )
    goto LABEL_33;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( !v8 )
    {
      v4 = 512;
      goto LABEL_33;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v4 = 1024;
      goto LABEL_33;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v4 = 2048;
      goto LABEL_33;
    }
    if ( v10 == 1 )
    {
      v4 = 4096;
      goto LABEL_33;
    }
  }
  v4 = 0x4000;
LABEL_33:
  v11 = (_BYTE *)a1[13];
  if ( !v11 )
    goto LABEL_55;
  v12 = (unsigned __int8)*v11;
  if ( *v11 )
  {
    switch ( *v11 )
    {
      case 1:
        v13 = 512;
        goto LABEL_44;
      case 2:
        v13 = 1024;
        goto LABEL_44;
      case 3:
        v13 = 2048;
        goto LABEL_44;
      case 4:
        v13 = 4096;
        goto LABEL_44;
    }
  }
  v13 = 0x4000;
LABEL_44:
  if ( v13 >= v4 )
    goto LABEL_55;
  if ( v12 )
  {
    v14 = v12 - 1;
    if ( !v14 )
    {
      v4 = 512;
      goto LABEL_55;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v4 = 1024;
      goto LABEL_55;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v4 = 2048;
      goto LABEL_55;
    }
    if ( v16 == 1 )
    {
      v4 = 4096;
      goto LABEL_55;
    }
  }
  v4 = 0x4000;
LABEL_55:
  v17 = a1[16];
  if ( v4 < 0x4000 )
    v3 = v4;
  if ( v17 && *(_DWORD *)(v17 + 124) == 772 )
    v3 = (v3 & 0xFFFFFFFFFFFFFFF0uLL) - 1;
  v18 = *(_BYTE *)(v1 + 8);
  if ( !v18 && (unsigned int)(*((_DWORD *)a1 + 2) - 1) <= 1 )
    return (unsigned int)v3;
  v19 = a1[14];
  if ( v19 && *(_WORD *)(v19 + 1978) )
  {
    v20 = *((_WORD *)a1 + 212);
    v21 = a1 + 14;
  }
  else
  {
    v20 = *((_WORD *)a1 + 212);
    v21 = a1 + 14;
    if ( !v20 )
      return (unsigned int)v3;
  }
  if ( v18 )
    goto LABEL_70;
  if ( (unsigned int)(*((_DWORD *)a1 + 2) - 1) > 1 )
  {
    v21 = a1 + 14;
LABEL_70:
    v23 = *v21;
    if ( v23 && (v24 = *(unsigned __int16 *)(v23 + 1978), (_WORD)v24) )
    {
      v25 = *((_WORD *)a1 + 212);
      if ( v25 )
      {
        if ( v25 < (unsigned __int16)v24 )
          LOWORD(v24) = *((_WORD *)a1 + 212);
        v22 = (unsigned __int16)v24;
      }
      else
      {
        v22 = v24;
      }
    }
    else
    {
      v22 = v20;
    }
    goto LABEL_78;
  }
  v22 = 0;
LABEL_78:
  result = sub_1E5DD1411F0(a1);
  if ( (int)result < 0 )
    return result;
  if ( v22 <= (int)result )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      3293,
      (__int64)"MTU too low for record expansion");
    return 4294938496LL;
  }
  v27 = v22 - (int)result;
  if ( v3 > v27 )
    LODWORD(v3) = v27;
  return (unsigned int)v3;
}

