// RVA 0xc2030  size 92 B  kind function
// class -
// symbol sub_1E5DCCC2030  category unclassified
// body is Hex-Rays output, unmodified: 000c2030.c
// RVA 0xC2030  EA 0x1E5DCCC2030  size 92
// name sub_1E5DCCC2030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC2030(__int64 a1)
{
  _QWORD *v1; // rax
  void (__fastcall *v3)(__int64, _QWORD *); // [rsp+28h] [rbp-30h]
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DCC0F4C0((__int64)v4);
  sub_1E5DCD9EED0(v4);
  v3 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v1 = sub_1E5DCC0F3C0(v4);
  v3(a1, v1);
  std::string::_string(v4);
  return 1;
}

