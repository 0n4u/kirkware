// RVA 0x3bec20  size 524 B  kind function
// class -
// symbol sub_1E5DCFBEC20  category unclassified
// body is Hex-Rays output, unmodified: 003bec20.c
// RVA 0x3BEC20  EA 0x1E5DCFBEC20  size 524
// name sub_1E5DCFBEC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBEC20(char *a1)
{
  int v1; // esi
  unsigned int v2; // edi
  _BYTE *v4; // r8
  unsigned int v5; // ecx
  _BYTE *v6; // r9
  int v7; // r10d
  int v8; // edx
  unsigned int v9; // eax
  int i; // edx
  int v12; // r9d
  unsigned int v13; // eax
  char *v14; // r11
  char v15; // al
  char *v16; // rbx
  int v17; // ebp
  int v18; // r10d
  int v19; // r8d
  int v20; // esi
  char *v21; // r9
  int v22; // ecx
  int v23; // eax
  char *v24; // rax
  int v25; // r10d
  int v26; // r8d
  unsigned __int8 *v27; // rax

  v1 = *a1;
  v2 = 0;
  if ( *a1 != 117 )
    goto LABEL_24;
  v4 = a1 + 1;
  if ( a1[1] == 110 && a1[2] == 105 )
  {
    v5 = 0;
    v6 = a1 + 3;
    v7 = 4;
    while ( 1 )
    {
      v8 = (unsigned __int8)*v6;
      v9 = v8 - 48;
      if ( (unsigned int)(v8 - 48) >= 0xA )
      {
        if ( (unsigned int)(v8 - 65) >= 6 )
          break;
        v9 = v8 - 65 + 10;
      }
      if ( v9 >= 0x10 )
        break;
      --v7;
      v5 = v9 + 16 * v5;
      ++v6;
      if ( v7 <= 0 )
      {
        if ( v7 )
          break;
        if ( !*v6 )
          return v5;
        if ( *v6 != 46 )
          break;
        goto LABEL_13;
      }
    }
  }
  v5 = 0;
  for ( i = 6; i > 0; --i )
  {
    v12 = (unsigned __int8)*v4;
    v13 = v12 - 48;
    if ( (unsigned int)(v12 - 48) >= 0xA )
    {
      if ( (unsigned int)(v12 - 65) >= 6 )
        break;
      v13 = v12 - 65 + 10;
    }
    if ( v13 >= 0x10 )
      break;
    v5 = v13 + 16 * v5;
    ++v4;
  }
  if ( i > 2 )
    goto LABEL_24;
  if ( !*v4 )
    return v5;
  if ( *v4 == 46 )
  {
LABEL_13:
    v5 |= 0x80000000;
    return v5;
  }
LABEL_24:
  v14 = a1;
  if ( (_BYTE)v1 )
  {
    v15 = v1;
    do
    {
      if ( v15 == 46 )
        break;
      v15 = *++v14;
    }
    while ( v15 );
    if ( v14 > a1 )
    {
      v16 = a1 + 1;
      v17 = v1;
      v18 = 0;
      v19 = 52;
      while ( 1 )
      {
        v20 = (v19 + v18) >> 1;
        v21 = (char *)&byte_1E5DD19ED40[byte_1E5DD19ED40[2 * v20 + 3]
                                      | ((unsigned __int64)byte_1E5DD19ED40[2 * v20 + 2] << 8)];
        v22 = *v21 & 0x7F;
        if ( v22 == v17 )
          break;
        v23 = v20 + 1;
        if ( v22 >= v17 )
        {
          v19 = (v19 + v18) >> 1;
          v23 = v18;
        }
        v18 = v23;
        if ( v23 >= v19 )
          goto LABEL_42;
      }
      if ( v16 >= v14 )
      {
LABEL_39:
        if ( *v21 >= 0 && v21[1] < 0 )
          v2 = (unsigned __int8)v21[3] | ((unsigned __int8)v21[2] << 8);
      }
      else
      {
        while ( 1 )
        {
          v24 = v21 + 1;
          v25 = *v16;
          v26 = v21[1] & 0x7F;
          ++v16;
          if ( *v21 >= 0 )
            break;
          ++v21;
          if ( v25 != v26 )
            goto LABEL_42;
LABEL_38:
          if ( v16 >= v14 )
            goto LABEL_39;
        }
        if ( v21[1] < 0 )
          v24 = v21 + 3;
        v27 = (unsigned __int8 *)(v24 + 1);
        while ( v26 > 0 )
        {
          v21 = (char *)&byte_1E5DD19ED40[((unsigned __int64)*v27 << 8) | v27[1]];
          if ( v25 == (*v21 & 0x7F) )
            goto LABEL_38;
          --v26;
          v27 += 2;
        }
      }
LABEL_42:
      if ( *v14 == 46 )
        v2 |= 0x80000000;
    }
  }
  return v2;
}

