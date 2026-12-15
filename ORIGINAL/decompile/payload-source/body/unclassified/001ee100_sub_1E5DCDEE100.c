// RVA 0x1ee100  size 251 B  kind function
// class -
// symbol sub_1E5DCDEE100  category unclassified
// body is Hex-Rays output, unmodified: 001ee100.c
// RVA 0x1EE100  EA 0x1E5DCDEE100  size 251
// name sub_1E5DCDEE100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCDEE100(__int64 a1, float a2, float a3, float a4, float a5, unsigned int a6, int a7)
{
  int v7; // eax
  __int64 v8; // r8
  _DWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  float v11[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = a1;
  *(float *)v10 = a2;
  *(float *)&v10[1] = a3;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v11[0] = (float)(unsigned __int8)a6 * 0.0039215689;
  v11[1] = (float)BYTE1(a6) * 0.0039215689;
  v11[2] = (float)BYTE2(a6) * 0.0039215689;
  v11[3] = (float)HIBYTE(a6) * 0.0039215689;
  *(float *)&v12 = a2 + a4;
  *((float *)&v12 + 1) = a3 + a5;
  v7 = sub_1E5DCDC7170(v11);
  return sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v8 + 16456) + 664LL), (unsigned int)v10, (unsigned int)&v12, v7, a7, 0);
}

