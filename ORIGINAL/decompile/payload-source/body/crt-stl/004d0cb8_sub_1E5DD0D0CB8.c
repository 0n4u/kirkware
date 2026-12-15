// RVA 0x4d0cb8  size 1076 B  kind function
// class -
// symbol sub_1E5DD0D0CB8  category crt-stl
// body is Hex-Rays output, unmodified: 004d0cb8.c
// RVA 0x4D0CB8  EA 0x1E5DD0D0CB8  size 1076
// name sub_1E5DD0D0CB8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D0CB8(__int64 a1, _QWORD *a2, signed int a3, char a4)
{
  __int64 v6; // rdx
  signed int v7; // esi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  unsigned __int8 v13; // di
  unsigned __int8 *v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // rax
  char v17; // bp
  unsigned __int64 v18; // rax
  unsigned __int8 *v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // rax
  char v24; // r8
  int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _BYTE *v29; // rax
  int v30; // eax
  unsigned __int64 v31; // rdx
  unsigned __int8 *v32; // rax
  int v33; // eax
  unsigned __int64 v34; // r9
  unsigned int v35; // ecx
  unsigned __int64 v36; // rdx
  bool v37; // cl
  bool v38; // cf
  bool v39; // zf
  unsigned __int64 v40; // rax
  unsigned __int8 *v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  _BYTE *v44; // rax
  _BYTE *v46; // rax
  _BYTE *v47; // rcx

  v6 = *a2;
  v7 = a3;
  v9 = a2 + 3;
  if ( !v6 || !*v9 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v10);
    goto LABEL_7;
  }
  if ( a3 && (unsigned int)(a3 - 2) > 0x22 )
  {
    *(_BYTE *)(a1 + 48) = 1;
    *(_DWORD *)(a1 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a1);
LABEL_7:
    if ( *v9 )
    {
      if ( !a2[2] )
        *(_BYTE *)*v9 = 0;
    }
    return 0;
  }
  v11 = 0;
  v12 = a2[2];
  a2[2] = v12 + 1;
  if ( a2[1] && (unsigned __int64)(v12 + 1) > a2[1]
    || (v14 = *(unsigned __int8 **)(v6 + 16), v14 == *(unsigned __int8 **)(v6 + 8)) )
  {
    v13 = 0;
  }
  else
  {
    v13 = *v14;
    *(_QWORD *)(v6 + 16) = v14 + 1;
  }
  if ( !*(_BYTE *)(a1 + 40) )
    sub_1E5DD0C5130(a1);
  while ( (unsigned int)sub_1E5DD0C6A20(v13, 8, (__int64 *)(a1 + 24)) )
  {
    v15 = a2[2] + 1LL;
    a2[2] = v15;
    if ( a2[1] && v15 > a2[1] || (v16 = *(unsigned __int8 **)(*a2 + 16LL), v16 == *(unsigned __int8 **)(*a2 + 8LL)) )
    {
      v13 = 0;
    }
    else
    {
      v13 = *v16;
      *(_QWORD *)(*a2 + 16LL) = v16 + 1;
    }
  }
  v17 = a4 | 2;
  if ( v13 != 45 )
    v17 = a4;
  if ( ((v13 - 43) & 0xFD) == 0 )
  {
    v18 = a2[2] + 1LL;
    a2[2] = v18;
    if ( a2[1] && v18 > a2[1] || (v19 = *(unsigned __int8 **)(*a2 + 16LL), v19 == *(unsigned __int8 **)(*a2 + 8LL)) )
    {
      v13 = 0;
    }
    else
    {
      v13 = *v19;
      *(_QWORD *)(*a2 + 16LL) = v19 + 1;
    }
  }
  if ( (v7 & 0xFFFFFFEF) != 0 )
    goto LABEL_63;
  if ( (unsigned __int8)(v13 - 48) > 9u )
  {
    if ( (unsigned __int8)(v13 - 97) > 0x19u )
    {
      if ( (unsigned __int8)(v13 - 65) > 0x19u )
      {
LABEL_60:
        v33 = 10;
        if ( v7 )
          v33 = v7;
        v7 = v33;
        goto LABEL_63;
      }
      v20 = (char)v13 - 55;
    }
    else
    {
      v20 = (char)v13 - 87;
    }
  }
  else
  {
    v20 = (char)v13 - 48;
  }
  if ( v20 )
    goto LABEL_60;
  v21 = a2[1];
  v22 = a2[2] + 1LL;
  a2[2] = v22;
  if ( v21 && v22 > v21 || (v23 = *(char **)(*a2 + 16LL), v23 == *(char **)(*a2 + 8LL)) )
  {
    v24 = 0;
  }
  else
  {
    v24 = *v23;
    *(_QWORD *)(*a2 + 16LL) = v23 + 1;
    v22 = a2[2];
    v21 = a2[1];
    if ( v24 == 120 || v24 == 88 )
    {
      v30 = 16;
      if ( v7 )
        v30 = v7;
      v31 = v22 + 1;
      a2[2] = v31;
      v7 = v30;
      if ( v21 && v31 > v21
        || (v27 = *a2, v32 = *(unsigned __int8 **)(*a2 + 16LL), v32 == *(unsigned __int8 **)(*a2 + 8LL)) )
      {
        v13 = 0;
        goto LABEL_63;
      }
      v13 = *v32;
      v29 = v32 + 1;
      goto LABEL_52;
    }
  }
  v25 = 8;
  if ( v7 )
    v25 = v7;
  v26 = v22 - 1;
  a2[2] = v26;
  v7 = v25;
  if ( (!v21 || v26 <= v21) && (unsigned __int8)(v24 + 1) > 1u )
  {
    v27 = *a2;
    v28 = *(_QWORD *)(*a2 + 16LL);
    if ( v28 != *(_QWORD *)*a2 )
    {
      v29 = (_BYTE *)(v28 - 1);
LABEL_52:
      *(_QWORD *)(v27 + 16) = v29;
    }
  }
LABEL_63:
  v34 = 0xFFFFFFFFFFFFFFFFuLL / v7;
  while ( 1 )
  {
    if ( (unsigned __int8)(v13 - 48) > 9u )
    {
      if ( (unsigned __int8)(v13 - 97) > 0x19u )
        v35 = (unsigned __int8)(v13 - 65) > 0x19u ? -1 : (char)v13 - 55;
      else
        v35 = (char)v13 - 87;
    }
    else
    {
      v35 = (char)v13 - 48;
    }
    if ( v35 >= v7 )
      break;
    v36 = v11 * v7 + v35;
    v37 = v36 < v11 * v7;
    v38 = v11 < v34;
    v39 = v11 == v34;
    v11 = v36;
    v17 |= (4 * (!v38 && !v39 || v37)) | 8;
    v40 = a2[2] + 1LL;
    a2[2] = v40;
    if ( a2[1] && v40 > a2[1] || (v41 = *(unsigned __int8 **)(*a2 + 16LL), v41 == *(unsigned __int8 **)(*a2 + 8LL)) )
    {
      v13 = 0;
    }
    else
    {
      v13 = *v41;
      *(_QWORD *)(*a2 + 16LL) = v41 + 1;
    }
  }
  v42 = a2[2] - 1LL;
  a2[2] = v42;
  if ( (!a2[1] || v42 <= a2[1]) && (unsigned __int8)(v13 + 1) > 1u )
  {
    v43 = *(_QWORD *)(*a2 + 16LL);
    if ( v43 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v43 - 1;
  }
  if ( (v17 & 8) == 0 )
  {
    if ( v12 != a2[2] )
      *(_BYTE *)a2[3] = 0;
    v44 = (_BYTE *)a2[3];
    if ( v44 && !a2[2] )
      *v44 = 0;
    return 0;
  }
  if ( !sub_1E5DD0C5C94(v17, v11) )
  {
    if ( (v17 & 2) != 0 )
      v11 = -(__int64)v11;
    goto LABEL_103;
  }
  *(_BYTE *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 44) = 34;
  if ( (v17 & 1) == 0 )
  {
    v11 = -1;
LABEL_103:
    v47 = (_BYTE *)a2[3];
    if ( v47 && !a2[2] )
      *v47 = 0;
    return v11;
  }
  v46 = (_BYTE *)a2[3];
  if ( (v17 & 2) != 0 )
  {
    if ( v46 && !a2[2] )
      *v46 = 0;
    return 0x8000000000000000uLL;
  }
  else
  {
    if ( v46 && !a2[2] )
      *v46 = 0;
    return 0x7FFFFFFFFFFFFFFFLL;
  }
}

