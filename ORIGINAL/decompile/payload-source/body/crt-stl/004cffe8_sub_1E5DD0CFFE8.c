// RVA 0x4cffe8  size 1988 B  kind function
// class -
// symbol sub_1E5DD0CFFE8  category crt-stl
// body is Hex-Rays output, unmodified: 004cffe8.c
// RVA 0x4CFFE8  EA 0x1E5DD0CFFE8  size 1988
// name sub_1E5DD0CFFE8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CFFE8(__int64 *a1, _QWORD *a2, __int64 a3)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v8; // rcx
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // cl
  unsigned __int8 *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int8 *v14; // rax
  char v15; // dl
  _BYTE *v16; // r11
  unsigned __int64 v17; // rax
  char *v18; // rax
  unsigned __int8 v19; // r15
  __int64 v20; // r9
  char v21; // cl
  char *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  char *v26; // rax
  _BYTE *v27; // r14
  _BYTE *v28; // rsi
  char v29; // r10
  unsigned __int64 v30; // rax
  char *v31; // rax
  unsigned int v32; // eax
  unsigned __int64 v33; // rax
  char *v34; // rax
  unsigned __int64 v35; // rax
  char *v36; // rax
  char v37; // cl
  unsigned __int64 v38; // rax
  char *v39; // rax
  char i; // r8
  unsigned int v41; // eax
  unsigned __int64 v42; // rax
  bool v43; // zf
  char *v44; // rax
  unsigned __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  char v48; // cl
  int v49; // edi
  char *v50; // rax
  char v51; // al
  unsigned __int64 v52; // rax
  char v53; // r9
  char v54; // r8
  char *v55; // rax
  char v56; // al
  unsigned __int64 v57; // rax
  char *v58; // rax
  bool v59; // cc
  unsigned __int64 v60; // rax
  char *v61; // rax
  char v62; // al
  unsigned int v63; // edx
  unsigned __int64 v64; // rax
  char *v65; // rax
  unsigned int v66; // eax
  unsigned __int64 v67; // rax
  char *v68; // rax
  unsigned __int64 v69; // rax
  char *v70; // rax
  unsigned __int64 v71; // rax
  __int64 v72; // rax
  _BYTE *v73; // rax
  int v74; // edi
  __int64 v75; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v76[3]; // [rsp+28h] [rbp-18h] BYREF
  char v77; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  v5 = *a2;
  if ( !v5 || !a2[3] )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v8);
    return 7;
  }
  v75 = a2[2];
  v10 = v75 + 1;
  a2[2] = v75 + 1;
  if ( a2[1] && v10 > a2[1] || (v12 = *(unsigned __int8 **)(v5 + 16), v12 == *(unsigned __int8 **)(v5 + 8)) )
  {
    v11 = 0;
  }
  else
  {
    v11 = *v12;
    *(_QWORD *)(v5 + 16) = v12 + 1;
  }
  v76[0] = a2;
  v76[1] = &v77;
  v76[2] = &v75;
  while ( 1 )
  {
    v77 = v11;
    if ( !(unsigned int)sub_1E5DD0C6A20(v11, 8, a1) )
      break;
    v13 = a2[2] + 1LL;
    a2[2] = v13;
    if ( a2[1] && v13 > a2[1] || (v14 = *(unsigned __int8 **)(*a2 + 16LL), v14 == *(unsigned __int8 **)(*a2 + 8LL)) )
    {
      v11 = 0;
    }
    else
    {
      v11 = *v14;
      *(_QWORD *)(*a2 + 16LL) = v14 + 1;
    }
  }
  v15 = v77;
  v16 = (_BYTE *)(a3 + 776);
  *(_BYTE *)(a3 + 776) = v77 == 45;
  if ( ((v15 - 43) & 0xFD) == 0 )
  {
    v17 = a2[2] + 1LL;
    a2[2] = v17;
    if ( a2[1] && v17 > a2[1] || (v18 = *(char **)(*a2 + 16LL), v18 == *(char **)(*a2 + 8LL)) )
    {
      v15 = 0;
    }
    else
    {
      v15 = *v18;
      *(_QWORD *)(*a2 + 16LL) = v18 + 1;
    }
    v77 = v15;
  }
  if ( ((v15 - 73) & 0xDF) == 0 )
    return sub_1E5DD0D07AC(&v77, a2, v75);
  if ( ((v15 - 78) & 0xDF) == 0 )
    return sub_1E5DD0D095C(&v77, a2, v75);
  v19 = 0;
  if ( v15 == 48 )
  {
    v20 = a2[2];
    a2[2] = v20 + 1;
    if ( a2[1] && (unsigned __int64)(v20 + 1) > a2[1] || (v22 = *(char **)(*a2 + 16LL), v22 == *(char **)(*a2 + 8LL)) )
    {
      v21 = 0;
    }
    else
    {
      v21 = *v22;
      *(_QWORD *)(*a2 + 16LL) = v22 + 1;
      if ( v21 == 120 || v21 == 88 )
      {
        v19 = 1;
        v25 = a2[2] + 1LL;
        a2[2] = v25;
        if ( a2[1] && v25 > a2[1] || (v26 = *(char **)(*a2 + 16LL), v26 == *(char **)(*a2 + 8LL)) )
        {
          v15 = 0;
        }
        else
        {
          v15 = *v26;
          *(_QWORD *)(*a2 + 16LL) = v26 + 1;
        }
        v77 = v15;
        v75 = v20;
        goto LABEL_45;
      }
      v15 = v77;
    }
    v23 = a2[2] - 1LL;
    a2[2] = v23;
    if ( (!a2[1] || v23 <= a2[1]) && v21 != -1 && v21 != 0 )
    {
      v24 = *(_QWORD *)(*a2 + 16LL);
      if ( v24 != *(_QWORD *)*a2 )
      {
        *(_QWORD *)(*a2 + 16LL) = v24 - 1;
        v15 = v77;
      }
    }
  }
LABEL_45:
  v27 = (_BYTE *)(a3 + 8);
  v28 = (_BYTE *)(a3 + 8);
  v29 = 0;
  if ( v15 == 48 )
  {
    v29 = 1;
    while ( 1 )
    {
      v30 = a2[2] + 1LL;
      a2[2] = v30;
      if ( a2[1] )
      {
        if ( v30 > a2[1] )
          break;
      }
      v31 = *(char **)(*a2 + 16LL);
      if ( v31 == *(char **)(*a2 + 8LL) )
        break;
      v15 = *v31;
      *(_QWORD *)(*a2 + 16LL) = v31 + 1;
      v77 = v15;
      if ( v15 != 48 )
        goto LABEL_53;
    }
    v15 = 0;
    v77 = 0;
  }
LABEL_53:
  while ( 1 )
  {
    if ( (unsigned __int8)(v15 - 48) > 9u )
    {
      if ( (unsigned __int8)(v15 - 97) > 0x19u )
        v32 = (unsigned __int8)(v15 - 65) > 0x19u ? -1 : v15 - 55;
      else
        v32 = v15 - 87;
    }
    else
    {
      v32 = v15 - 48;
    }
    if ( v32 > (v19 != 0 ? 15 : 9) )
      break;
    v29 = 1;
    if ( v28 != v16 )
      *v28++ = v32;
    ++v4;
    v33 = a2[2] + 1LL;
    a2[2] = v33;
    if ( a2[1] && v33 > a2[1] || (v34 = *(char **)(*a2 + 16LL), v34 == *(char **)(*a2 + 8LL)) )
    {
      v15 = 0;
    }
    else
    {
      v15 = *v34;
      *(_QWORD *)(*a2 + 16LL) = v34 + 1;
    }
    v77 = v15;
  }
  if ( v15 == ***(_BYTE ***)(*a1 + 248) )
  {
    v35 = a2[2] + 1LL;
    a2[2] = v35;
    if ( a2[1] && v35 > a2[1] || (v36 = *(char **)(*a2 + 16LL), v36 == *(char **)(*a2 + 8LL)) )
    {
      v15 = 0;
    }
    else
    {
      v15 = *v36;
      *(_QWORD *)(*a2 + 16LL) = v36 + 1;
    }
    v77 = v15;
    v37 = v15;
    if ( v28 == v27 && v15 == 48 )
    {
      v29 = 1;
      while ( 1 )
      {
        --v4;
        v38 = a2[2] + 1LL;
        a2[2] = v38;
        if ( a2[1] )
        {
          if ( v38 > a2[1] )
            break;
        }
        v39 = *(char **)(*a2 + 16LL);
        if ( v39 == *(char **)(*a2 + 8LL) )
          break;
        v37 = *v39;
        *(_QWORD *)(*a2 + 16LL) = v39 + 1;
        v15 = v37;
        v77 = v37;
        if ( v37 != 48 )
          goto LABEL_84;
      }
      v37 = 0;
      v15 = 0;
      v77 = 0;
    }
LABEL_84:
    for ( i = v37; ; i = v15 )
    {
      if ( v37 < 48 || i > 57 )
      {
        if ( (unsigned __int8)(v15 - 97) > 0x19u )
          v41 = (unsigned __int8)(v15 - 65) > 0x19u ? -1 : v15 - 55;
        else
          v41 = v15 - 87;
      }
      else
      {
        v41 = v15 - 48;
      }
      if ( v41 > (v19 != 0 ? 15 : 9) )
        break;
      v29 = 1;
      if ( v28 != v16 )
        *v28++ = v41;
      v42 = a2[2] + 1LL;
      v43 = a2[1] == 0;
      a2[2] = v42;
      if ( !v43 && v42 > a2[1] || (v44 = *(char **)(*a2 + 16LL), v44 == *(char **)(*a2 + 8LL)) )
      {
        v15 = 0;
      }
      else
      {
        v15 = *v44;
        *(_QWORD *)(*a2 + 16LL) = v44 + 1;
      }
      v77 = v15;
      v37 = v15;
    }
  }
  if ( !v29 )
  {
    if ( (unsigned __int8)sub_1E5DD0D1710(v76) && v19 )
      return 2;
    return 7;
  }
  v45 = a2[2] - 1LL;
  a2[2] = v45;
  if ( (!a2[1] || v45 <= a2[1]) && v15 != -1 && v15 != 0 )
  {
    v46 = *(_QWORD *)(*a2 + 16LL);
    if ( v46 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v46 - 1;
  }
  v75 = a2[2];
  v47 = v75 + 1;
  a2[2] = v75 + 1;
  if ( a2[1] && v47 > a2[1] || (v50 = *(char **)(*a2 + 16LL), v50 == *(char **)(*a2 + 8LL)) )
  {
    v48 = 0;
    v49 = 0;
    goto LABEL_183;
  }
  v48 = *v50;
  *(_QWORD *)(*a2 + 16LL) = v50 + 1;
  v77 = v48;
  if ( v48 != 69 )
  {
    if ( v48 == 80 )
    {
LABEL_119:
      v51 = v19;
      goto LABEL_121;
    }
    if ( v48 != 101 )
    {
      v51 = 0;
      if ( v48 != 112 )
        goto LABEL_121;
      goto LABEL_119;
    }
  }
  v51 = v19 ^ 1;
LABEL_121:
  v49 = 0;
  if ( !v51 )
    goto LABEL_184;
  v52 = a2[2] + 1LL;
  a2[2] = v52;
  if ( a2[1] && v52 > a2[1] || (v55 = *(char **)(*a2 + 16LL), v55 == *(char **)(*a2 + 8LL)) )
  {
    v53 = 0;
    v54 = 0;
LABEL_142:
    v48 = 0;
    v62 = 0;
    goto LABEL_143;
  }
  v48 = *v55;
  *(_QWORD *)(*a2 + 16LL) = v55 + 1;
  v56 = v48;
  v77 = v48;
  v53 = v48;
  if ( v48 == 43 || v48 == 45 )
  {
    v57 = a2[2] + 1LL;
    a2[2] = v57;
    if ( a2[1] && v57 > a2[1] || (v58 = *(char **)(*a2 + 16LL), v58 == *(char **)(*a2 + 8LL)) )
    {
      v48 = 0;
    }
    else
    {
      v48 = *v58;
      *(_QWORD *)(*a2 + 16LL) = v58 + 1;
    }
    v77 = v48;
    v56 = v48;
  }
  v54 = 0;
  v59 = v56 < 48;
  if ( v56 != 48 )
    goto LABEL_145;
  v54 = 1;
  do
  {
    v60 = a2[2] + 1LL;
    a2[2] = v60;
    if ( a2[1] && v60 > a2[1] )
    {
      v49 = 0;
      goto LABEL_142;
    }
    v49 = 0;
    v61 = *(char **)(*a2 + 16LL);
    if ( v61 == *(char **)(*a2 + 8LL) )
      goto LABEL_142;
    v48 = *v61;
    *(_QWORD *)(*a2 + 16LL) = v61 + 1;
    v62 = v48;
    v77 = v48;
  }
  while ( v48 == 48 );
  while ( 1 )
  {
    v59 = v62 < 48;
LABEL_145:
    if ( v59 || v48 > 57 )
    {
      if ( (unsigned __int8)(v48 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v48 - 65) > 0x19u )
          goto LABEL_161;
        v63 = v48 - 55;
      }
      else
      {
        v63 = v48 - 87;
      }
    }
    else
    {
      v63 = v48 - 48;
    }
    if ( v63 >= 0xA )
      break;
    v54 = 1;
    v49 = v63 + 10 * v49;
    if ( v49 > 5200 )
    {
      v49 = 5201;
      goto LABEL_161;
    }
    v64 = a2[2] + 1LL;
    a2[2] = v64;
    if ( a2[1] && v64 > a2[1] || (v65 = *(char **)(*a2 + 16LL), v65 == *(char **)(*a2 + 8LL)) )
    {
      v48 = 0;
    }
    else
    {
      v48 = *v65;
      *(_QWORD *)(*a2 + 16LL) = v65 + 1;
    }
    v62 = v48;
LABEL_143:
    v77 = v48;
  }
  while ( 1 )
  {
LABEL_161:
    if ( (unsigned __int8)(v48 - 48) > 9u )
    {
      if ( (unsigned __int8)(v48 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v48 - 65) > 0x19u )
          break;
        v66 = v48 - 55;
      }
      else
      {
        v66 = v48 - 87;
      }
    }
    else
    {
      v66 = v48 - 48;
    }
    if ( v66 >= 0xA )
      break;
    v67 = a2[2] + 1LL;
    a2[2] = v67;
    if ( a2[1] && v67 > a2[1] || (v68 = *(char **)(*a2 + 16LL), v68 == *(char **)(*a2 + 8LL)) )
    {
      v48 = 0;
    }
    else
    {
      v48 = *v68;
      *(_QWORD *)(*a2 + 16LL) = v68 + 1;
    }
    v77 = v48;
  }
  if ( v53 == 45 )
    v49 = -v49;
  if ( v54 )
    goto LABEL_184;
  if ( !(unsigned __int8)sub_1E5DD0D1710(v76) )
    return 7;
  v69 = a2[2] + 1LL;
  a2[2] = v69;
  if ( a2[1] && v69 > a2[1] || (v70 = *(char **)(*a2 + 16LL), v70 == *(char **)(*a2 + 8LL)) )
  {
    v48 = 0;
  }
  else
  {
    v48 = *v70;
    *(_QWORD *)(*a2 + 16LL) = v70 + 1;
  }
LABEL_183:
  v77 = v48;
LABEL_184:
  v71 = a2[2] - 1LL;
  a2[2] = v71;
  if ( (!a2[1] || v71 <= a2[1]) && v48 != -1 && v48 != 0 )
  {
    v72 = *(_QWORD *)(*a2 + 16LL);
    if ( v72 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v72 - 1;
  }
  if ( v28 == v27 )
    return 2;
  do
  {
    v73 = v28 - 1;
    if ( *(v28 - 1) )
      break;
    --v28;
  }
  while ( v73 != v27 );
  if ( v28 == v27 )
    return 2;
  if ( v49 > 5200 )
    return 9;
  if ( v49 < -5200 )
    return 8;
  v74 = v4 * (v19 != 0 ? 4 : 1) + v49;
  if ( v74 > 5200 )
    return 9;
  if ( v74 >= -5200 )
  {
    *(_DWORD *)a3 = v74;
    *(_DWORD *)(a3 + 4) = (_DWORD)v28 - (_DWORD)v27;
    return v19;
  }
  return 8;
}

