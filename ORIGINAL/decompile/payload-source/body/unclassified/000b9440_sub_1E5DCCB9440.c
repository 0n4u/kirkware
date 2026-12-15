// RVA 0xb9440  size 146 B  kind function
// class -
// symbol sub_1E5DCCB9440  category unclassified
// body is Hex-Rays output, unmodified: 000b9440.c
// RVA 0xB9440  EA 0x1E5DCCB9440  size 146
// name sub_1E5DCCB9440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9440(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // [rsp+28h] [rbp-50h]
  void (__fastcall *v4)(__int64, _QWORD *); // [rsp+40h] [rbp-38h]
  _QWORD v5[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v5, a1, 1u);
  v3 = *(_QWORD *)(qword_1E5DD76BCF0 + 8);
  v4 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v3 + 8LL);
  v1 = sub_1E5DCC0F3C0(v5);
  v4(v3, v1);
  std::string::_string(v5);
  return 0;
}

