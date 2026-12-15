// RVA 0x387fc0  size 1681 B  kind function
// class -
// symbol sub_1E5DCF87FC0  category unclassified
// body is Hex-Rays output, unmodified: 00387fc0.c
// RVA 0x387FC0  EA 0x1E5DCF87FC0  size 1681
// name sub_1E5DCF87FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF87FC0(__int64 a1, _QWORD *a2)
{
  unsigned int *v2; // r15
  unsigned int v3; // r14d
  __int64 v4; // r11
  __int64 v6; // rbx
  __int64 *v7; // rdi
  _DWORD *v8; // rax
  unsigned int v9; // r12d
  __int64 v10; // rsi
  char *v11; // rax
  char *v12; // r9
  _WORD *v13; // r15
  unsigned __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rcx
  char *v17; // rax
  char *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // esi
  __int64 v24; // rbx
  int v25; // ecx
  _BYTE *v26; // rax
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // r8
  unsigned __int16 v30; // cx
  unsigned int v31; // ebx
  __int64 v32; // rax
  char *v33; // rbx
  unsigned __int64 v34; // rdx
  __int64 v35; // r15
  unsigned int v36; // eax
  _DWORD *v37; // rbx
  int v38; // eax
  unsigned __int64 v39; // rbx
  __int64 v40; // r15
  int v41; // edi
  __int64 v42; // rcx
  __int64 v43; // rax
  int *v44; // rcx
  int v45; // eax
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  _QWORD *v48; // r9
  __int64 v49; // r10
  char *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // rdx
  int v55; // ecx
  unsigned int v57; // [rsp+30h] [rbp-69h] BYREF
  bool v58; // [rsp+34h] [rbp-65h]
  int v59; // [rsp+38h] [rbp-61h] BYREF
  int v60; // [rsp+3Ch] [rbp-5Dh]
  unsigned int v61; // [rsp+40h] [rbp-59h] BYREF
  __int64 v62; // [rsp+48h] [rbp-51h]
  unsigned __int64 v63; // [rsp+50h] [rbp-49h]
  char *v64; // [rsp+58h] [rbp-41h]
  unsigned __int64 v65; // [rsp+60h] [rbp-39h]
  __int64 v66; // [rsp+68h] [rbp-31h]
  __int64 v67; // [rsp+70h] [rbp-29h]
  unsigned __int64 v68; // [rsp+78h] [rbp-21h]
  char v69[8]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v70; // [rsp+88h] [rbp-11h]
  __int64 v71; // [rsp+90h] [rbp-9h] BYREF
  int v72; // [rsp+98h] [rbp-1h]
  unsigned __int16 v73; // [rsp+9Ch] [rbp+3h]
  _DWORD v74[4]; // [rsp+A0h] [rbp+7h] BYREF
  __int16 v75; // [rsp+B0h] [rbp+17h]
  unsigned __int16 v76; // [rsp+B2h] [rbp+19h]

  v2 = *(unsigned int **)(a1 + 1040);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 152);
  v6 = *(unsigned __int16 *)(a1 + 14);
  v7 = *(__int64 **)(a1 + 160);
  v70 = a2;
  v62 = v4;
  v57 = 0;
  v59 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v58 = 0;
  v60 = v6;
  if ( v2 )
  {
    v9 = *v2;
  }
  else
  {
    v57 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(a1 + 672))(a1, 1719034226, v7, v69);
    if ( v57 )
      return v57;
    v59 = BaseFeature::vfunc2((__int64)v7);
    v57 = sub_1E5DCF7A4A0(v7, byte_1E5DD197928, (__int64)&v71);
    if ( v57 )
      return v57;
    if ( (unsigned int)v6 < HIWORD(v72) )
      return 8;
    v58 = v73 == 4 * HIWORD(v71) + 6;
    v8 = sub_1E5DCF7CC10(v62, 144, (int *)&v57);
    *(_QWORD *)(a1 + 1040) = v8;
    if ( v57 )
      return v57;
    v9 = HIWORD(v71);
    v4 = v62;
    *v8 = HIWORD(v71);
  }
  v10 = v9;
  v66 = 32LL * v9;
  v67 = 16 * v6;
  v63 = (unsigned int)v6 * v9;
  v65 = (2LL * v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v68 = (4 * v63 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v2 )
    goto LABEL_47;
  *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 32LL) = ((2LL * v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                                             + 32
                                             + ((4 * v63 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                                             + 32LL * v9
                                             + 16 * v6
                                             + 5 * v9;
  v11 = (char *)sub_1E5DCF7CC10(v4, *(_DWORD *)(*(_QWORD *)(a1 + 1040) + 32LL), (int *)&v57);
  v12 = v11;
  v64 = v11;
  if ( v57 )
    return v57;
  v13 = v11 + 32;
  v14 = v65;
  v15 = v67;
  *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 24LL) = v11;
  *(_DWORD *)v11 = v9;
  *((_QWORD *)v11 + 2) = &v11[v14 + 32];
  v16 = v66;
  *((_DWORD *)v11 + 1) = -1;
  *((_DWORD *)v11 + 2) = v6;
  v17 = &v11[v16 + 32 + v14];
  v18 = (char *)v13 + v15 + v16 + v14;
  *((_QWORD *)v12 + 3) = v17;
  if ( (_DWORD)v6 )
  {
    v19 = 0;
    do
    {
      v19 += 16;
      *(_QWORD *)(v19 + *((_QWORD *)v12 + 3) - 16) = v18;
      v18 += 4 * v9;
      --v6;
    }
    while ( v6 );
  }
  v20 = *((_QWORD *)v12 + 3) + v15 + v68;
  if ( v9 )
  {
    v21 = 0;
    v22 = v9;
    do
    {
      v21 += 32;
      *(_QWORD *)(v21 + *((_QWORD *)v12 + 2) - 32) = v20;
      v20 += 5LL;
      --v22;
    }
    while ( v22 );
  }
  v57 = sub_1E5DCF7AAD0((__int64)v7, v59 + (unsigned int)WORD2(v71));
  if ( v57 )
    return v57;
  v23 = 0;
  v24 = *((_QWORD *)v64 + 2);
  if ( !v9 )
  {
LABEL_24:
    v28 = *(_QWORD *)(a1 + 1040);
    *(_QWORD *)(v28 + 40) = sub_1E5DCF7CE50(v62, 4, 0, v63, 0, (int *)&v57);
    if ( v57 )
      return v57;
    v30 = HIWORD(v72);
    if ( HIWORD(v72) && !*(_BYTE *)(*(_QWORD *)(a1 + 1040) + 48LL) )
    {
      v31 = BaseFeature::vfunc2((__int64)v7);
      sub_1E5DCF92160(a1);
      v57 = sub_1E5DCF7AAD0((__int64)v7, v31);
      if ( v57 )
        return v57;
      v30 = HIWORD(v72);
    }
    v32 = *(_QWORD *)(a1 + 1040);
    v33 = v64;
    v59 = 0;
    v10 = v9;
    v34 = *(_QWORD *)(v32 + 40);
    v35 = *((_QWORD *)v64 + 3);
    v63 = v34;
    if ( v30 )
    {
      v36 = 2 * (v58 + 2 * v9 + 2);
      v61 = v36;
      while ( 1 )
      {
        v57 = sub_1E5DCF79E20(v7, v36);
        if ( v57 )
          return v57;
        *(_DWORD *)(v35 + 8) = sub_1E5DCF7A100((__int64)v7);
        sub_1E5DCF7A100((__int64)v7);
        v37 = *(_DWORD **)v35;
        if ( v9 )
        {
          do
          {
            *v37++ = sub_1E5DCF7A060((__int64)v7);
            --v10;
          }
          while ( v10 );
        }
        if ( v58 )
          v38 = sub_1E5DCF7A100((__int64)v7);
        else
          v38 = 0xFFFF;
        v39 = v63;
        *(_DWORD *)(v35 + 12) = v38;
        sub_1E5DCF930C0(a1, v9, *(_QWORD *)v35, v39);
        v10 = v9;
        v63 = v39 + 4LL * v9;
        sub_1E5DCF79F60(v7);
        v35 += 16;
        v30 = HIWORD(v72);
        v34 = (unsigned int)(v59 + 1);
        v36 = v61;
        v59 = v34;
        if ( (unsigned int)v34 >= HIWORD(v72) )
        {
          v33 = v64;
          break;
        }
      }
    }
    if ( v60 != v30 )
    {
      v40 = *(_QWORD *)(a1 + 720);
      v41 = 17;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, unsigned int *, int *))(v40 + 352))(a1, 17, &v61, &v59)
        || (v41 = 2,
            (*(unsigned __int8 (__fastcall **)(__int64, __int64, unsigned int *, int *))(v40 + 352))(a1, 2, &v61, &v59)) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, unsigned int *, int *))(v40 + 352))(a1, 6, &v61, &v59) )
        {
          v42 = 2LL * HIWORD(v72);
          *(_DWORD *)(a1 + 1068) = v60;
          v43 = *((_QWORD *)v33 + 3);
          v34 = *(_QWORD *)(v43 + 8 * v42);
          *(_DWORD *)(v43 + 8 * v42 + 8) = v41;
          *(_DWORD *)(v43 + 8 * v42 + 12) = 6;
          v29 = *((_QWORD *)v33 + 2);
          if ( v9 )
          {
            v44 = (int *)(v29 + 12);
            v29 = v10;
            do
            {
              v45 = *v44;
              v44 += 8;
              *(_DWORD *)v34 = v45;
              v34 += 4LL;
              --v29;
            }
            while ( v29 );
          }
        }
      }
    }
    sub_1E5DCF92970(a1, v34, v29);
LABEL_47:
    v46 = v70;
    if ( v70 )
    {
      v47 = sub_1E5DCF7CC80(
              v62,
              *(const void **)(*(_QWORD *)(a1 + 1040) + 24LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 1040) + 32LL),
              (int *)&v57);
      v48 = v47;
      if ( !v57 )
      {
        v49 = v67;
        v50 = (char *)v47 + v65 + 32;
        v47[2] = v50;
        v51 = (__int64)&v50[v49 + v66];
        v47[3] = &v50[v66];
        if ( *((_DWORD *)v47 + 2) )
        {
          do
          {
            v52 = v3++;
            *(_QWORD *)(v47[3] + 16 * v52) = v51;
            v51 += 4 * v10;
          }
          while ( v3 < *((_DWORD *)v47 + 2) );
        }
        v53 = v47[2];
        v54 = v48[3] + v49 + v68;
        if ( v9 )
        {
          do
          {
            v55 = *(_DWORD *)(v53 + 20);
            *(_QWORD *)v53 = v54;
            switch ( v55 )
            {
              case 2003265652:
                *(_QWORD *)v53 = "Weight";
                break;
              case 2003072104:
                *(_QWORD *)v53 = "Width";
                break;
              case 1869640570:
                *(_QWORD *)v53 = "OpticalSize";
                break;
              case 1936486004:
                *(_QWORD *)v53 = "Slant";
                break;
              case 1769234796:
                *(_QWORD *)v53 = "Italic";
                break;
            }
            v54 += 5LL;
            v53 += 32;
            --v10;
          }
          while ( v10 );
        }
        *v46 = v48;
      }
    }
    return v57;
  }
  while ( 1 )
  {
    v57 = sub_1E5DCF7A4A0(v7, byte_1E5DD197950, (__int64)v74);
    if ( v57 )
      return v57;
    v25 = v74[0];
    *(_DWORD *)(v24 + 8) = v74[1];
    *(_DWORD *)(v24 + 12) = v74[2];
    *(_DWORD *)(v24 + 16) = v74[3];
    *(_DWORD *)(v24 + 24) = v76;
    v26 = *(_BYTE **)v24;
    *(_DWORD *)(v24 + 20) = v25;
    *v26 = HIBYTE(v25);
    *(_BYTE *)(*(_QWORD *)v24 + 1LL) = *(_BYTE *)(v24 + 22);
    *(_BYTE *)(*(_QWORD *)v24 + 2LL) = *(_BYTE *)(v24 + 21);
    *(_BYTE *)(*(_QWORD *)v24 + 3LL) = *(_BYTE *)(v24 + 20);
    *(_BYTE *)(*(_QWORD *)v24 + 4LL) = 0;
    *v13 = v75;
    v27 = *(_DWORD *)(v24 + 12);
    if ( *(_DWORD *)(v24 + 8) > v27 || v27 > *(_DWORD *)(v24 + 16) )
    {
      *(_DWORD *)(v24 + 8) = v27;
      *(_DWORD *)(v24 + 16) = v27;
    }
    v24 += 32;
    ++v13;
    if ( ++v23 >= v9 )
      goto LABEL_24;
  }
}

