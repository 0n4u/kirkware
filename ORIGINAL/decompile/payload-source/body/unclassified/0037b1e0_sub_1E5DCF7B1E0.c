// RVA 0x37b1e0  size 1295 B  kind function
// class -
// symbol sub_1E5DCF7B1E0  category unclassified
// body is Hex-Rays output, unmodified: 0037b1e0.c
// RVA 0x37B1E0  EA 0x1E5DCF7B1E0  size 1295
// name sub_1E5DCF7B1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7B1E0(__int64 *a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // rsi
  __int64 v7; // r9
  int v9; // ecx
  unsigned int v11; // r13d
  __int64 v12; // rsi
  unsigned int *v13; // rbp
  unsigned int *v14; // r12
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int *v16; // r14
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ebp
  unsigned int v20; // r8d
  __int64 v21; // rdx
  unsigned int (__fastcall *v22)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v23; // rcx
  int v24; // ecx
  __int64 v25; // r14
  unsigned int v26; // edi
  unsigned int v27; // r15d
  __int64 v28; // r12
  unsigned int v29; // esi
  unsigned int (__fastcall *v30)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v31; // esi
  __int64 v32; // rdx
  unsigned int (__fastcall *v33)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v34; // rcx
  __int64 v35; // rdx
  unsigned int (__fastcall *v36)(__int64, __int64, int *, __int64); // rax
  unsigned __int8 *v37; // rax
  unsigned int v38; // r10d
  unsigned int v39; // r9d
  unsigned int v40; // r8d
  unsigned int v41; // esi
  __int64 v42; // r11
  __int64 v43; // rax
  __int64 v44; // rdi
  __int64 v45; // rdi
  __int64 v46; // rdi
  __int64 v47; // rdi
  __int64 v48; // rdi
  unsigned int v49; // esi
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // rdi
  int v53; // r9d
  __int64 v54; // [rsp+28h] [rbp-70h]
  int v55; // [rsp+30h] [rbp-68h]
  _BYTE v56[4]; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v57[4]; // [rsp+38h] [rbp-60h] BYREF
  int v58; // [rsp+3Ch] [rbp-5Ch]
  __int64 v59; // [rsp+40h] [rbp-58h]
  __int64 v60; // [rsp+48h] [rbp-50h]
  __int64 v61; // [rsp+50h] [rbp-48h]
  int v62; // [rsp+A0h] [rbp+8h]
  __int64 v63; // [rsp+B0h] [rbp+18h]

  v63 = a3;
  v62 = (int)a1;
  v6 = a4;
  v7 = *a1;
  v9 = 0;
  v61 = v7;
  if ( a5 != -1 )
    v9 = a5;
  v58 = v9;
  if ( v9 )
    return 1;
  v11 = 0;
  v60 = v6;
  if ( (int)v6 <= 0 )
    goto LABEL_24;
  v12 = 0;
  v13 = (unsigned int *)(a2 + 8);
  v14 = (unsigned int *)(a2 + 12);
  while ( 1 )
  {
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
    v16 = v13;
    v17 = *(_DWORD *)(a3 + 4 * v12);
    if ( v15 )
    {
      v18 = v15(a2, v17, 0, 0);
      v14 = (unsigned int *)(a2 + 12);
      v19 = v18 != 0 ? 0x55 : 0;
      if ( v18 )
        return v19;
    }
    else if ( v17 > *v13 )
    {
      return 85;
    }
    *v14 = v17;
    v20 = 0;
    v21 = *(unsigned int *)(a2 + 12);
    v14 = (unsigned int *)(a2 + 12);
    v13 = v16;
    if ( (int)v21 + 3 >= *v16 )
      return 85;
    v22 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
    if ( v22 )
    {
      if ( v22(a2, v21, v56, 4) != 4 )
        return 85;
      LODWORD(v21) = *(_DWORD *)(a2 + 12);
      v23 = v56;
LABEL_16:
      v20 = v23[3] | ((v23[2] | ((v23[1] | (*v23 << 8)) << 8)) << 8);
      goto LABEL_17;
    }
    v23 = (unsigned __int8 *)(*(_QWORD *)a2 + v21);
    if ( v23 )
      goto LABEL_16;
LABEL_17:
    *(_DWORD *)(a2 + 12) = v21 + 4;
    if ( v20 > 0xFFFFFF || 0xFFFFFF - v20 < v11 + 6 )
      return 9;
    ++v12;
    v11 += v20 + 6;
    if ( v12 >= v60 )
      break;
    a3 = v63;
  }
  LODWORD(v6) = a4;
  v7 = v61;
LABEL_24:
  v24 = v11 + 2;
  if ( v11 + 2 < 6 )
    return 10;
  v19 = 0;
  v25 = 0;
  if ( v24 <= 0 )
  {
    if ( v24 >= 0 )
      goto LABEL_29;
    return 6;
  }
  else
  {
    v19 = 64;
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v7 + 8))(v7, (unsigned int)v24);
    if ( v25 )
      v19 = 0;
LABEL_29:
    if ( !v19 )
    {
      *(_WORD *)(v25 + 4) = 0;
      v19 = 1;
      v55 = 1;
      *(_DWORD *)v25 = 384;
      v26 = 6;
      v59 = 2;
      v27 = 0;
      if ( (int)v6 > 0 )
      {
        v28 = 0;
        while ( 1 )
        {
          v29 = *(_DWORD *)(v63 + 4 * v28);
          v30 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
          if ( v30 )
          {
            if ( v30(a2, v29, 0, 0) )
              goto LABEL_69;
          }
          else if ( v29 > *(_DWORD *)(a2 + 8) )
          {
            goto LABEL_69;
          }
          *(_DWORD *)(a2 + 12) = v29;
          v31 = 0;
          v32 = *(unsigned int *)(a2 + 12);
          if ( (unsigned int)(v32 + 3) >= *(_DWORD *)(a2 + 8) )
            goto LABEL_69;
          v33 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
          if ( v33 )
            break;
          v34 = (unsigned __int8 *)(*(_QWORD *)a2 + v32);
          if ( v34 )
            goto LABEL_43;
LABEL_44:
          v35 = (unsigned int)(v32 + 4);
          *(_DWORD *)(a2 + 12) = v35;
          if ( v31 > 0x7FFFFFFF || (unsigned int)(v35 + 1) >= *(_DWORD *)(a2 + 8) )
            goto LABEL_69;
          v36 = *(unsigned int (__fastcall **)(__int64, __int64, int *, __int64))(a2 + 32);
          if ( v36 )
          {
            if ( v36(a2, v35, &a5, 2) != 2 )
              goto LABEL_69;
            LODWORD(v35) = *(_DWORD *)(a2 + 12);
            v37 = (unsigned __int8 *)&a5;
          }
          else
          {
            v38 = 0;
            v37 = (unsigned __int8 *)((unsigned int)v35 + *(_QWORD *)a2);
            if ( !v37 )
              goto LABEL_51;
          }
          v38 = *v37 << 8;
LABEL_51:
          v39 = v38 >> 8;
          *(_DWORD *)(a2 + 12) = v35 + 2;
          if ( v38 >> 8 )
          {
            v40 = v31 - 2;
            if ( v31 <= 2 )
              v40 = 0;
            if ( v39 == v55 )
            {
              v27 += v40;
            }
            else
            {
              v41 = v59;
              v42 = (unsigned int)(v59 + 3);
              if ( (unsigned int)v42 > v11 + 2 )
                goto LABEL_69;
              *(_BYTE *)(v42 + v25) = HIBYTE(v27);
              *(_BYTE *)(v41 + v25) = v27;
              *(_BYTE *)(v41 + 1 + v25) = BYTE1(v27);
              *(_BYTE *)(v41 + 2 + v25) = BYTE2(v27);
              if ( v39 == 5 )
                goto LABEL_66;
              if ( v26 + 6 > v11 + 2 )
                goto LABEL_69;
              v43 = v26;
              v44 = v26 + 1;
              v55 = v38 >> 8;
              v27 = v40;
              *(_BYTE *)(v43 + v25) = 0x80;
              *(_BYTE *)(v44 + v25) = BYTE1(v38);
              v45 = (unsigned int)(v44 + 1);
              v59 = (unsigned int)v45;
              *(_BYTE *)(v45 + v25) = 0;
              v46 = (unsigned int)(v45 + 1);
              *(_BYTE *)(v46 + v25) = 0;
              v47 = (unsigned int)(v46 + 1);
              *(_BYTE *)(v47 + v25) = 0;
              v48 = (unsigned int)(v47 + 1);
              *(_BYTE *)(v48 + v25) = 0;
              v26 = v48 + 1;
            }
            if ( v26 > v11 )
              goto LABEL_69;
            v49 = v40 + v26;
            if ( v40 + v26 > v11 || (unsigned int)sub_1E5DCF7A320(a2, (void *)(v25 + v26), v40) )
              goto LABEL_69;
            v26 = v49;
          }
          if ( ++v28 >= v60 )
            goto LABEL_65;
        }
        if ( v33(a2, v32, v57, 4) != 4 )
          goto LABEL_69;
        LODWORD(v32) = *(_DWORD *)(a2 + 12);
        v34 = v57;
LABEL_43:
        v31 = v34[3] | ((v34[2] | ((v34[1] | (*v34 << 8)) << 8)) << 8);
        goto LABEL_44;
      }
LABEL_65:
      v41 = v59;
LABEL_66:
      if ( v26 + 2 <= v11 + 2 )
      {
        v50 = v26;
        v51 = v41 + 3;
        v52 = v26 + 1;
        *(_BYTE *)(v50 + v25) = 0x80;
        *(_BYTE *)(v52 + v25) = 3;
        if ( (unsigned int)v51 <= v11 + 2 )
        {
          v53 = v58;
          *(_BYTE *)(v41 + v25) = v27;
          *(_BYTE *)(v41 + 1 + v25) = BYTE1(v27);
          *(_BYTE *)(v41 + 2 + v25) = BYTE2(v27);
          v54 = a6;
          *(_BYTE *)(v51 + v25) = HIBYTE(v27);
          return sub_1E5DCF7E730(v62, v25, (int)v52 + 1, v53, (__int64)"type1", v54);
        }
      }
LABEL_69:
      (*(void (__fastcall **)(__int64, __int64))(v61 + 16))(v61, v25);
    }
  }
  return v19;
}

