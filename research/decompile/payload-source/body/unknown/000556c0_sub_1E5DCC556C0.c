// RVA 0x556c0  size 104 B  kind function
// class -
// symbol sub_1E5DCC556C0  category unknown
// body is Hex-Rays output, unmodified: 000556c0.c
// RVA 0x556C0  EA 0x1E5DCC556C0  size 104
// name sub_1E5DCC556C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC556C0(__int64 a1)
{
  _QWORD *v1; // rax
  void (__fastcall *v3)(__int64, __int64, _QWORD *, __int64); // [rsp+28h] [rbp-30h]
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DCC557E0(v4, a1, 1);
  v3 = (void (__fastcall *)(__int64, __int64, _QWORD *, __int64))qword_1E5DD3EA248;
  v1 = sub_1E5DCC0F3C0(v4);
  v3(a1, a1, v1, 1);
  std::string::_string(v4);
  return 1;
}

