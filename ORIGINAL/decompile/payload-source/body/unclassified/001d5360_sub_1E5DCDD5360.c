// RVA 0x1d5360  size 350 B  kind function
// class -
// symbol sub_1E5DCDD5360  category unclassified
// body is Hex-Rays output, unmodified: 001d5360.c
// RVA 0x1D5360  EA 0x1E5DCDD5360  size 350
// name sub_1E5DCDD5360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD5360(float *a1)
{
  __int64 v1; // r9
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r8
  int i; // eax
  int v6; // eax
  __int64 v7; // r8
  int j; // eax
  int v9; // eax
  bool v10; // zf
  int v12; // eax
  float v13; // xmm0_4
  float v14; // xmm1_4

  v1 = 0;
  v2 = qword_1E5DD3EA8C8;
  v3 = 0;
  if ( *a1 != 0.0 )
  {
    v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16464);
    v4 = v1;
    for ( i = *(_DWORD *)(v1 + 20); (i & 0x1000000) != 0; i = *(_DWORD *)(v1 + 20) )
    {
      v6 = i & 0x210;
      if ( *(float *)(v4 + 140) != 0.0 && v6 != 16 )
        break;
      v1 = *(_QWORD *)(v4 + 872);
      v4 = v1;
    }
  }
  if ( a1[1] != 0.0 )
  {
    v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16464);
    v7 = v3;
    for ( j = *(_DWORD *)(v3 + 20); (j & 0x1000000) != 0; j = *(_DWORD *)(v3 + 20) )
    {
      v9 = j & 0x210;
      if ( *(float *)(v7 + 144) != 0.0 && v9 != 16 )
        break;
      v3 = *(_QWORD *)(v7 + 872);
      v7 = v3;
    }
  }
  if ( !v1 )
  {
    v10 = v3 == 0;
    if ( !v3 )
      return 0;
    goto LABEL_27;
  }
  if ( v1 == v3 )
  {
    v10 = v3 == 0;
    goto LABEL_27;
  }
  v10 = v3 == 0;
  if ( !v3 )
  {
LABEL_27:
    if ( v10 )
      return v1;
    return v3;
  }
  v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16504);
  if ( v12 == -1 )
  {
    v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16504) = v12;
  }
  if ( (v12 != *(_DWORD *)(v2 + 16288) || *a1 == 0.0 || a1[1] == 0.0)
    && (v13 = *(float *)(v2 + 16524), v14 = *(float *)(v2 + 16520), v14 != v13) )
  {
    if ( v14 > v13 )
      return v1;
    return v3;
  }
  else
  {
    *(_QWORD *)(v2 + 16512) = *(_QWORD *)a1;
    return 0;
  }
}

