// RVA 0x1469b0  size 504 B  kind function
// class -
// symbol sub_1E5DCD469B0  category unclassified
// body is Hex-Rays output, unmodified: 001469b0.c
// RVA 0x1469B0  EA 0x1E5DCD469B0  size 504
// name sub_1E5DCD469B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD469B0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-158h]
  const void **v3; // [rsp+58h] [rbp-120h]
  void **v4; // [rsp+68h] [rbp-110h]
  _QWORD *v5; // [rsp+80h] [rbp-F8h]
  __int64 v6; // [rsp+88h] [rbp-F0h]
  void **v7; // [rsp+98h] [rbp-E0h]
  _QWORD *v8; // [rsp+A8h] [rbp-D0h]
  _BYTE v9[32]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v10[32]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+F0h] [rbp-88h] BYREF
  _QWORD v12[4]; // [rsp+110h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+130h] [rbp-48h] BYREF
  _BYTE v14[40]; // [rsp+150h] [rbp-28h] BYREF

  v2 = *(_QWORD *)sub_1E5DCC52EB0(a1, 1u);
  if ( sub_1E5DCD46310(v2) )
  {
    v5 = sub_1E5DCC17160(v13, *(_DWORD *)(v2 + 12));
    v3 = (const void **)sub_1E5DCC17160(v12, *(_DWORD *)(v2 + 8));
    v4 = (void **)sub_1E5DCC6ABC0((__int64)v11, "image: w: ", v3);
    v6 = sub_1E5DCC35A60((__int64)v10, v4, "px h: ");
    v7 = (void **)sub_1E5DCC5FA60((__int64)v9, v6, (__int64)v5);
    v8 = (_QWORD *)sub_1E5DCC35A60((__int64)v14, v7, "px");
    sub_1E5DCC55850(a1, v8);
    std::string::_string(v9);
    std::string::_string(v10);
    std::string::_string(v11);
    std::string::_string(v12);
    std::string::_string(v13);
  }
  else
  {
    qword_1E5DD3EA3C8(a1, "image: unknown");
  }
  return 1;
}

