// RVA 0x23fbd0  size 387 B  kind function
// class -
// symbol sub_1E5DCE3FBD0  category unclassified
// body is Hex-Rays output, unmodified: 0023fbd0.c
// RVA 0x23FBD0  EA 0x1E5DCE3FBD0  size 387
// name sub_1E5DCE3FBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3FBD0(__int64 a1)
{
  __int64 v2; // r8
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 *v12; // rcx
  float *v13; // rax
  __int64 *v14; // r8
  float v15; // xmm1_4
  float v16; // xmm1_4

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 2176LL);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 168);
    *(_DWORD *)(v2 + 168) = *(_DWORD *)(a1 + 128);
    v4 = *(_DWORD *)(a1 + 132);
    *(_DWORD *)(a1 + 128) = v3;
    v5 = *(_DWORD *)(v2 + 172);
    *(_DWORD *)(v2 + 172) = v4;
    *(_DWORD *)(a1 + 132) = v5;
    v6 = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 136) = *(_DWORD *)(v2 + 176);
    v7 = *(_DWORD *)(v2 + 180);
    *(_DWORD *)(v2 + 176) = v6;
    v8 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 140) = v7;
    v9 = *(_QWORD *)(v2 + 184);
    *(_DWORD *)(v2 + 180) = v8;
    v10 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = v9;
    *(_QWORD *)(v2 + 184) = v10;
  }
  result = sub_1E5DCDD70E0();
  v12 = (__int64 *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 80) )
  {
    result = *v12;
    *(_OWORD *)(*v12 + 48) = *(_OWORD *)(qword_1E5DD3EA8C8 + 18884);
  }
  if ( *(_BYTE *)(a1 + 81) )
  {
    v13 = (float *)*v12;
    v14 = (__int64 *)(a1 + 16);
    if ( *(float *)(a1 + 64) < 0.0 )
      *(float *)(a1 + 64) = v13[14] - v13[12];
    if ( *(float *)(a1 + 68) >= 0.0 )
      v14 = (__int64 *)(a1 + 16);
    else
      *(float *)(a1 + 68) = v13[15] - v13[13];
    v15 = (float)((float)(v13[15] - v13[13]) * *(float *)(a1 + 60)) + v13[13];
    v13[16] = (float)((float)(v13[14] - v13[12]) * *(float *)(a1 + 56)) + v13[12];
    v13[17] = v15;
    result = *v14;
    v16 = (float)(*(float *)(a1 + 76) * *(float *)(a1 + 68)) + *(float *)(*v14 + 68);
    *(float *)(result + 72) = (float)(*(float *)(a1 + 64) * *(float *)(a1 + 72)) + *(float *)(*v14 + 64);
    *(float *)(result + 76) = v16;
    *v14 = 0;
  }
  else
  {
    *v12 = 0;
  }
  return result;
}

