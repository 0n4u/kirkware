// RVA 0xa25c0  size 262 B  kind function
// class -
// symbol sub_1E5DCCA25C0  category unclassified
// body is Hex-Rays output, unmodified: 000a25c0.c
// RVA 0xA25C0  EA 0x1E5DCCA25C0  size 262
// name sub_1E5DCCA25C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCA25C0(_QWORD *a1, __int64 a2, unsigned int a3)
{
  _QWORD *v4; // [rsp+48h] [rbp-40h]
  _QWORD v5[6]; // [rsp+58h] [rbp-30h] BYREF

  sub_1E5DCC29BD0(a1);
  qword_1E5DD3EA458(a2);
  while ( (unsigned int)qword_1E5DD3EA3C0(a2, a3) )
  {
    if ( (unsigned int)qword_1E5DD3EA118(a2, 0xFFFFFFFFLL) )
    {
      v4 = sub_1E5DCC557E0(v5, a2, 0xFFFFFFFF);
      sub_1E5DCC36AD0((__int64)a1, (__int64)v4);
      std::string::_string(v5);
    }
    sub_1E5DCC55E80(a2, 1u);
  }
  return a1;
}

