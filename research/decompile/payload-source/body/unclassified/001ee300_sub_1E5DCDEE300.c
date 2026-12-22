// RVA 0x1ee300  size 216 B  kind function
// class -
// symbol sub_1E5DCDEE300  category unclassified
// body is Hex-Rays output, unmodified: 001ee300.c
// RVA 0x1EE300  EA 0x1E5DCDEE300  size 216
// name sub_1E5DCDEE300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEE300(__int64 a1, float a2, float a3, __int64 a4, unsigned int a5, int a6)
{
  int v6; // eax
  __int64 v7; // r8
  float v9[4]; // [rsp+30h] [rbp-28h] BYREF
  float v10; // [rsp+60h] [rbp+8h] BYREF
  float v11; // [rsp+64h] [rbp+Ch]

  v10 = a2;
  v11 = a3;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9[0] = (float)(unsigned __int8)a5 * 0.0039215689;
  v9[1] = (float)BYTE1(a5) * 0.0039215689;
  v9[2] = (float)BYTE2(a5) * 0.0039215689;
  v9[3] = (float)HIBYTE(a5) * 0.0039215689;
  v6 = sub_1E5DCDC7170(v9);
  return sub_1E5DCDFBA30(*(_QWORD *)(*(_QWORD *)(v7 + 16456) + 664LL), (unsigned int)&v10, v7, v6, a6);
}

