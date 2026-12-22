// RVA 0x538b30  size 362 B  kind function
// class -
// symbol sub_1E5DD138B30  category unclassified
// body is Hex-Rays output, unmodified: 00538b30.c
// RVA 0x538B30  EA 0x1E5DD138B30  size 362
// name sub_1E5DD138B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138B30(_QWORD *a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // r8
  _BYTE *v4; // rax
  int v5; // ecx
  unsigned __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  _BYTE *v10; // rax
  int v11; // ecx
  unsigned __int64 v12; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  v2 = 0x4000;
  if ( *(_BYTE *)(*a1 + 12LL) )
  {
    switch ( *(_BYTE *)(*a1 + 12LL) )
    {
      case 1:
        v3 = 512;
        goto LABEL_11;
      case 2:
        v3 = 1024;
        goto LABEL_11;
      case 3:
        v3 = 2048;
        goto LABEL_11;
      case 4:
        v3 = 4096;
        goto LABEL_11;
    }
  }
  v3 = 0x4000;
LABEL_11:
  v4 = (_BYTE *)a1[11];
  if ( !v4 )
    goto LABEL_33;
  v5 = (unsigned __int8)*v4;
  if ( *v4 )
  {
    switch ( *v4 )
    {
      case 1:
        v6 = 512;
        goto LABEL_22;
      case 2:
        v6 = 1024;
        goto LABEL_22;
      case 3:
        v6 = 2048;
        goto LABEL_22;
      case 4:
        v6 = 4096;
        goto LABEL_22;
    }
  }
  v6 = 0x4000;
LABEL_22:
  if ( v6 >= v3 )
    goto LABEL_33;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( !v7 )
    {
      v3 = 512;
      goto LABEL_33;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v3 = 1024;
      goto LABEL_33;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v3 = 2048;
      goto LABEL_33;
    }
    if ( v9 == 1 )
    {
      v3 = 4096;
      goto LABEL_33;
    }
  }
  v3 = 0x4000;
LABEL_33:
  v10 = (_BYTE *)a1[13];
  if ( !v10 )
    return v3;
  v11 = (unsigned __int8)*v10;
  if ( *v10 )
  {
    switch ( *v10 )
    {
      case 1:
        v12 = 512;
        goto LABEL_44;
      case 2:
        v12 = 1024;
        goto LABEL_44;
      case 3:
        v12 = 2048;
        goto LABEL_44;
      case 4:
        v12 = 4096;
        goto LABEL_44;
    }
  }
  v12 = 0x4000;
LABEL_44:
  if ( v12 >= v3 )
    return v3;
  if ( v11 )
  {
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        return 1024;
      v15 = v14 - 1;
      if ( !v15 )
        return 2048;
      if ( v15 == 1 )
        return 4096;
    }
    else
    {
      return 512;
    }
  }
  return v2;
}

