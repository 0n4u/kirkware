// RVA 0x1ECA40  EA 0x1E5DCDECA40  size 1956
// name sub_1E5DCDECA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDECA40(unsigned __int64 a1, float a2, float a3, __int64 **a4, int a5, __int64 a6)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v10; // r15
  _BYTE *v11; // r8
  int v12; // r9d
  __int64 *v13; // rsi
  __int64 **v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // r12
  float v17; // xmm7_4
  float v18; // xmm6_4
  __int64 v19; // rdi
  __int64 v20; // rax
  float v21; // xmm1_4
  float v22; // xmm0_4
  __int64 *v23; // rdi
  __int64 *v24; // rbx
  float v25; // xmm12_4
  float v26; // xmm14_4
  float v27; // xmm6_4
  float v28; // xmm7_4
  __int64 v29; // rax
  float v30; // xmm8_4
  float v31; // xmm7_4
  _BYTE *v32; // r8
  int v33; // r9d
  __int64 v34; // r10
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // rax
  __int64 v38; // rcx
  float v39; // xmm6_4
  _BYTE *v40; // r8
  int v41; // r9d
  __int64 v42; // r10
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  _BYTE *v46; // r8
  int v47; // r9d
  __int64 v48; // r10
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  float v52; // xmm6_4
  __int64 v53; // r10
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 *v57; // rbx
  __int64 *v58; // rdi
  __int64 v59; // rax
  float v60; // xmm6_4
  unsigned int v61; // ecx
  __int64 v62; // r10
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v73; // [rsp+70h] [rbp-98h]
  __int64 v74; // [rsp+78h] [rbp-90h] BYREF
  __int64 v75; // [rsp+80h] [rbp-88h]
  __int64 v76; // [rsp+88h] [rbp-80h] BYREF
  __int64 v77; // [rsp+90h] [rbp-78h]
  __int128 v78; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 i; // [rsp+178h] [rbp+70h] BYREF

  i = a1;
  v6 = qword_1E5DD3EA8C8;
  v7 = a6;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v6 + 16456);
  sub_1E5DCDF77D0(*(_QWORD *)(v10 + 664), *(_QWORD *)(*(_QWORD *)(v7 + 64) + 8LL));
  sub_1E5DCDD3070(v7);
  v13 = a4[1];
  v14 = a4 + 1;
  v15 = *a4;
  v16 = 0;
  v17 = 0.0;
  v18 = 0.0;
  if ( *a4 != v13 )
  {
    v19 = qword_1E5DD3EA8C8;
    do
    {
      v20 = (__int64)v15;
      if ( (unsigned __int64)v15[3] > 0xF )
        v20 = *v15;
      v21 = *(float *)(v19 + 15744);
      if ( v20 )
      {
        sub_1E5DCDFF070(*(_QWORD *)(v19 + 15736), (unsigned int)&i, (_DWORD)v11, v12, -1082130432, v20, 0, 0);
        v21 = *((float *)&i + 1);
        v22 = (float)(int)(float)(*(float *)&i + 0.99998999);
        *(float *)&i = v22;
      }
      else
      {
        v22 = 0.0;
      }
      v15 += 5;
      v17 = v17 + v22;
      v18 = fmaxf(v18, v21);
    }
    while ( v15 != v13 );
    v14 = a4 + 1;
  }
  v23 = a4[1];
  v24 = *a4;
  v25 = a2 - (float)(v17 * 0.5);
  v26 = a3 - (float)(v18 * 0.5);
  v27 = v25;
  *(float *)&i = v25;
  v28 = v26;
  if ( v24 != v23 )
  {
    v70 = 0;
    LODWORD(v71) = 0;
    v72 = 0;
    LODWORD(v73) = 0;
    v74 = 0;
    LODWORD(v75) = 0;
    v76 = 0;
    LODWORD(v77) = 0;
    do
    {
      v29 = (__int64)v24;
      if ( (unsigned __int64)v24[3] > 0xF )
        v29 = *v24;
      if ( v29 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
          (unsigned int)&a6,
          (_DWORD)v11,
          v12,
          -1082130432,
          v29,
          0,
          0);
        v30 = (float)(int)(float)(*(float *)&a6 + 0.99998999);
        *(float *)&a6 = v30;
      }
      else
      {
        v30 = 0.0;
      }
      v31 = v28 + 1.0;
      *((float *)&i + 1) = v31;
      *((float *)&v71 + 1) = (float)*((unsigned __int8 *)v24 + 35) * 0.0039215689;
      v33 = sub_1E5DCDC7170((float *)&v70);
      if ( (v33 & 0xFF000000) != 0 )
      {
        v35 = -1;
        do
          v36 = v32[++v35] == 0;
        while ( !v36 );
        v37 = (__int64)&v32[v35];
        if ( v32 != &v32[v35] )
        {
          LOBYTE(v69) = 0;
          v38 = *(_QWORD *)(*(_QWORD *)(v34 + 56) + 8LL);
          v78 = *(_OWORD *)(v34 + 136);
          sub_1E5DCDFF2D0(
            v38,
            v34,
            (_DWORD)v32,
            (unsigned int)&i,
            v33,
            (__int64)&v78,
            v32,
            v37,
            0,
            v69,
            v70,
            v71,
            v72,
            v73,
            v74,
            v75,
            v76,
            v77);
        }
      }
      v39 = v27 + 1.0;
      *(float *)&i = v39;
      *((float *)&v73 + 1) = (float)*((unsigned __int8 *)v24 + 35) * 0.0039215689;
      v41 = sub_1E5DCDC7170((float *)&v72);
      if ( (v41 & 0xFF000000) != 0 )
      {
        v43 = -1;
        do
          v36 = v40[++v43] == 0;
        while ( !v36 );
        v44 = (__int64)&v40[v43];
        if ( v40 != &v40[v43] )
        {
          LOBYTE(v69) = 0;
          v45 = *(_QWORD *)(*(_QWORD *)(v42 + 56) + 8LL);
          v78 = *(_OWORD *)(v42 + 136);
          sub_1E5DCDFF2D0(v45, v42, (_DWORD)v40, (unsigned int)&i, v41, (__int64)&v78, v40, v44, 0, v69);
        }
      }
      v28 = v31 + -1.0;
      *((float *)&i + 1) = v28;
      *((float *)&v75 + 1) = (float)*((unsigned __int8 *)v24 + 35) * 0.0039215689;
      v47 = sub_1E5DCDC7170((float *)&v74);
      if ( (v47 & 0xFF000000) != 0 )
      {
        v49 = -1;
        do
          v36 = v46[++v49] == 0;
        while ( !v36 );
        v50 = (__int64)&v46[v49];
        if ( v46 != &v46[v49] )
        {
          LOBYTE(v69) = 0;
          v51 = *(_QWORD *)(*(_QWORD *)(v48 + 56) + 8LL);
          v78 = *(_OWORD *)(v48 + 136);
          sub_1E5DCDFF2D0(v51, v48, (_DWORD)v46, (unsigned int)&i, v47, (__int64)&v78, v46, v50, 0, v69);
        }
      }
      v52 = v39 - 1.0;
      *(float *)&i = v52;
      *((float *)&v77 + 1) = (float)*((unsigned __int8 *)v24 + 35) * 0.0039215689;
      v12 = sub_1E5DCDC7170((float *)&v76);
      if ( (v12 & 0xFF000000) != 0 )
      {
        v54 = -1;
        do
          v36 = v11[++v54] == 0;
        while ( !v36 );
        v55 = (__int64)&v11[v54];
        if ( v11 != &v11[v54] )
        {
          LOBYTE(v69) = 0;
          v56 = *(_QWORD *)(*(_QWORD *)(v53 + 56) + 8LL);
          v78 = *(_OWORD *)(v53 + 136);
          sub_1E5DCDFF2D0(v56, v53, (_DWORD)v11, (unsigned int)&i, v12, (__int64)&v78, v11, v55, 0, v69);
        }
      }
      v27 = v52 + v30;
      v24 += 5;
      *(float *)&i = v27;
    }
    while ( v24 != v23 );
    v14 = a4 + 1;
  }
  v57 = *a4;
  v58 = *v14;
  for ( i = __PAIR64__(LODWORD(v26), LODWORD(v25)); v57 != v58; *(float *)&i = v25 )
  {
    v59 = (__int64)v57;
    if ( (unsigned __int64)v57[3] > 0xF )
      v59 = *v57;
    if ( v59 )
    {
      sub_1E5DCDFF070(
        *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
        (unsigned int)&a6,
        (_DWORD)v11,
        v12,
        -1082130432,
        v59,
        0,
        0);
      v60 = (float)(int)(float)(*(float *)&a6 + 0.99998999);
      *(float *)&a6 = v60;
    }
    else
    {
      v60 = 0.0;
    }
    v61 = *((_DWORD *)v57 + 8);
    *(float *)&v76 = (float)(unsigned __int8)v61 * 0.0039215689;
    *((float *)&v76 + 1) = (float)BYTE1(v61) * 0.0039215689;
    *(float *)&v77 = (float)BYTE2(v61) * 0.0039215689;
    *((float *)&v77 + 1) = (float)HIBYTE(v61) * 0.0039215689;
    v12 = sub_1E5DCDC7170((float *)&v76);
    if ( (v12 & 0xFF000000) != 0 )
    {
      v63 = -1;
      do
        v36 = v11[++v63] == 0;
      while ( !v36 );
      v64 = (__int64)&v11[v63];
      if ( v11 != &v11[v63] )
      {
        LOBYTE(v69) = 0;
        v65 = *(_QWORD *)(*(_QWORD *)(v62 + 56) + 8LL);
        v78 = *(_OWORD *)(v62 + 136);
        sub_1E5DCDFF2D0(v65, v62, (_DWORD)v11, (unsigned int)&i, v12, (__int64)&v78, v11, v64, 0, v69);
      }
    }
    v25 = v25 + v60;
    v57 += 5;
  }
  sub_1E5DCDD3120();
  v66 = *(_QWORD *)(v10 + 664);
  v67 = *(int *)(v66 + 104);
  *(_DWORD *)(v66 + 104) = v67 - 1;
  if ( (_DWORD)v67 != 1 )
    v16 = *(_QWORD *)(*(_QWORD *)(v66 + 112) + 8 * v67 - 16);
  *(_QWORD *)(v66 + 152) = v16;
  return sub_1E5DCDF7510(v66);
}

