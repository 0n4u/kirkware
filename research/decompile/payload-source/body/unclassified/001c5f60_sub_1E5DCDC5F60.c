// RVA 0x1c5f60  size 375 B  kind function
// class -
// symbol sub_1E5DCDC5F60  category unclassified
// body is Hex-Rays output, unmodified: 001c5f60.c
// RVA 0x1C5F60  EA 0x1E5DCDC5F60  size 375
// name sub_1E5DCDC5F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC5F60(__int64 a1, float a2, float a3)
{
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  int *v6; // rbx
  int v7; // r9d
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  float v11; // xmm0_4
  float v12; // xmm3_4
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int128 v18; // [rsp+20h] [rbp-28h]
  float v19[4]; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 3640);
  if ( *(_BYTE *)(a1 + 14545) )
  {
    if ( a3 > -3.4028235e38 )
    {
      v4 = (int)a3;
      if ( a3 < 0.0 && (float)v4 != a3 )
        --v4;
      a3 = (float)v4;
    }
    if ( a2 > -3.4028235e38 )
    {
      v5 = (int)a2;
      if ( a2 < 0.0 && (float)v5 != a2 )
        --v5;
      a2 = (float)v5;
    }
    v6 = (int *)(v3 + 16320);
    v7 = *(_DWORD *)(v3 + 16320);
    v8 = v7 - 1;
    if ( v7 - 1 < 0 )
      goto LABEL_16;
    v9 = v8;
    v10 = *(_QWORD *)(v3 + 16328) + 28LL * v8;
    while ( *(_DWORD *)v10 != 1 )
    {
      v10 -= 28;
      if ( --v9 < 0 )
        goto LABEL_16;
    }
    if ( v10 )
    {
      v11 = *(float *)(v10 + 12);
      v12 = *(float *)(v10 + 16);
    }
    else
    {
LABEL_16:
      v11 = *(float *)(v3 + 3656);
      v12 = *(float *)(v3 + 3660);
    }
    if ( v11 != a2 || v12 != a3 )
    {
      DWORD2(v18) = *(_DWORD *)(v3 + 16356);
      *(_DWORD *)(v3 + 16356) = DWORD2(v18) + 1;
      v13 = *(_DWORD *)(v3 + 16324);
      *((float *)&v18 + 3) = a2;
      v19[0] = a3;
      *(_QWORD *)&v18 = 0x100000001LL;
      v19[1] = *(float *)(v3 + 16352);
      if ( v7 == v13 )
      {
        v14 = v7 + 1;
        if ( v13 )
          v15 = v13 + v13 / 2;
        else
          v15 = 8;
        if ( v15 > v14 )
          v14 = v15;
        sub_1E5DCDDFC10(v6, (unsigned int)v14);
      }
      v16 = 28LL * *v6;
      v17 = *((_QWORD *)v6 + 1);
      *(_OWORD *)(v16 + v17) = v18;
      *(_QWORD *)(v16 + v17 + 16) = *(_QWORD *)v19;
      *(_DWORD *)(v16 + v17 + 24) = 0;
      ++*v6;
    }
  }
}

