// RVA 0xb9190  size 240 B  kind function
// class -
// symbol sub_1E5DCCB9190  category unclassified
// body is Hex-Rays output, unmodified: 000b9190.c
// RVA 0xB9190  EA 0x1E5DCCB9190  size 240
// name sub_1E5DCCB9190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9190(__int64 a1)
{
  _QWORD *v2; // [rsp+30h] [rbp-68h]
  _QWORD *v3; // [rsp+38h] [rbp-60h]
  void (__fastcall *v4)(__int64, _QWORD *, _QWORD *); // [rsp+40h] [rbp-58h]
  _QWORD v5[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v6[6]; // [rsp+68h] [rbp-30h] BYREF

  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    sub_1E5DCC557E0(v6, a1, 1u);
    sub_1E5DCC52D50(v5, a1, 2u);
    v4 = *(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)qword_1E5DD76BCF0 + 344LL);
    v2 = sub_1E5DCC0F3C0(v5);
    v3 = sub_1E5DCC0F3C0(v6);
    v4(qword_1E5DD76BCF0, v3, v2);
    std::string::_string(v5);
    std::string::_string(v6);
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76BCF0 + 352LL))(qword_1E5DD76BCF0);
  }
  return 0;
}

