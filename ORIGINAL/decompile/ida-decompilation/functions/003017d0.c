// RVA 0x3017D0  EA 0x1E5DCF017D0  size 1213
// name sub_1E5DCF017D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF017D0(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  float v5; // xmm10_4
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  int i; // r15d
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // r14
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // r14
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rsi
  int v27; // edi
  float v28; // xmm2_4
  __int64 v29; // rax
  float v30; // xmm1_4
  int v31; // eax
  float *v32; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  _DWORD v39[4]; // [rsp+30h] [rbp-F8h] BYREF
  _DWORD v40[4]; // [rsp+40h] [rbp-E8h] BYREF
  _DWORD v41[4]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v42[28]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v43[36]; // [rsp+7Ch] [rbp-ACh] BYREF
  __int64 v44; // [rsp+130h] [rbp+8h] BYREF
  int v45; // [rsp+140h] [rbp+18h] BYREF
  float v46; // [rsp+144h] [rbp+1Ch]

  v44 = a1;
  v2 = qword_1E5DD3EA8C8;
  v4 = qword_1E5DD3D6070;
  v5 = *(float *)(qword_1E5DD3EA8C8 + 24);
  if ( qword_1E5DD3D6070 == (_QWORD)xmmword_1E5DD3D6078 )
  {
    if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)&xmmword_1E5DD3D6078 + 1) - qword_1E5DD3D6070) >> 2)) < 0x578 )
    {
      v6 = 0x6DB6DB6DB6DB6DB7LL * (((__int64)xmmword_1E5DD3D6078 - qword_1E5DD3D6070) >> 2);
      v7 = sub_1E5DD09BEE4(39239);
      if ( !v7 )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      v8 = (v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v8 - 8) = v7;
      sub_1E5DD16B4D0(v8, qword_1E5DD3D6070, xmmword_1E5DD3D6078 - qword_1E5DD3D6070);
      sub_1E5DCF1A540(v9, v8, v6, 1400);
    }
    for ( i = 0; i < 1400; ++i )
    {
      v11 = sub_1E5DCF01580(a1, (__int64)v42, a2, 1);
      v12 = v11;
      v13 = xmmword_1E5DD3D6078;
      if ( (_QWORD)xmmword_1E5DD3D6078 == *((_QWORD *)&xmmword_1E5DD3D6078 + 1) )
      {
        v14 = ((__int64)xmmword_1E5DD3D6078 - qword_1E5DD3D6070) / 28;
        if ( v14 == 0x924924924924924LL )
          sub_1E5DCC21F50();
        v15 = v14 + 1;
        v16 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)&xmmword_1E5DD3D6078 + 1) - qword_1E5DD3D6070) >> 2);
        v17 = v16 >> 1;
        if ( v16 <= 0x924924924924924LL - (v16 >> 1) )
        {
          v18 = v14 + 1;
          if ( v17 + v16 >= v15 )
            v18 = v17 + v16;
          if ( v18 > 0x924924924924924LL )
            sub_1E5DCC05B10(
              v17,
              (unsigned __int128)(((__int64)xmmword_1E5DD3D6078 - qword_1E5DD3D6070) * (__int128)0x4924924924924925LL) >> 64);
        }
        else
        {
          v18 = 0x924924924924924LL;
        }
        v19 = sub_1E5DCC108E0(28 * v18);
        v20 = v19;
        v21 = 28 * v14;
        *(_OWORD *)(v21 + v19) = *(_OWORD *)v12;
        *(_QWORD *)(v21 + v19 + 16) = *(_QWORD *)(v12 + 16);
        *(_DWORD *)(v21 + v19 + 24) = *(_DWORD *)(v12 + 24);
        v22 = v19;
        v23 = qword_1E5DD3D6070;
        if ( v13 == (_QWORD)xmmword_1E5DD3D6078 )
        {
          v24 = xmmword_1E5DD3D6078 - qword_1E5DD3D6070;
        }
        else
        {
          sub_1E5DD16B4D0(v19, qword_1E5DD3D6070, v13 - qword_1E5DD3D6070);
          v24 = xmmword_1E5DD3D6078 - v13;
          v23 = v13;
          v22 = v20 + v21 + 28;
        }
        sub_1E5DD16B4D0(v22, v23, v24);
        sub_1E5DCF1A540(v25, v20, v15, v18);
      }
      else
      {
        *(_OWORD *)xmmword_1E5DD3D6078 = *(_OWORD *)v11;
        *(_QWORD *)(v13 + 16) = *(_QWORD *)(v11 + 16);
        *(_DWORD *)(v13 + 24) = *(_DWORD *)(v11 + 24);
        *(_QWORD *)&xmmword_1E5DD3D6078 = xmmword_1E5DD3D6078 + 28;
      }
    }
    v4 = qword_1E5DD3D6070;
    v2 = qword_1E5DD3EA8C8;
  }
  v26 = xmmword_1E5DD3D6078;
  if ( v4 != (_QWORD)xmmword_1E5DD3D6078 )
  {
    v27 = v44;
    while ( 1 )
    {
      v28 = *(float *)(v4 + 4);
      if ( v28 > (float)(*(float *)(v2 + 20) + 50.0) )
      {
        v29 = sub_1E5DCF01580(a1, (__int64)v43, a2, 0);
        *(_OWORD *)v4 = *(_OWORD *)v29;
        *(_QWORD *)(v4 + 16) = *(_QWORD *)(v29 + 16);
        *(_DWORD *)(v4 + 24) = *(_DWORD *)(v29 + 24);
        goto LABEL_32;
      }
      v30 = (float)((float)(v5 * *(float *)(v4 + 8)) * 100.0) + v28;
      *(float *)v4 = (float)((float)(v5 * *(float *)(v4 + 12)) * 100.0) + *(float *)v4;
      *(float *)(v4 + 4) = v30;
      if ( !a2 )
      {
        v34 = *(unsigned __int8 *)(v4 + 16);
        v32 = (float *)v41;
        v41[0] = 1063708392;
        v41[1] = 1063708392;
        v41[2] = 1063708392;
        *(float *)&v41[3] = (float)v34 * 0.0039215689;
        goto LABEL_30;
      }
      if ( a2 == 1 )
        break;
      if ( a2 == 2 )
      {
        v31 = *(unsigned __int8 *)(v4 + 16);
        v32 = (float *)v39;
        v39[0] = 1054003924;
        v39[1] = 1054003924;
        v39[2] = 1054003924;
        *(float *)&v39[3] = (float)v31 * 0.0039215689;
LABEL_30:
        v27 = sub_1E5DCDC7170(v32);
      }
      v35 = sub_1E5DCDCAA90(**(_QWORD **)(v2 + 19216), 0, (__int64)"##Background");
      v36 = *(float *)(v4 + 4);
      v37 = (float)*(int *)(v4 + 24);
      v38 = (float)*(int *)(v4 + 20) + *(float *)v4;
      v45 = *(_DWORD *)v4;
      v46 = v36;
      *(float *)&v44 = v38;
      *((float *)&v44 + 1) = v37 + v36;
      sub_1E5DCDF9FB0(v35, &v45, (int *)&v44, v27, 0.0, 0);
LABEL_32:
      v4 += 28;
      if ( v4 == v26 )
        return;
      v2 = qword_1E5DD3EA8C8;
    }
    v33 = *(unsigned __int8 *)(v4 + 16);
    v32 = (float *)v40;
    v40[0] = 1059958190;
    v40[1] = 1062787290;
    v40[2] = 1063708392;
    *(float *)&v40[3] = (float)v33 * 0.0039215689;
    goto LABEL_30;
  }
}

