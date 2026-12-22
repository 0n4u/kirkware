// RVA 0x1ede30  size 434 B  kind function
// class -
// symbol sub_1E5DCDEDE30  category unclassified
// body is Hex-Rays output, unmodified: 001ede30.c
// RVA 0x1EDE30  EA 0x1E5DCDEDE30  size 434
// name sub_1E5DCDEDE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEDE30(__int64 a1, float a2, float a3, float a4, float a5, int a6, int a7)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  int v10; // r8d
  int v11; // r10d
  int v12; // r11d
  _DWORD v14[2]; // [rsp+48h] [rbp-51h] BYREF
  float v15; // [rsp+50h] [rbp-49h] BYREF
  float v16; // [rsp+54h] [rbp-45h]
  float v17; // [rsp+58h] [rbp-41h]
  float v18; // [rsp+5Ch] [rbp-3Dh]
  float v19[4]; // [rsp+60h] [rbp-39h] BYREF
  float v20; // [rsp+70h] [rbp-29h] BYREF
  float v21; // [rsp+74h] [rbp-25h]
  float v22; // [rsp+78h] [rbp-21h]
  float v23; // [rsp+7Ch] [rbp-1Dh]
  float v24[18]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+3Fh] BYREF

  v25 = a1;
  v7 = qword_1E5DD3EA8C8;
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(float *)v14 = a2;
  *(float *)&v14[1] = a3;
  *(_BYTE *)(v8 + 184) = 1;
  v17 = (float)BYTE2(a7) * 0.0039215689;
  v19[2] = v17;
  v18 = (float)HIBYTE(a7) * 0.0039215689;
  v19[3] = v18;
  v16 = (float)BYTE1(a7) * 0.0039215689;
  v19[1] = v16;
  v22 = (float)BYTE2(a6) * 0.0039215689;
  v24[2] = v22;
  v23 = (float)HIBYTE(a6) * 0.0039215689;
  v24[3] = v23;
  v15 = (float)(unsigned __int8)a7 * 0.0039215689;
  v19[0] = v15;
  v20 = (float)(unsigned __int8)a6 * 0.0039215689;
  *(float *)&v25 = a2 + a4;
  v21 = (float)BYTE1(a6) * 0.0039215689;
  v24[0] = v20;
  v24[1] = v21;
  *((float *)&v25 + 1) = a3 + a5;
  sub_1E5DCDC7170(&v15);
  sub_1E5DCDC7170(v19);
  sub_1E5DCDC7170(&v20);
  v9 = sub_1E5DCDC7170(v24);
  return sub_1E5DCDFA160(
           *(_QWORD *)(*(_QWORD *)(v7 + 16456) + 664LL),
           (unsigned int)v14,
           (unsigned int)&v25,
           v9,
           v10,
           v11,
           v12);
}

