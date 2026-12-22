// RVA 0x1ee200  size 254 B  kind function
// class -
// symbol sub_1E5DCDEE200  category unclassified
// body is Hex-Rays output, unmodified: 001ee200.c
// RVA 0x1EE200  EA 0x1E5DCDEE200  size 254
// name sub_1E5DCDEE200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEE200(int a1, float a2, float a3, float a4, int a5, int a6, int a7, unsigned int a8)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  _DWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-20h] BYREF
  float v14[6]; // [rsp+40h] [rbp-18h] BYREF
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]

  v15 = a1;
  v16 = a7;
  *(float *)v12 = a4;
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(float *)v13 = a2;
  *(float *)&v13[1] = a3;
  *(_BYTE *)(v8 + 184) = 1;
  v14[0] = (float)(unsigned __int8)a8 * 0.0039215689;
  v14[1] = (float)BYTE1(a8) * 0.0039215689;
  v14[2] = (float)BYTE2(a8) * 0.0039215689;
  v14[3] = (float)HIBYTE(a8) * 0.0039215689;
  v15 = a6;
  v12[1] = a5;
  v9 = sub_1E5DCDC7170(v14);
  return sub_1E5DCDFB8D0(
           *(_QWORD *)(*(_QWORD *)(v10 + 16456) + 664LL),
           (unsigned int)v13,
           (unsigned int)v12,
           (unsigned int)&v15,
           v9);
}

