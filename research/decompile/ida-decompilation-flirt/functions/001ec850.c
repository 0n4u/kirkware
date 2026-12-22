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
  float v11; // xmm0_4
  __int64 v12; // rcx
  float v13; // [rsp+30h] [rbp-98h] BYREF
  float v14; // [rsp+34h] [rbp-94h]
  float v15; // [rsp+38h] [rbp-90h]
  float v16; // [rsp+3Ch] [rbp-8Ch]
  __int64 v17; // [rsp+D0h] [rbp+8h] BYREF

  v17 = a1;
  v6 = 0;
  v7 = 6.283185482025146 / a5;
  v13 = (float)(unsigned __int8)a6 * 0.0039215689;
  v14 = (float)BYTE1(a6) * 0.0039215689;
  v15 = (float)BYTE2(a6) * 0.0039215689;
  v16 = (float)HIBYTE(a6) * 0.0039215689;
  v8 = sub_1E5DCDC7170(&v13);
  do
  {
    v9 = qword_1E5DD3EA8C8;
    v10 = v6;
    *(float *)&v10 = *(float *)&v6 + v7;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    *(float *)&v17 = (float)(cosf(*(float *)&v6 + v7) * a4) + a2;
    *((float *)&v17 + 1) = (float)(sinf(*(float *)&v6 + v7) * a4) + a3;
    v13 = (float)(cosf(*(float *)&v6) * a4) + a2;
    v11 = sinf(*(float *)&v6);
    v12 = *(_QWORD *)(*(_QWORD *)(v9 + 16456) + 664LL);
    v14 = (float)(v11 * a4) + a3;
    sub_1E5DCDF9D50(v12, (unsigned int)&v13, (unsigned int)&v17, v8, 1065353216);
    v6 = v10;
  }
  while ( *(float *)&v10 < 6.2831855 );
}

