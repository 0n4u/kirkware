// RVA 0x4c26f8  size 692 B  kind function
// class -
// symbol sub_1E5DD0C26F8  category crt-stl
// body is Hex-Rays output, unmodified: 004c26f8.c
// RVA 0x4C26F8  EA 0x1E5DD0C26F8  size 692
// name sub_1E5DD0C26F8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C26F8(__int64 a1, char **a2, __int64 a3, __int64 a4)
{
  char *v4; // r12
  unsigned int v5; // ebp
  char **v6; // rbx
  char **v8; // rcx
  char v9; // si
  char *v10; // rcx
  unsigned int v11; // r14d
  int v12; // edi
  int v13; // eax
  char *v14; // r8
  int v15; // eax
  int v16; // eax
  char *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rcx
  BOOL v21; // ecx
  bool v22; // cf
  bool v23; // zf
  char **v24; // rax
  int v26; // eax
  int v27; // ecx
  char **v28; // rdx
  char **v29; // rax

  v4 = *a2;
  v5 = a3;
  v6 = a2;
  if ( !*a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70(a1, a2, a3, a4) = 22;
    sub_1E5DD0C1FD4();
    goto LABEL_6;
  }
  if ( (_DWORD)a3 && (unsigned int)(a3 - 2) > 0x22 )
  {
    *(_BYTE *)(a1 + 48) = 1;
    *(_DWORD *)(a1 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a1);
LABEL_6:
    v8 = (char **)v6[1];
    if ( v8 )
      *v8 = *v6;
    return 0;
  }
  v9 = *v4;
  v10 = v4 + 1;
  v11 = 0;
  *a2 = v4 + 1;
  v12 = (unsigned __int8)a4 | 2;
  if ( v9 == 45 || (v12 = (unsigned __int8)a4, v9 == 43) )
  {
    v9 = *v10;
    v10 = v4 + 2;
    *a2 = v4 + 2;
  }
  if ( (a3 & 0xFFFFFFEF) == 0 )
  {
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      if ( (unsigned __int8)(v9 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v9 - 65) > 0x19u )
          goto LABEL_26;
        v13 = v9 - 55;
      }
      else
      {
        v13 = v9 - 87;
      }
    }
    else
    {
      v13 = v9 - 48;
    }
    if ( !v13 )
    {
      LOBYTE(a2) = *v10;
      v14 = v10 + 1;
      *v6 = v10 + 1;
      if ( (((_BYTE)a2 - 88) & 0xDF) != 0 )
      {
        *v6 = v10;
        v15 = 8;
        if ( v5 )
          v15 = v5;
        v5 = v15;
        if ( (_BYTE)a2 && *v10 != (_BYTE)a2 )
        {
          *(_DWORD *)sub_1E5DD0C5C70(v10, a2, v14, a4) = 22;
          sub_1E5DD0C1FD4();
        }
        goto LABEL_30;
      }
      v9 = *v14;
      *v6 = v10 + 2;
      v16 = 16;
      goto LABEL_27;
    }
LABEL_26:
    v16 = 10;
LABEL_27:
    if ( v5 )
      v16 = v5;
    v5 = v16;
  }
LABEL_30:
  v17 = *v6;
  v18 = 0xFFFFFFFF % v5;
  v19 = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      if ( (unsigned __int8)(v9 - 97) > 0x19u )
        v20 = (unsigned __int8)(v9 - 65) > 0x19u ? 0xFFFFFFFFLL : (unsigned int)(v9 - 55);
      else
        v20 = (unsigned int)(v9 - 87);
    }
    else
    {
      v20 = (unsigned int)(v9 - 48);
    }
    if ( (unsigned int)v20 >= v5 )
      break;
    v9 = *v17;
    v18 = v5 * v11 + (unsigned int)v20;
    v21 = (unsigned int)v18 < v5 * v11;
    v22 = v11 < (unsigned int)v19;
    v23 = v11 == (_DWORD)v19;
    v11 = v18;
    v12 |= (4 * (!v22 && !v23 || v21)) | 8;
    *v6 = ++v17;
  }
  *v6 = v17 - 1;
  if ( v9 && *(v17 - 1) != v9 )
  {
    *(_DWORD *)sub_1E5DD0C5C70(v20, v18, v17, v19) = 22;
    sub_1E5DD0C1FD4();
  }
  if ( (v12 & 8) == 0 )
  {
    v24 = (char **)v6[1];
    *v6 = v4;
    if ( v24 )
      *v24 = v4;
    return 0;
  }
  if ( (v12 & 4) != 0 )
  {
    v26 = 1;
    v27 = v12;
    goto LABEL_55;
  }
  if ( (v12 & 1) == 0 )
  {
    if ( (v12 & 2) == 0 )
      goto LABEL_66;
    goto LABEL_65;
  }
  if ( (v12 & 2) == 0 )
  {
    if ( v11 <= 0x7FFFFFFF )
    {
LABEL_66:
      v29 = (char **)v6[1];
      if ( v29 )
        *v29 = *v6;
      return v11;
    }
    goto LABEL_54;
  }
  if ( v11 <= 0x80000000 )
  {
LABEL_65:
    v11 = -v11;
    goto LABEL_66;
  }
LABEL_54:
  v27 = 1;
  v26 = v12;
LABEL_55:
  *(_BYTE *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 44) = 34;
  if ( (v27 & v26) == 0 )
  {
    v11 = -1;
    goto LABEL_66;
  }
  v28 = (char **)v6[1];
  if ( (v12 & 2) != 0 )
  {
    if ( v28 )
      *v28 = *v6;
    return 0x80000000LL;
  }
  else
  {
    if ( v28 )
      *v28 = *v6;
    return 0x7FFFFFFF;
  }
}

