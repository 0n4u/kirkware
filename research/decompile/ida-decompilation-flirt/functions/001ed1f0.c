// RVA 0x1ED1F0  EA 0x1E5DCDED1F0  size 1370
// name sub_1E5DCDED1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDED1F0(__int64 a1, float a2, float a3, int a4, char a5, __int64 a6, _QWORD *a7)
{
  unsigned __int8 v7; // bl
  __int64 v8; // rcx
  int v9; // r8d
  int v10; // r9d
  _QWORD *v11; // rcx
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm6_4
  float v15; // xmm7_4
  __int64 v16; // rdi
  float v17; // xmm6_4
  _BYTE *v18; // r8
  int v19; // r9d
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  float v24; // xmm7_4
  _BYTE *v25; // r8
  int v26; // r9d
  __int64 v27; // r10
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  _BYTE *v31; // r8
  int v32; // r9d
  __int64 v33; // r10
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  _BYTE *v37; // r8
  int v38; // r9d
  __int64 v39; // r10
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  _BYTE *v43; // r8
  int v44; // r9d
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // [rsp+50h] [rbp-69h]
  unsigned __int64 v48; // [rsp+58h] [rbp-61h] BYREF
  __int128 v49; // [rsp+60h] [rbp-59h] BYREF

  v7 = a4;
  v8 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  sub_1E5DCDF77D0(*(_QWORD *)(*(_QWORD *)(v8 + 16456) + 664LL), *(_QWORD *)(*(_QWORD *)(a6 + 64) + 8LL));
  sub_1E5DCDD3070(a6);
  v11 = a7;
  if ( a7[3] > 0xFu )
    v11 = (_QWORD *)*a7;
  v12 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( v11 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (unsigned int)&v48,
      v9,
      v10,
      -1082130432,
      (__int64)v11,
      0,
      0);
    v13 = (float)(int)(float)(*(float *)&v48 + 0.99998999);
    v12 = *((float *)&v48 + 1);
  }
  else
  {
    v13 = 0.0;
  }
  if ( (a5 & 2) == 0 )
    v13 = 0.0;
  if ( (a5 & 4) == 0 )
    v12 = 0.0;
  v14 = a3 - v12 * 0.5;
  v15 = a2 - v13 * 0.5;
  v48 = __PAIR64__(LODWORD(v14), LODWORD(v15));
  v16 = -1;
  if ( (a5 & 1) != 0 )
  {
    v17 = v14 + 1.0;
    *((float *)&v48 + 1) = v17;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    *((float *)&v49 + 3) = (float)HIBYTE(a4) * 0.0039215689;
    v19 = sub_1E5DCDC7170((float *)&v49);
    if ( (v19 & 0xFF000000) != 0 )
    {
      v21 = -1;
      do
        ++v21;
      while ( v18[v21] );
      v22 = (__int64)&v18[v21];
      if ( v18 != &v18[v21] )
      {
        v23 = *(_QWORD *)(v20 + 56);
        v49 = *(_OWORD *)(v20 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v23 + 8),
          v20,
          (_DWORD)v18,
          (unsigned int)&v48,
          v19,
          (__int64)&v49,
          v18,
          v22,
          0,
          0,
          v48);
      }
    }
    v24 = v15 + 1.0;
    *(float *)&v48 = v24;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    *((float *)&v49 + 3) = (float)HIBYTE(a4) * 0.0039215689;
    v26 = sub_1E5DCDC7170((float *)&v49);
    if ( (v26 & 0xFF000000) != 0 )
    {
      v28 = -1;
      do
        ++v28;
      while ( v25[v28] );
      v29 = (__int64)&v25[v28];
      if ( v25 != &v25[v28] )
      {
        v30 = *(_QWORD *)(v27 + 56);
        v49 = *(_OWORD *)(v27 + 136);
        LOBYTE(v47) = 0;
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v30 + 8),
          v27,
          (_DWORD)v25,
          (unsigned int)&v48,
          v26,
          (__int64)&v49,
          v25,
          v29,
          0,
          v47,
          v48);
      }
    }
    *((float *)&v48 + 1) = v17 + -1.0;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    *((float *)&v49 + 3) = (float)HIBYTE(a4) * 0.0039215689;
    v32 = sub_1E5DCDC7170((float *)&v49);
    if ( (v32 & 0xFF000000) != 0 )
    {
      v34 = -1;
      do
        ++v34;
      while ( v31[v34] );
      v35 = (__int64)&v31[v34];
      if ( v31 != &v31[v34] )
      {
        v36 = *(_QWORD *)(v33 + 56);
        v49 = *(_OWORD *)(v33 + 136);
        LOBYTE(v47) = 0;
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v36 + 8),
          v33,
          (_DWORD)v31,
          (unsigned int)&v48,
          v32,
          (__int64)&v49,
          v31,
          v35,
          0,
          v47);
      }
    }
    *(float *)&v48 = v24 + -1.0;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    *((float *)&v49 + 3) = (float)HIBYTE(a4) * 0.0039215689;
    v38 = sub_1E5DCDC7170((float *)&v49);
    if ( (v38 & 0xFF000000) != 0 )
    {
      v40 = -1;
      do
        ++v40;
      while ( v37[v40] );
      v41 = (__int64)&v37[v40];
      if ( v37 != &v37[v40] )
      {
        v42 = *(_QWORD *)(v39 + 56);
        v49 = *(_OWORD *)(v39 + 136);
        LOBYTE(v47) = 0;
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v42 + 8),
          v39,
          (_DWORD)v37,
          (unsigned int)&v48,
          v38,
          (__int64)&v49,
          v37,
          v41,
          0,
          v47,
          v48);
      }
    }
  }
  *(float *)&v49 = (float)v7 * 0.0039215689;
  *((float *)&v49 + 1) = (float)BYTE1(a4) * 0.0039215689;
  *((float *)&v49 + 2) = (float)BYTE2(a4) * 0.0039215689;
  *((float *)&v49 + 3) = (float)HIBYTE(a4) * 0.0039215689;
  v44 = sub_1E5DCDC7170((float *)&v49);
  if ( (v44 & 0xFF000000) != 0 )
  {
    do
      ++v16;
    while ( v43[v16] );
    if ( v43 != &v43[v16] )
    {
      v46 = *(_QWORD *)(v45 + 56);
      v49 = *(_OWORD *)(v45 + 136);
      LOBYTE(v47) = 0;
      sub_1E5DCDFF2D0(
        *(_QWORD *)(v46 + 8),
        v45,
        (_DWORD)v43,
        (unsigned int)&v48,
        v44,
        (__int64)&v49,
        v43,
        (__int64)&v43[v16],
        0,
        v47);
    }
  }
  sub_1E5DCDD3120();
  sub_1E5DCC10CE0((__int64)a7);
}

