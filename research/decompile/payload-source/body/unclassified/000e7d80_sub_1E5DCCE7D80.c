// RVA 0xe7d80  size 240 B  kind function
// class -
// symbol sub_1E5DCCE7D80  category unclassified
// body is Hex-Rays output, unmodified: 000e7d80.c
// RVA 0xE7D80  EA 0x1E5DCCE7D80  size 240
// name sub_1E5DCCE7D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE7D80(__int64 a1)
{
  _BYTE v2[48]; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)a1 = Interstellar::IOT::CSocket::vtable;
  sub_1E5DCC0CA20((__int64)v2, (__int64)&unk_1E5DD243C45);
  sub_1E5DCCE8160(a1, v2);
  std::string::_string(v2);
  sub_1E5DD0AABC0(a1 + 152, 1000, &qword_1E5DD2F8E88);
  sub_1E5DCD02EA0(a1 + 2072);
  sub_1E5DD0A79A0(a1 + 152);
  sub_1E5DCCE6AD0((LPVOID *)(a1 + 136));
  std::string::_string(a1 + 104);
  std::string::_string(a1 + 72);
  std::string::_string(a1 + 40);
  return std::string::_string(a1 + 8);
}

