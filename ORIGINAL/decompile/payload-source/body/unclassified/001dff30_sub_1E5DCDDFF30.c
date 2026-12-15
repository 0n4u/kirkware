// RVA 0x1dff30  size 473 B  kind function
// class -
// symbol sub_1E5DCDDFF30  category unclassified
// body is Hex-Rays output, unmodified: 001dff30.c
// RVA 0x1DFF30  EA 0x1E5DCDDFF30  size 473
// name sub_1E5DCDDFF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDFF30(float a1, __int64 a2)
{
  float v2; // xmm4_4
  __int64 v3; // rcx
  __int64 v4; // rax
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  __int64 v8; // rax
  int v9; // ecx
  float v10; // xmm1_4
  float v11; // xmm0_4
  __m128i si128; // xmm1
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __m128i v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  int v18; // [rsp+98h] [rbp+20h] BYREF
  int v19; // [rsp+9Ch] [rbp+24h]

  v16 = a2;
  v2 = *(float *)&dword_1E5DD2FA2D8;
  v3 = qword_1E5DD3EA8C8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v6 = *(float *)&dword_1E5DD2FA2DC;
  v7 = (float)(a1 * *(float *)&dword_1E5DD2FA2DC) + *(float *)&dword_1E5DD2FA2D4;
  *(float *)&dword_1E5DD2FA2D0 = *(float *)&dword_1E5DD2FA2D0 + (float)(a1 * *(float *)&dword_1E5DD2FA2D8);
  v5 = *(float *)&dword_1E5DD2FA2D0;
  *(float *)&dword_1E5DD2FA2D4 = v7;
  if ( *(float *)&dword_1E5DD2FA2D0 < 0.0 )
  {
    v5 = 0.0;
    v2 = -*(float *)&dword_1E5DD2FA2D8;
    dword_1E5DD2FA2D0 = 0;
    *(float *)&dword_1E5DD2FA2D8 = -*(float *)&dword_1E5DD2FA2D8;
  }
  if ( (float)(v5 + 100.0) > *(float *)(v4 + 40) )
  {
    v5 = *(float *)(v4 + 40) - 100.0;
    *(float *)&dword_1E5DD2FA2D8 = -v2;
    dword_1E5DD2FA2D0 = LODWORD(v5);
  }
  if ( v7 < 0.0 )
  {
    v7 = 0.0;
    v6 = -*(float *)&dword_1E5DD2FA2DC;
    dword_1E5DD2FA2D4 = 0;
    *(float *)&dword_1E5DD2FA2DC = -*(float *)&dword_1E5DD2FA2DC;
  }
  if ( (float)(v7 + 100.0) > *(float *)(v4 + 44) )
  {
    v7 = *(float *)(v4 + 44) - 100.0;
    *(float *)&dword_1E5DD2FA2DC = -v6;
    dword_1E5DD2FA2D4 = LODWORD(v7);
  }
  *(_BYTE *)(v4 + 184) = 1;
  v8 = *(_QWORD *)(v3 + 16456);
  v9 = qword_1E5DD40A988;
  v16 = 0x3F8000003F800000LL;
  v10 = *(float *)(v8 + 36) - *(float *)(v8 + 136);
  v11 = *(float *)(v8 + 32) - *(float *)(v8 + 132);
  *(_BYTE *)(v8 + 321) = 1;
  v17 = 0;
  v18 = 1120403456;
  v19 = 1120403456;
  *(float *)(v8 + 260) = v10 + v7;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FA0);
  *(float *)(v8 + 256) = v11 + v5;
  v14 = 0;
  v15 = si128;
  return sub_1E5DCE0A450(v9, (unsigned int)&v18, (unsigned int)&v17, (unsigned int)&v16, (__int64)&v15, (__int64)&v14);
}

