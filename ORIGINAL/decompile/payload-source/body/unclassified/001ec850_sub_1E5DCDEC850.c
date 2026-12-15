// RVA 0x1ec850  size 483 B  kind function
// class -
// symbol sub_1E5DCDEC850  category unclassified
// body is Hex-Rays output, unmodified: 001ec850.c
// RVA 0x1EC850  EA 0x1E5DCDEC850  size 483
// name sub_1E5DCDEC850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDEC850(__int64 a1, float a2, float a3, float a4, float a5, int a6)
{
  __int128 v6; // xmm8
  float v7; // xmm11_4
  int v8; // edi
  __int64 v9; // rbx
  __int128 v10; // xmm6
  __int64 v11; // rcx
  double v12; // xmm0_8
  __int64 v13; // rcx
  double v14; // xmm0_8
  __int64 v15; // rcx
  float v16; // [rsp+30h] [rbp-98h] BYREF
  float v17; // [rsp+34h] [rbp-94h]
  float v18; // [rsp+38h] [rbp-90h]
  float v19; // [rsp+3Ch] [rbp-8Ch]
  __int64 v20; // [rsp+D0h] [rbp+8h] BYREF

  v20 = a1;
  v6 = 0;
  v7 = 6.283185482025146 / a5;
  v16 = (float)(unsigned __int8)a6 * 0.0039215689;
  v17 = (float)BYTE1(a6) * 0.0039215689;
  v18 = (float)BYTE2(a6) * 0.0039215689;
  v19 = (float)HIBYTE(a6) * 0.0039215689;
  v8 = sub_1E5DCDC7170(&v16);
  do
  {
    v9 = qword_1E5DD3EA8C8;
    v10 = v6;
    *(float *)&v10 = *(float *)&v6 + v7;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    *(float *)&v20 = (float)(sub_1E5DD166ED0() * a4) + a2;
    v12 = sub_1E5DD169290(v11);
    *((float *)&v20 + 1) = (float)(*(float *)&v12 * a4) + a3;
    v16 = (float)(sub_1E5DD166ED0() * a4) + a2;
    v14 = sub_1E5DD169290(v13);
    v15 = *(_QWORD *)(*(_QWORD *)(v9 + 16456) + 664LL);
    v17 = (float)(*(float *)&v14 * a4) + a3;
    sub_1E5DCDF9D50(v15, (unsigned int)&v16, (unsigned int)&v20, v8, 1065353216);
    v6 = v10;
  }
  while ( *(float *)&v10 < 6.2831855 );
}

