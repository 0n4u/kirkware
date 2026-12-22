// RVA 0x746f0  size 230 B  kind function
// class -
// symbol sub_1E5DCC746F0  category unclassified
// body is Hex-Rays output, unmodified: 000746f0.c
// RVA 0x746F0  EA 0x1E5DCC746F0  size 230
// name sub_1E5DCC746F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC746F0(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+20h] [rbp-68h]
  _QWORD *v4; // [rsp+48h] [rbp-40h]
  void (__fastcall *v5)(__int64, _QWORD *); // [rsp+50h] [rbp-38h]
  _BYTE v6[48]; // [rsp+58h] [rbp-30h] BYREF

  v3 = (int)qword_1E5DD3EA108(a1, 1);
  if ( v3 > 100 )
    qword_1E5DD3EA218(a1, "Number must be smaller than 100");
  if ( v3 < 0 )
    qword_1E5DD3EA218(a1, "Number cannot be negative");
  v5 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v4 = (_QWORD *)sub_1E5DCC56590((__int64)v6, a1, v3, 0);
  v1 = sub_1E5DCC0F3C0(v4);
  v5(a1, v1);
  std::string::_string(v6);
  return 1;
}

