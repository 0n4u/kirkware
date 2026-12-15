// RVA 0x1ED750  EA 0x1E5DCDED750  size 1506
// name sub_1E5DCDED750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDED750(__int64 a1, float a2, int a3, int a4, char a5, __int64 a6, int a7, _QWORD *a8)
{
  float v8; // xmm2_4
  unsigned __int8 v9; // bl
  __int64 v11; // rcx
  __int64 v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // r12
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  __int64 v19; // rsi
  unsigned __int8 v20; // r9
  _BYTE *v21; // r8
  __int64 v22; // r10
  int v23; // r11d
  __int64 v24; // rcx
  _BYTE *v25; // r8
  __int64 v26; // r10
  int v27; // r11d
  __int64 v28; // rcx
  _BYTE *v29; // r8
  unsigned __int8 v30; // r9
  __int64 v31; // r10
  int v32; // r11d
  __int64 v33; // rcx
  _BYTE *v34; // r8
  __int64 v35; // r10
  int v36; // r11d
  __int64 v37; // rcx
  _BYTE *v38; // r8
  int v39; // r9d
  __int64 v40; // r10
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // [rsp+50h] [rbp-A1h]
  __int64 v44; // [rsp+58h] [rbp-99h] BYREF
  float v45; // [rsp+60h] [rbp-91h]
  float v46; // [rsp+64h] [rbp-8Dh]
  _DWORD v47[2]; // [rsp+68h] [rbp-89h] BYREF
  _OWORD v48[8]; // [rsp+70h] [rbp-81h] BYREF

  v9 = a4;
  v11 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v12 = *(_QWORD *)(v11 + 16456);
  v13 = a8;
  if ( a8[3] > 0xFu )
    v13 = (_QWORD *)*a8;
  v14 = 0;
  sub_1E5DCDFF070(a6, (unsigned int)&v44, a3, a4, 0, (__int64)v13, 0, 0);
  if ( (a5 & 2) != 0 )
    v15 = *(float *)&v44 * 0.5;
  else
    v15 = 0.0;
  if ( (a5 & 4) != 0 )
    v16 = *((float *)&v44 + 1) * 0.5;
  else
    v16 = 0.0;
  v17 = a2 - v15;
  *(float *)v47 = v17;
  v18 = v8 - v16;
  *(float *)&v47[1] = v8 - v16;
  sub_1E5DCDF77D0(*(_QWORD *)(v12 + 664), *(_QWORD *)(*(_QWORD *)(a6 + 64) + 8LL));
  v19 = -1;
  v20 = HIBYTE(a4);
  if ( (a5 & 1) != 0 )
  {
    v44 = 0;
    v45 = 0.0;
    v46 = (float)HIBYTE(a4) * 0.0039215689;
    v23 = sub_1E5DCDC7170((float *)&v44);
    *(float *)&v44 = v17;
    *((float *)&v44 + 1) = v18 + 1.0;
    if ( (v23 & 0xFF000000) != 0 )
    {
      v24 = -1;
      do
        ++v24;
      while ( v21[v24] );
      if ( v21 != &v21[v24] )
      {
        v48[0] = *(_OWORD *)(v22 + 136);
        sub_1E5DCDFF2D0(a6, v22, (_DWORD)v21, (unsigned int)&v44, v23, (__int64)v48, v21, (__int64)&v21[v24], 0, 0, v44);
      }
    }
    v44 = 0;
    v45 = 0.0;
    v46 = (float)HIBYTE(a4) * 0.0039215689;
    v27 = sub_1E5DCDC7170((float *)&v44);
    *(float *)&v44 = v17 + 1.0;
    *((float *)&v44 + 1) = v8 - v16;
    if ( (v27 & 0xFF000000) != 0 )
    {
      v28 = -1;
      do
        ++v28;
      while ( v25[v28] );
      if ( v25 != &v25[v28] )
      {
        v48[0] = *(_OWORD *)(v26 + 136);
        LOBYTE(v43) = 0;
        sub_1E5DCDFF2D0(
          a6,
          v26,
          (_DWORD)v25,
          (unsigned int)&v44,
          v27,
          (__int64)v48,
          v25,
          (__int64)&v25[v28],
          0,
          v43,
          v44);
      }
    }
    v44 = 0;
    v45 = 0.0;
    v46 = (float)HIBYTE(a4) * 0.0039215689;
    v32 = sub_1E5DCDC7170((float *)&v44);
    *(float *)&v44 = v17;
    *((float *)&v44 + 1) = v18 - 1.0;
    if ( (v32 & 0xFF000000) != 0 )
    {
      v33 = -1;
      do
        ++v33;
      while ( v29[v33] );
      if ( v29 != &v29[v33] )
      {
        v48[0] = *(_OWORD *)(v31 + 136);
        LOBYTE(v43) = 0;
        sub_1E5DCDFF2D0(
          a6,
          v31,
          (_DWORD)v29,
          (unsigned int)&v44,
          v32,
          (__int64)v48,
          v29,
          (__int64)&v29[v33],
          0,
          v43,
          v44);
      }
      v30 = HIBYTE(a4);
    }
    v44 = 0;
    v45 = 0.0;
    v46 = (float)v30 * 0.0039215689;
    v36 = sub_1E5DCDC7170((float *)&v44);
    *(float *)&v44 = v17 - 1.0;
    *((float *)&v44 + 1) = v8 - v16;
    if ( (v36 & 0xFF000000) != 0 )
    {
      v37 = -1;
      do
        ++v37;
      while ( v34[v37] );
      if ( v34 != &v34[v37] )
      {
        v48[0] = *(_OWORD *)(v35 + 136);
        LOBYTE(v43) = 0;
        sub_1E5DCDFF2D0(
          a6,
          v35,
          (_DWORD)v34,
          (unsigned int)&v44,
          v36,
          (__int64)v48,
          v34,
          (__int64)&v34[v37],
          0,
          v43,
          v44);
      }
      v20 = HIBYTE(a4);
    }
  }
  *(float *)&v44 = (float)v9 * 0.0039215689;
  *((float *)&v44 + 1) = (float)BYTE1(a4) * 0.0039215689;
  v45 = (float)BYTE2(a4) * 0.0039215689;
  v46 = (float)v20 * 0.0039215689;
  v39 = sub_1E5DCDC7170((float *)&v44);
  if ( (v39 & 0xFF000000) != 0 )
  {
    do
      ++v19;
    while ( v38[v19] );
    if ( v38 != &v38[v19] )
    {
      v48[0] = *(_OWORD *)(v40 + 136);
      LOBYTE(v43) = 0;
      sub_1E5DCDFF2D0(a6, v40, (_DWORD)v38, (unsigned int)v47, v39, (__int64)v48, v38, (__int64)&v38[v19], 0, v43);
    }
  }
  v41 = *(_QWORD *)(v12 + 664);
  v42 = *(int *)(v41 + 104);
  *(_DWORD *)(v41 + 104) = v42 - 1;
  if ( (_DWORD)v42 != 1 )
    v14 = *(_QWORD *)(*(_QWORD *)(v41 + 112) + 8 * v42 - 16);
  *(_QWORD *)(v41 + 152) = v14;
  sub_1E5DCDF7510(v41);
  sub_1E5DCC10CE0((__int64)a8);
}

