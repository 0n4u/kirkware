// RVA 0x1dbdf0  size 586 B  kind function
// class -
// symbol sub_1E5DCDDBDF0  category unclassified
// body is Hex-Rays output, unmodified: 001dbdf0.c
// RVA 0x1DBDF0  EA 0x1E5DCDDBDF0  size 586
// name sub_1E5DCDDBDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDDBDF0()
{
  __int64 v0; // r10
  float *v1; // rcx
  int v2; // eax
  int v3; // r9d
  int v4; // r8d
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10; // edx
  int v11; // ecx
  __int128 v13; // [rsp+0h] [rbp-10h]

  v0 = qword_1E5DD3EA8C8;
  v1 = *(float **)(qword_1E5DD3EA8C8 + 19224);
  v2 = 2 * *(_DWORD *)(qword_1E5DD3EA8C8 + 19280);
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19384);
  v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19372);
  v13 = *(_OWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 234];
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      if ( (v4 & 5) != 0 )
      {
        *((float *)&v13 + 2) = -v1[20];
        *(float *)&v13 = *((float *)&v13 + 2);
        if ( (v4 & 4) != 0 )
        {
          v3 = 3;
          v6 = *((float *)&v13 + 3) + (float)(*((float *)&v13 + 3) - *((float *)&v13 + 1));
          *((float *)&v13 + 1) = *((float *)&v13 + 1) + (float)(*((float *)&v13 + 3) - *((float *)&v13 + 1));
          *((float *)&v13 + 3) = v6;
        }
        goto LABEL_18;
      }
      return v2;
    }
    if ( v3 == 2 )
    {
      if ( (v4 & 0xA) == 0 )
        return v2;
      *((float *)&v13 + 3) = v1[21] + v1[15];
      *((float *)&v13 + 1) = *((float *)&v13 + 3);
      if ( (v4 & 8) != 0 )
      {
        LODWORD(v7) = *(_QWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 236];
        v3 = 0;
        LODWORD(v8) = *(_OWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 234];
        v9 = -(float)(*((float *)&v13 + 2) - *(float *)&v13);
LABEL_17:
        *((float *)&v13 + 2) = v7 + v9;
        *(float *)&v13 = v8 + v9;
      }
    }
    else
    {
      if ( v3 != 3 || (v4 & 0xA) == 0 )
        return v2;
      *((float *)&v13 + 3) = -v1[21];
      *((float *)&v13 + 1) = *((float *)&v13 + 3);
      if ( (v4 & 8) != 0 )
      {
        LODWORD(v7) = *(_QWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 236];
        v3 = 1;
        LODWORD(v8) = *(_OWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 234];
        v9 = *((float *)&v13 + 2) - *(float *)&v13;
        goto LABEL_17;
      }
    }
LABEL_18:
    *(_OWORD *)&v1[4 * *(int *)(qword_1E5DD3EA8C8 + 19280) + 234] = v13;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 19224) + 912LL) + 8LL * *(int *)(v0 + 19280) + 968) = 2139095039;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 19224) + 912LL) + 8LL * *(int *)(v0 + 19280) + 972) = 2139095039;
    v10 = *(_DWORD *)(v0 + 19376);
    v11 = *(_DWORD *)(v0 + 19384);
    LOBYTE(v2) = *(_BYTE *)(v0 + 19301) != 0;
    *(_WORD *)(v0 + 19368) = 0;
    *(_DWORD *)(v0 + 19372) = v4 | 0x80;
    *(_BYTE *)(v0 + 19300) = v2;
    *(_BYTE *)(v0 + 19370) = 1;
    *(_DWORD *)(v0 + 19384) = v11;
    *(_DWORD *)(v0 + 19392) = v3;
    *(_DWORD *)(v0 + 19376) = v10;
    return v2;
  }
  if ( (v4 & 5) != 0 )
  {
    *((float *)&v13 + 2) = v1[20] + v1[14];
    *(float *)&v13 = *((float *)&v13 + 2);
    if ( (v4 & 4) != 0 )
    {
      v3 = 2;
      v5 = -(float)(*((float *)&v13 + 3) - *((float *)&v13 + 1));
      *((float *)&v13 + 1) = *((float *)&v13 + 1) - (float)(*((float *)&v13 + 3) - *((float *)&v13 + 1));
      *((float *)&v13 + 3) = *((float *)&v13 + 3) + v5;
    }
    goto LABEL_18;
  }
  return v2;
}

