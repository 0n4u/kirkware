// RVA 0xb8a60  size 144 B  kind function
// class -
// symbol sub_1E5DCCB8A60  category unclassified
// body is Hex-Rays output, unmodified: 000b8a60.c
// RVA 0xB8A60  EA 0x1E5DCCB8A60  size 144
// name sub_1E5DCCB8A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8A60(__int64 a1)
{
  int v1; // eax
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[6]; // [rsp+38h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  v1 = sub_1E5DCC28F30((char *)v4, nullptr, 0xAu);
  sub_1E5DCC93400((__int64)v3, v1, 1, 1);
  StepPlayerTag_AppendToPriority(v3);
  std::string::_string(v4);
  return 0;
}

