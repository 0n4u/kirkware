// RVA 0x2639a0  size 619 B  kind function
// class -
// symbol sub_1E5DCE639A0  category unknown
// body is Hex-Rays output, unmodified: 002639a0.c
// RVA 0x2639A0  EA 0x1E5DCE639A0  size 619
// name sub_1E5DCE639A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE639A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  float v3; // xmm10_4
  float v4; // xmm11_4
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rcx
  double v14; // xmm0_8
  float v15; // xmm6_4
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  float v21; // xmm0_4
  __int64 v22; // rcx
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  __int64 v26; // rax
  float v27; // xmm6_4
  __int64 v28; // rax
  __int64 v29; // [rsp+90h] [rbp+8h] BYREF

  v29 = a1;
  if ( BYTE6(qword_1E5DD769ED4) )
  {
    v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v3 = *(float *)(v2 + 44);
    v4 = *(float *)(v2 + 40);
    v5 = (int)sub_1E5DD0D37F0(v2, a2);
    v8 = (int)sub_1E5DD0D37F0(v7, v6);
    v11 = (int)sub_1E5DD0D37F0(v10, v9);
    sub_1E5DCE576D0(v12, (unsigned int *)&v29, (unsigned int *)&qword_1E5DD769EB0);
    v14 = sub_1E5DCE63720(v13, (int *)&v29);
    v15 = *(float *)&v14;
    *(float *)&v14 = sub_1E5DD0D37F0(v17, v16);
    v18 = v29;
    v19 = qword_1E5DD3EA8C8;
    if ( (int)v29 < (int)*(float *)&v14 + 1 )
    {
      v20 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v21 = (float)(v29 - 1) * *((float *)&qword_1E5DD76A220 + 1);
      *(_DWORD *)(v20 + 160) = 0;
      *(_DWORD *)(v20 + 168) = 0;
      *(float *)(v20 + 152) = fmaxf(v21, 0.0);
    }
    if ( v18 > v5 - 4 )
    {
      v22 = *(_QWORD *)(v19 + 16456);
      v23 = (float)(v18 + 4) * *((float *)&qword_1E5DD76A220 + 1);
      *(_DWORD *)(v22 + 160) = 0;
      *(_DWORD *)(v22 + 168) = 0;
      *(float *)(v22 + 152) = fmaxf(v23 - v3, 0.0);
    }
    v24 = *(float *)&dword_1E5DD769EE0;
    v25 = v15 + *(float *)&dword_1E5DD769EE0;
    if ( (float)(v8 + 4) > (float)(v15 + *(float *)&dword_1E5DD769EE0) )
    {
      v26 = *(_QWORD *)(v19 + 16456);
      *(_DWORD *)(v26 + 156) = 0;
      *(_DWORD *)(v26 + 164) = 0;
      *(float *)(v26 + 148) = fmaxf(v25 - 4.0, 0.0);
      v24 = *(float *)&dword_1E5DD769EE0;
    }
    v27 = v15 + v24;
    if ( v27 > (float)(v11 - 4) )
    {
      v28 = *(_QWORD *)(v19 + 16456);
      *(_DWORD *)(v28 + 156) = 0;
      *(_DWORD *)(v28 + 164) = 0;
      *(float *)(v28 + 148) = fmaxf((float)(v27 + 4.0) - v4, 0.0);
    }
  }
  else
  {
    HIWORD(qword_1E5DD769ED4) = 256;
  }
}

