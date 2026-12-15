// RVA 0xf76d0  size 629 B  kind function
// class -
// symbol sub_1E5DCCF76D0  category unclassified
// body is Hex-Rays output, unmodified: 000f76d0.c
// RVA 0xF76D0  EA 0x1E5DCCF76D0  size 629
// name sub_1E5DCCF76D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF76D0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *v4; // rax
  __int64 v6; // [rsp+38h] [rbp-1E0h]
  _QWORD *v7; // [rsp+58h] [rbp-1C0h]
  __int64 v8; // [rsp+68h] [rbp-1B0h]
  unsigned int v9; // [rsp+88h] [rbp-190h]
  __int64 v10; // [rsp+90h] [rbp-188h]
  char *v11[2]; // [rsp+A0h] [rbp-178h] BYREF
  _QWORD v12[2]; // [rsp+B0h] [rbp-168h] BYREF
  _QWORD v13[4]; // [rsp+C0h] [rbp-158h] BYREF
  _DWORD v14[6]; // [rsp+E0h] [rbp-138h] BYREF
  _BYTE v15[32]; // [rsp+F8h] [rbp-120h] BYREF
  _QWORD v16[4]; // [rsp+118h] [rbp-100h] BYREF
  __int64 v17; // [rsp+138h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+148h] [rbp-D0h] BYREF
  _BYTE v19[32]; // [rsp+158h] [rbp-C0h] BYREF
  _BYTE v20[24]; // [rsp+178h] [rbp-A0h] BYREF
  _BYTE v21[32]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD v22[4]; // [rsp+1B0h] [rbp-68h] BYREF
  _BYTE v23[72]; // [rsp+1D0h] [rbp-48h] BYREF
  int v25; // [rsp+228h] [rbp+10h]

  v25 = a2;
  v6 = sub_1E5DCCE3190(a2);
  v4 = (__int64 *)sub_1E5DCCDDC80(v6, 118);
  sub_1E5DCC0E560((__int64)v16, v4, (__int64)"258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
  qmemcpy(v11, sub_1E5DCC1EAD0(v16, &v17), sizeof(v11));
  qmemcpy(v14, (const void *)sub_1E5DCCE6190((__int64)v20, v11), 0x14u);
  v7 = (_QWORD *)sub_1E5DCCE5C90((__int64)v19, v14);
  qmemcpy(v12, sub_1E5DCC1EAD0(v7, &v18), sizeof(v12));
  sub_1E5DCCE4170((__int64)v15, v12);
  std::string::_string(v19);
  sub_1E5DCCDD950(v13);
  v8 = sub_1E5DCC0F3D0((__int64)v21, (__int64)v15);
  sub_1E5DCCDDAF0((__int64)v13, 116, v8);
  v10 = sub_1E5DCCF7950(v23, a4);
  v9 = (unsigned int)sub_1E5DCCE0FE0(v22, v13);
  sub_1E5DCD001E0(a1, v25, a3, v9, v10);
  sub_1E5DCCDDAD0(v13);
  std::string::_string(v15);
  std::string::_string(v16);
  std::string::_string(a4 + 8);
  return a1;
}

