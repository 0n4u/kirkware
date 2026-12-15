// RVA 0x3a07b0  size 1761 B  kind function
// class -
// symbol sub_1E5DCFA07B0  category unclassified
// body is Hex-Rays output, unmodified: 003a07b0.c
// RVA 0x3A07B0  EA 0x1E5DCFA07B0  size 1761
// name sub_1E5DCFA07B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA07B0(__int64 a1, __int64 *a2, int a3, _QWORD *a4, __int64 a5, char a6, unsigned int a7)
{
  __int64 v11; // r15
  unsigned int v12; // eax
  unsigned __int8 v13; // r15
  unsigned int v14; // r13d
  unsigned int v15; // ecx
  unsigned __int16 v16; // ax
  char v17; // al
  __int64 v18; // rbx
  int v20; // ebx
  int v21; // eax
  int v22; // edx
  __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r8
  bool v27; // zf
  int v28; // edx
  bool v29; // cc
  __int64 v30; // r12
  int v31; // r14d
  int v32; // eax
  _DWORD *v33; // rbx
  int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // edx
  __int64 *v38; // r8
  __int64 v39; // r9
  __int64 v40; // rbx
  unsigned int v41; // ebx
  char v42; // al
  unsigned __int16 v43; // ax
  __int64 v44; // rbx
  unsigned int v45; // edx
  char v46; // al
  __int64 v47; // rax
  __int128 v48; // [rsp+48h] [rbp-51h] BYREF
  __int128 v49; // [rsp+58h] [rbp-41h]
  __int128 v50; // [rsp+68h] [rbp-31h] BYREF
  __int64 v51[2]; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-11h]
  __int64 v53; // [rsp+98h] [rbp-1h]
  __int64 v54; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v55; // [rsp+E8h] [rbp+4Fh] BYREF
  unsigned int v56; // [rsp+F0h] [rbp+57h]
  __int64 v57; // [rsp+100h] [rbp+67h]

  v57 = a2[6];
  v11 = v57;
  memset(a4, 0, 0x1140u);
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v12 = BaseFeature::vfunc2((__int64)a2);
  a4[2] = v11;
  v13 = a7;
  *((_BYTE *)a4 + 44) = a7;
  v14 = v12;
  *a4 = a1;
  a4[1] = a2;
  *((_DWORD *)a4 + 6) = v12;
  v55 = sub_1E5DCF7A4A0(a2, byte_1E5DD1989D0, (__int64)a4);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  if ( v13 )
  {
    if ( *((_BYTE *)a4 + 36) != 2 || *((_BYTE *)a4 + 38) < 5u )
      goto LABEL_13;
    v16 = sub_1E5DCF7A940((__int64)a2, &v55);
    v15 = v55;
    *((_DWORD *)a4 + 10) = v16;
    if ( v15 )
      goto LABEL_15;
  }
  else
  {
    v17 = sub_1E5DCF7A430((__int64)a2, &v55);
    v15 = v55;
    if ( v55 )
      goto LABEL_15;
    if ( *((_BYTE *)a4 + 36) != 1 || *((_BYTE *)a4 + 38) < 4u || (unsigned __int8)v17 > 4u )
      goto LABEL_13;
  }
  v55 = sub_1E5DCF7AAD0((__int64)a2, v14 + *((unsigned __int8 *)a4 + 38));
  v15 = v55;
  if ( v55 )
  {
    if ( !a6 )
      goto LABEL_15;
    goto LABEL_13;
  }
  if ( v13 )
  {
    v20 = (_DWORD)a4 + 1312;
    *((_OWORD *)a4 + 82) = 0;
    *((_OWORD *)a4 + 83) = 0;
    *((_OWORD *)a4 + 84) = 0;
    v21 = BaseFeature::vfunc2((__int64)a2);
    v22 = *((_DWORD *)a4 + 10);
    *((_DWORD *)a4 + 335) = v22;
    *((_DWORD *)a4 + 334) = v21;
    v55 = sub_1E5DCF7AB30((__int64)a2, v22);
    v15 = v55;
    if ( v55 )
      goto LABEL_15;
    LOBYTE(v23) = 1;
    v55 = sub_1E5DCFA1470(a4 + 18, a2, v23, v13);
    v15 = v55;
    if ( v55 )
      goto LABEL_15;
    goto LABEL_34;
  }
  v55 = sub_1E5DCFA1470(a4 + 6, a2, 0, 0);
  v15 = v55;
  if ( v55 )
  {
    if ( !a6 )
      goto LABEL_15;
LABEL_13:
    v15 = 2;
LABEL_14:
    v55 = v15;
    goto LABEL_15;
  }
  v24 = *((_DWORD *)a4 + 16);
  if ( v24 > 1 && *((_DWORD *)a4 + 19) < v24 )
  {
    v15 = 3 - (a6 != 0);
    goto LABEL_14;
  }
  v20 = (_DWORD)a4 + 1312;
  v55 = sub_1E5DCFA1470(a4 + 164, a2, 0, 0);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  LOBYTE(v25) = 1;
  v55 = sub_1E5DCFA1470(&v48, a2, v25, 0);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  LOBYTE(v26) = 1;
  v55 = sub_1E5DCFA1470(a4 + 18, a2, v26, 0);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v55 = sub_1E5DCFA1210(&v48, a4 + 185, a4 + 186, a4 + 187);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  if ( *((_DWORD *)a4 + 16) > *((_DWORD *)a4 + 332) )
    goto LABEL_93;
LABEL_34:
  v27 = a6 == 0;
  *((_DWORD *)a4 + 368) = v49;
  if ( v27 )
  {
    v28 = 0;
    v29 = *((_DWORD *)a4 + 16) <= 1u;
    v56 = 0;
    if ( !v29 )
      goto LABEL_93;
  }
  else
  {
    v28 = (unsigned __int16)a3;
    v56 = (unsigned __int16)a3;
    if ( a3 > 0 && (unsigned int)(unsigned __int16)a3 >= *((_DWORD *)a4 + 16) )
    {
      v15 = 6;
      goto LABEL_14;
    }
    *((_DWORD *)a4 + 7) = *((_DWORD *)a4 + 16);
  }
  if ( a3 < 0 )
    goto LABEL_15;
  v30 = a5;
  v31 = 4096;
  v32 = 4096;
  if ( v13 )
    v32 = 12288;
  v55 = sub_1E5DCFA2F90((int)a4 + 1504, v20, v28, (_DWORD)a2, v14, v32, (__int64)a4, a5);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v33 = a4 + 202;
  v55 = sub_1E5DCF7AAD0((__int64)a2, v14 + *((_DWORD *)a4 + 404));
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v55 = sub_1E5DCFA1470(a4 + 158, a2, 0, v13);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  if ( *((_DWORD *)a4 + 409) == 0xFFFF && !v13 )
  {
    *((_DWORD *)a4 + 556) = 0;
    goto LABEL_81;
  }
  v55 = sub_1E5DCFA33C0(a4 + 547, a2, v14, *((unsigned int *)a4 + 421));
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v55 = sub_1E5DCF7AAD0((__int64)a2, v14 + *((_DWORD *)a4 + 417));
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v55 = sub_1E5DCFA1470(v51, a2, 0, v13);
  v15 = v55;
  if ( v55 )
    goto LABEL_15;
  v34 = v52;
  if ( v52 <= 0x100 )
  {
    v35 = v57;
    *((_DWORD *)a4 + 556) = v52;
    v36 = sub_1E5DCF7CE50(v35, 720, 0, v34, 0, (int *)&v55);
    v15 = v55;
    if ( !v55 )
    {
      v37 = v52;
      if ( v52 )
      {
        v38 = a4 + 279;
        v39 = v52;
        do
        {
          *v38++ = v36;
          v36 += 720;
          --v39;
        }
        while ( v39 );
      }
      v40 = 0;
      if ( v37 )
      {
        if ( v13 )
          v31 = 0x4000;
        do
        {
          v55 = sub_1E5DCFA2F90(a4[v40 + 279], (unsigned int)v51, v40, (_DWORD)a2, v14, v31, (__int64)a4, v30);
          v15 = v55;
          if ( v55 )
            goto LABEL_75;
          v37 = v52;
          v40 = (unsigned int)(v40 + 1);
        }
        while ( (unsigned int)v40 < v52 );
      }
      if ( v13 && v37 <= 1 )
        goto LABEL_75;
      v41 = *((_DWORD *)a4 + 320);
      a7 = sub_1E5DCF7AAD0((__int64)a2, v14 + *((_DWORD *)a4 + 418));
      v15 = a7;
      if ( !a7 )
      {
        v42 = sub_1E5DCF7A430((__int64)a2, &a7);
        v15 = a7;
        if ( !a7 )
        {
          *((_BYTE *)a4 + 4280) = v42;
          *((_DWORD *)a4 + 1076) = 0;
          if ( v42 )
          {
            if ( v42 != 3 )
            {
              v15 = 3;
              goto LABEL_74;
            }
            v43 = sub_1E5DCF7A940((__int64)a2, &a7);
            v15 = a7;
            if ( a7 )
              goto LABEL_74;
            if ( !v43 )
            {
              v15 = 3;
              goto LABEL_74;
            }
            v41 = v43 + 2 * (v43 + 1);
          }
          *((_DWORD *)a4 + 1074) = v41;
          v15 = sub_1E5DCF79FB0(a2, v41, a4 + 536);
        }
      }
LABEL_74:
      v55 = v15;
    }
  }
LABEL_75:
  if ( v51[0] )
  {
    v44 = *(_QWORD *)(v51[0] + 48);
    if ( v54 )
      sub_1E5DCF7AA80(v51[0], &v54);
    sub_1E5DCF7CD10(v44, v53);
    v15 = v55;
  }
  if ( !v15 )
  {
    v33 = a4 + 202;
LABEL_81:
    if ( *v33 )
    {
      *((_DWORD *)a4 + 8) = *((_DWORD *)a4 + 320);
      v55 = sub_1E5DCFA1210(a4 + 18, a4 + 183, 0, 0);
      v15 = v55;
      if ( !v55 )
      {
        if ( v13
          || (v45 = *((_DWORD *)a4 + 8)) == 0
          || (*((_DWORD *)a4 + 409) == 0xFFFF || !a6 ? (v46 = 0) : (v46 = 1),
              (v55 = sub_1E5DCF9FDA0((__int64)(a4 + 154), v45, a2, v14, *((_DWORD *)a4 + 402), v46), (v15 = v55) == 0)
           && (*((_DWORD *)a4 + 409) != 0xFFFF
            || (v55 = sub_1E5DCFA00C0(
                        (_DWORD *)a4 + 48,
                        (__int64)(a4 + 154),
                        *((_DWORD *)a4 + 8),
                        a2,
                        v14,
                        *((_DWORD *)a4 + 403)),
                (v15 = v55) == 0))) )
        {
          v47 = sub_1E5DCFA1160(a4, v56);
          v15 = v55;
          a4[182] = v47;
        }
      }
      goto LABEL_15;
    }
LABEL_93:
    v15 = 3;
    goto LABEL_14;
  }
LABEL_15:
  if ( !(_QWORD)v48 )
    return v15;
  v18 = *(_QWORD *)(v48 + 48);
  if ( *((_QWORD *)&v50 + 1) )
    sub_1E5DCF7AA80(v48, (_QWORD *)&v50 + 1);
  sub_1E5DCF7CD10(v18, v50);
  return v55;
}

