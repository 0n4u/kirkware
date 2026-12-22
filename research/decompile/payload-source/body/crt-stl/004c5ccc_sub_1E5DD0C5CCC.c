// RVA 0x4c5ccc  size 729 B  kind function
// class -
// symbol sub_1E5DD0C5CCC  category crt-stl
// body is Hex-Rays output, unmodified: 004c5ccc.c
// RVA 0x4C5CCC  EA 0x1E5DD0C5CCC  size 729
// name sub_1E5DD0C5CCC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C5CCC(__int64 a1, unsigned __int8 **a2, unsigned int a3, char a4)
{
  unsigned __int8 *v4; // r12
  unsigned int v5; // esi
  unsigned __int8 *v9; // rcx
  unsigned int v10; // edi
  unsigned int v11; // r14d
  char v12; // bp
  int v13; // eax
  unsigned __int8 *v14; // rcx
  char v15; // dl
  unsigned __int8 *v16; // r8
  int v17; // eax
  int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  unsigned __int8 *v21; // r8
  unsigned int v22; // edx
  bool v23; // cl
  bool v24; // cf
  bool v25; // zf
  unsigned __int8 *v26; // rax
  __int64 result; // rax
  unsigned __int8 *v28; // rax
  unsigned __int8 *v29; // rdx

  v4 = *a2;
  v5 = a3;
  if ( !*a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
    goto LABEL_6;
  }
  if ( a3 && a3 - 2 > 0x22 )
  {
    *(_BYTE *)(a1 + 48) = 1;
    *(_DWORD *)(a1 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a1);
LABEL_6:
    v9 = a2[1];
    if ( v9 )
      *(_QWORD *)v9 = *a2;
    return 0;
  }
  v10 = *v4;
  v11 = 0;
  *a2 = v4 + 1;
  if ( !*(_BYTE *)(a1 + 40) )
    sub_1E5DD0C5130(a1);
  while ( (unsigned int)sub_1E5DD0C6A20(v10, 8, a1 + 24) )
    v10 = *(*a2)++;
  v12 = a4 | 2;
  if ( (_BYTE)v10 != 45 )
    v12 = a4;
  if ( (((_BYTE)v10 - 43) & 0xFD) == 0 )
    LOBYTE(v10) = *(*a2)++;
  if ( (v5 & 0xFFFFFFEF) == 0 )
  {
    if ( (unsigned __int8)(v10 - 48) > 9u )
    {
      if ( (unsigned __int8)(v10 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v10 - 65) > 0x19u )
          goto LABEL_31;
        v13 = (char)v10 - 55;
      }
      else
      {
        v13 = (char)v10 - 87;
      }
    }
    else
    {
      v13 = (char)v10 - 48;
    }
    if ( !v13 )
    {
      v14 = *a2;
      v15 = **a2;
      v16 = *a2 + 1;
      *a2 = v16;
      if ( ((v15 - 88) & 0xDF) != 0 )
      {
        *a2 = v14;
        v17 = 8;
        if ( v5 )
          v17 = v5;
        v5 = v17;
        if ( v15 && *v14 != v15 )
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 22;
          sub_1E5DD0C1FD4();
        }
        goto LABEL_35;
      }
      LOBYTE(v10) = *v16;
      *a2 = v16 + 1;
      v18 = 16;
      goto LABEL_32;
    }
LABEL_31:
    v18 = 10;
LABEL_32:
    if ( v5 )
      v18 = v5;
    v5 = v18;
  }
LABEL_35:
  v19 = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    if ( (unsigned __int8)(v10 - 48) > 9u )
    {
      if ( (unsigned __int8)(v10 - 97) > 0x19u )
        v20 = (unsigned __int8)(v10 - 65) > 0x19u ? -1 : (char)v10 - 55;
      else
        v20 = (char)v10 - 87;
    }
    else
    {
      v20 = (char)v10 - 48;
    }
    v21 = *a2;
    if ( v20 >= v5 )
      break;
    LOBYTE(v10) = *v21;
    v22 = v5 * v11 + v20;
    v23 = v22 < v5 * v11;
    v24 = v11 < v19;
    v25 = v11 == v19;
    v11 = v22;
    *a2 = v21 + 1;
    v12 |= (4 * (!v24 && !v25 || v23)) | 8;
  }
  *a2 = v21 - 1;
  if ( (_BYTE)v10 && *(v21 - 1) != (_BYTE)v10 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  if ( (v12 & 8) == 0 )
  {
    v26 = a2[1];
    *a2 = v4;
    if ( v26 )
      *(_QWORD *)v26 = v4;
    return 0;
  }
  result = 0x7FFFFFFF;
  if ( (v12 & 4) == 0 )
  {
    if ( (v12 & 1) == 0 )
    {
      if ( (v12 & 2) == 0 )
        goto LABEL_58;
      goto LABEL_64;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( v11 > 0x80000000 )
        goto LABEL_56;
LABEL_64:
      v11 = -v11;
      goto LABEL_58;
    }
    if ( v11 <= 0x7FFFFFFF )
      goto LABEL_58;
  }
LABEL_56:
  *(_BYTE *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 44) = 34;
  if ( (v12 & 1) == 0 )
  {
    v11 = -1;
LABEL_58:
    v28 = a2[1];
    if ( v28 )
      *(_QWORD *)v28 = *a2;
    return v11;
  }
  v29 = a2[1];
  if ( (v12 & 2) != 0 )
  {
    if ( v29 )
      *(_QWORD *)v29 = *a2;
    return 0x80000000LL;
  }
  else if ( v29 )
  {
    *(_QWORD *)v29 = *a2;
  }
  return result;
}

