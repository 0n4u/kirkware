// RVA 0x292310  size 251 B  kind function
// class -
// symbol sub_1E5DCE92310  category unknown
// body is Hex-Rays output, unmodified: 00292310.c
// RVA 0x292310  EA 0x1E5DCE92310  size 251
// name sub_1E5DCE92310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE92310(__int64 a1, __int64 a2)
{
  double v2; // xmm0_8
  float v3; // xmm7_4
  double v4; // xmm0_8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  float v10; // xmm3_4

  v2 = sub_1E5DD169290(a1);
  v3 = *(float *)&v2;
  v4 = sub_1E5DD166ED0();
  v5 = qword_1E5DD3EA8C8;
  v6 = dword_1E5DD3EA8E8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  result = *(_QWORD *)(v5 + 16456);
  v8 = *(_QWORD *)(result + 664);
  if ( (int)v6 < *(_DWORD *)(v8 + 32) )
  {
    v9 = 20 * v6;
    do
    {
      result = *(_QWORD *)(v8 + 40);
      LODWORD(v6) = v6 + 1;
      v10 = (float)((float)(*(float *)(result + v9) * *(float *)&v4) + (float)(*(float *)(result + v9 + 4) * v3))
          - (float)((float)((float)(*(float *)&a2 * *(float *)&v4) + (float)(*((float *)&a2 + 1) * v3))
                  - *((float *)&a2 + 1));
      *(float *)(result + v9) = (float)((float)(*(float *)(result + v9) * v3)
                                      - (float)(*(float *)(result + v9 + 4) * *(float *)&v4))
                              - (float)((float)((float)(*(float *)&a2 * v3)
                                              - (float)(*((float *)&a2 + 1) * *(float *)&v4))
                                      - *(float *)&a2);
      *(float *)(result + v9 + 4) = v10;
      v9 += 20;
    }
    while ( (int)v6 < *(_DWORD *)(v8 + 32) );
  }
  return result;
}

