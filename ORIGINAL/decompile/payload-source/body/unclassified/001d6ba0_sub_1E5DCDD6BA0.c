// RVA 0x1d6ba0  size 380 B  kind function
// class -
// symbol sub_1E5DCDD6BA0  category unclassified
// body is Hex-Rays output, unmodified: 001d6ba0.c
// RVA 0x1D6BA0  EA 0x1E5DCDD6BA0  size 380
// name sub_1E5DCDD6BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD6BA0(__int64 a1, float a2)
{
  __int64 v2; // rbp
  int v3; // edi
  __int64 v4; // rsi
  int *v5; // rbx
  int v6; // r8d
  int v7; // ecx
  float v8; // xmm6_4
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  int v15; // r8d
  int v16; // ecx
  float v18; // [rsp+50h] [rbp+8h]

  v2 = qword_1E5DD3EA8C8;
  v3 = 8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v5 = (int *)(v4 + 456);
  v6 = *(_DWORD *)(v4 + 460);
  v7 = *(_DWORD *)(v4 + 456);
  v8 = fmaxf(
         1.0,
         (float)(int)(float)((float)(a2
                                   - (float)(*(float *)(qword_1E5DD3EA8C8 + 14660)
                                           + *(float *)(qword_1E5DD3EA8C8 + 14660)))
                           / 3.0));
  v18 = fmaxf(
          1.0,
          (float)(int)(float)(a2
                            - (float)((float)(v8 + *(float *)(qword_1E5DD3EA8C8 + 14660))
                                    + (float)(v8 + *(float *)(qword_1E5DD3EA8C8 + 14660)))));
  if ( v7 == v6 )
  {
    v9 = v7 + 1;
    if ( v6 )
      v10 = v6 + v6 / 2;
    else
      v10 = 8;
    if ( v10 > v9 )
      v9 = v10;
    sub_1E5DCDDFD30(v4 + 456, (unsigned int)v9);
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 464) + 4LL * *v5) = *(_DWORD *)(v4 + 444);
  v11 = *v5 + 1;
  *v5 = v11;
  v12 = *(_DWORD *)(v4 + 460);
  if ( v11 == v12 )
  {
    v13 = v11 + 1;
    if ( v12 )
      v14 = v12 + v12 / 2;
    else
      v14 = 8;
    if ( v14 > v13 )
      v13 = v14;
    sub_1E5DCDDFD30(v4 + 456, (unsigned int)v13);
  }
  *(float *)(*(_QWORD *)(v4 + 464) + 4LL * (*v5)++) = v18;
  v15 = *(_DWORD *)(v4 + 460);
  if ( *v5 == v15 )
  {
    v16 = *v5 + 1;
    if ( v15 )
      v3 = v15 + v15 / 2;
    if ( v3 > v16 )
      v16 = v3;
    sub_1E5DCDDFD30(v4 + 456, (unsigned int)v16);
  }
  *(float *)(*(_QWORD *)(v4 + 464) + 4LL * (*v5)++) = v8;
  *(float *)(v4 + 444) = v8;
  *(_DWORD *)(v2 + 18840) &= ~1u;
  return LODWORD(v8);
}

