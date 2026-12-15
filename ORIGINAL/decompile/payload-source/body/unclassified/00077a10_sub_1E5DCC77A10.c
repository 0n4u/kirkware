// RVA 0x77a10  size 366 B  kind function
// class -
// symbol sub_1E5DCC77A10  category unclassified
// body is Hex-Rays output, unmodified: 00077a10.c
// RVA 0x77A10  EA 0x1E5DCC77A10  size 366
// name sub_1E5DCC77A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC77A10(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-78h]
  _QWORD *v3; // [rsp+40h] [rbp-68h]
  _QWORD *v4; // [rsp+58h] [rbp-50h]
  _BYTE v5[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+80h] [rbp-28h] BYREF

  if ( !sub_1E5DCC55DB0(a1, 1u) && !sub_1E5DCC55D40(a1, 1u) )
    qword_1E5DD3EA238(a1, 1, "expected function or proto");
  if ( sub_1E5DCC55DB0(a1, 1u) )
  {
    v2 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
    sub_1E5DCC55FF0(a1, v2, nullptr, 0);
    v3 = (_QWORD *)sub_1E5DCC53150((__int64)v5, a1, 0xFFFFFFFF);
    sub_1E5DCC55850(a1, v3);
    qword_1E5DD3EA138(a1, 4294967294LL);
  }
  else
  {
    v4 = (_QWORD *)sub_1E5DCC53150((__int64)v6, a1, 1u);
    sub_1E5DCC55850(a1, v4);
  }
  return 1;
}

