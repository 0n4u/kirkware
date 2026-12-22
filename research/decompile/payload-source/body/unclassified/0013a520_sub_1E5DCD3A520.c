// RVA 0x13a520  size 1519 B  kind function
// class -
// symbol sub_1E5DCD3A520  category unclassified
// body is Hex-Rays output, unmodified: 0013a520.c
// RVA 0x13A520  EA 0x1E5DCD3A520  size 1519
// name sub_1E5DCD3A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3A520(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5)
{
  __int64 *v5; // r14
  char v6; // r13
  __int64 v8; // rax
  __int64 *v9; // r12
  __int64 *v10; // r15
  char *v11; // rax
  char v12; // bp
  char *v13; // rax
  _DWORD *v14; // rsi
  char v15; // bl
  char *v16; // rax
  char v17; // cl
  char *v18; // rax
  char v19; // cl
  char *v20; // rax
  __int64 v21; // r8
  int v22; // ecx
  int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // r10d
  __int64 v27; // r9
  __int64 v28; // r13
  unsigned __int8 *v29; // r12
  _BYTE *v30; // rax
  _BYTE *v31; // rbx
  int v32; // r15d
  unsigned __int8 *v33; // rax
  unsigned __int8 v34; // si
  unsigned __int8 *v35; // rax
  int v36; // ebp
  unsigned __int8 v37; // si
  char v38; // al
  char v39; // r10
  char v40; // r11
  char v41; // r14
  __int64 v42; // rcx
  int v43; // esi
  int v44; // esi
  int v45; // r14d
  int v46; // r15d
  unsigned __int8 *v47; // rax
  unsigned __int8 v48; // si
  unsigned __int8 *v49; // rax
  bool v50; // cc
  unsigned __int8 v51; // r14
  unsigned __int8 v52; // si
  char v53; // al
  char v54; // r10
  char v55; // r11
  char v56; // bp
  __int64 v57; // rcx
  int v58; // esi
  int v59; // esi
  int v60; // ebp
  _BYTE v62[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v63[4]; // [rsp+24h] [rbp-74h] BYREF
  int v64; // [rsp+28h] [rbp-70h]
  int v65; // [rsp+2Ch] [rbp-6Ch]
  __int64 v66; // [rsp+30h] [rbp-68h]
  _BYTE *v67; // [rsp+38h] [rbp-60h]
  __int64 v68; // [rsp+40h] [rbp-58h] BYREF

  v5 = &v68;
  v6 = 0;
  v8 = 0;
  do
  {
    if ( v8 == 10 )
      return 0;
    v9 = v5;
    v66 = v8 + 1;
    v10 = v5;
    v11 = *(char **)(a1 + 192);
    v5 = (__int64 *)((char *)v5 + 3);
    if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v13 = *(char **)(a1 + 192);
        v12 = *v13;
        v11 = v13 + 1;
        *(_QWORD *)(a1 + 192) = v11;
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = *v11++;
      *(_QWORD *)(a1 + 192) = v11;
    }
    v14 = (_DWORD *)(a1 + 48);
    if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *v14 )
      {
        sub_1E5DCD2EF60(a1);
        v16 = *(char **)(a1 + 192);
        v15 = *v16;
        v11 = v16 + 1;
        *(_QWORD *)(a1 + 192) = v11;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = *v11++;
      *(_QWORD *)(a1 + 192) = v11;
    }
    *(_BYTE *)v9 = v15;
    if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *v14 )
      {
        sub_1E5DCD2EF60(a1);
        v18 = *(char **)(a1 + 192);
        v17 = *v18;
        v11 = v18 + 1;
        *(_QWORD *)(a1 + 192) = v11;
      }
      else
      {
        v17 = 0;
      }
    }
    else
    {
      v17 = *v11++;
      *(_QWORD *)(a1 + 192) = v11;
    }
    *((_BYTE *)v10 + 1) = v17;
    if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v20 = *(char **)(a1 + 192);
        v19 = *v20;
        *(_QWORD *)(a1 + 192) = v20 + 1;
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v19 = *v11;
      *(_QWORD *)(a1 + 192) = v11 + 1;
    }
    *((_BYTE *)v10 + 2) = v19;
    v6 |= v19;
    if ( *(_QWORD *)(a1 + 16) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
        goto LABEL_27;
      if ( !*(_DWORD *)(a1 + 48) )
        return 0;
    }
    if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
      return 0;
LABEL_27:
    if ( v15 != 8 )
      return 0;
    v8 = v66;
  }
  while ( v12 );
  v21 = a5;
  *a4 = ((v6 & 0x10) != 0) + 3;
  v22 = 0;
  v64 = 0;
  if ( a3 <= 0 )
    return v21;
  v23 = a2;
  v24 = 0;
  v25 = v66;
  v26 = a3;
  v65 = 0;
  v27 = (unsigned int)(4 * a2);
  while ( 2 )
  {
    v28 = 0;
    if ( v25 <= 0 )
    {
LABEL_103:
      ++v22;
      v24 = (unsigned int)(v27 + v24);
      v64 = v22;
      v65 = v24;
      if ( v22 >= v26 )
        return v21;
      continue;
    }
    break;
  }
  v29 = (unsigned __int8 *)&v68 + 2;
  v30 = (_BYTE *)(v21 + (int)v24);
  v67 = v30;
  while ( 2 )
  {
    v31 = v30;
    if ( !*(v29 - 1) )
    {
      v59 = 0;
      if ( v23 > 0 )
      {
        v60 = *v29;
        do
        {
          if ( !sub_1E5DCD3A450(a1, v60, (__int64)v31) )
            return 0;
          ++v59;
          v31 += 4;
        }
        while ( v59 < v23 );
      }
LABEL_101:
      v30 = v67;
      ++v28;
      v29 += 3;
      if ( v28 >= v66 )
      {
        v25 = v66;
        v27 = (unsigned int)(4 * v23);
        v22 = v64;
        LODWORD(v24) = v65;
        v21 = a5;
        v26 = a3;
        goto LABEL_103;
      }
      continue;
    }
    break;
  }
  if ( *(v29 - 1) == 1 )
  {
    v46 = v23;
    if ( v23 <= 0 )
      goto LABEL_101;
    while ( 1 )
    {
      v47 = *(unsigned __int8 **)(a1 + 192);
      if ( (unsigned __int64)v47 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v49 = *(unsigned __int8 **)(a1 + 192);
          v48 = *v49;
          *(_QWORD *)(a1 + 192) = v49 + 1;
        }
        else
        {
          v48 = 0;
        }
      }
      else
      {
        v48 = *v47;
        *(_QWORD *)(a1 + 192) = v47 + 1;
      }
      if ( !*(_QWORD *)(a1 + 16) )
        goto LABEL_80;
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 32))(
             *(_QWORD *)(a1 + 40),
             v24,
             v21,
             v27) )
      {
        break;
      }
LABEL_81:
      v50 = v48 <= (unsigned int)v46;
      v51 = v48;
      v52 = *v29;
      if ( !v50 )
        v51 = v46;
      if ( !sub_1E5DCD3A450(a1, *v29, (__int64)v63) )
        return 0;
      if ( v51 )
      {
        v53 = v63[0];
        v54 = v63[3];
        v55 = v63[2];
        v56 = v63[1];
        v24 = v52 & 0x80;
        v21 = v52 & 0x40;
        v57 = v51;
        v27 = v52 & 0x20;
        v58 = v52 & 0x10;
        do
        {
          if ( (_DWORD)v24 )
            *v31 = v53;
          if ( (_DWORD)v21 )
            v31[1] = v56;
          if ( (_DWORD)v27 )
            v31[2] = v55;
          if ( v58 )
            v31[3] = v54;
          v31 += 4;
          --v57;
        }
        while ( v57 );
      }
      v46 -= v51;
      if ( v46 <= 0 )
      {
        v23 = a2;
        goto LABEL_101;
      }
    }
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
LABEL_80:
    if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
      return 0;
    goto LABEL_81;
  }
  if ( *(v29 - 1) != 2 )
    return 0;
  v32 = v23;
  if ( v23 <= 0 )
    goto LABEL_101;
  while ( 1 )
  {
    v33 = *(unsigned __int8 **)(a1 + 192);
    if ( (unsigned __int64)v33 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v35 = *(unsigned __int8 **)(a1 + 192);
        v34 = *v35;
        *(_QWORD *)(a1 + 192) = v35 + 1;
      }
      else
      {
        v34 = 0;
      }
    }
    else
    {
      v34 = *v33;
      *(_QWORD *)(a1 + 192) = v33 + 1;
    }
    if ( *(_QWORD *)(a1 + 16) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 32))(
              *(_QWORD *)(a1 + 40),
              v24,
              v21,
              v27) )
        goto LABEL_46;
      if ( !*(_DWORD *)(a1 + 48) )
        return 0;
    }
    if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
      return 0;
LABEL_46:
    if ( v34 >= 0x80u )
    {
      if ( v34 == 0x80 )
        v36 = sub_1E5DCD2F110(a1);
      else
        v36 = v34 - 127;
      if ( v36 > v32 )
        return 0;
      v37 = *v29;
      if ( !sub_1E5DCD3A450(a1, *v29, (__int64)v62) )
        return 0;
      if ( v36 > 0 )
      {
        v38 = v62[0];
        v39 = v62[3];
        v40 = v62[2];
        v41 = v62[1];
        v24 = v37 & 0x80;
        v21 = v37 & 0x40;
        v42 = (unsigned int)v36;
        v27 = v37 & 0x20;
        v43 = v37 & 0x10;
        do
        {
          if ( (_DWORD)v24 )
            *v31 = v38;
          if ( (_DWORD)v21 )
            v31[1] = v41;
          if ( (_DWORD)v27 )
            v31[2] = v40;
          if ( v43 )
            v31[3] = v39;
          v31 += 4;
          --v42;
        }
        while ( v42 );
      }
      goto LABEL_69;
    }
    v36 = v34 + 1;
    if ( v36 > (unsigned int)v32 )
      return 0;
    v44 = 0;
    if ( v36 )
      break;
LABEL_69:
    v32 -= v36;
    if ( v32 <= 0 )
    {
      v23 = a2;
      goto LABEL_101;
    }
  }
  v45 = *v29;
  while ( sub_1E5DCD3A450(a1, v45, (__int64)v31) )
  {
    ++v44;
    v31 += 4;
    if ( v44 >= v36 )
      goto LABEL_69;
  }
  return 0;
}

