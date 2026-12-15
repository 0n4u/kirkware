// RVA 0xc2210  size 286 B  kind function
// class -
// symbol sub_1E5DCCC2210  category unclassified
// body is Hex-Rays output, unmodified: 000c2210.c
// RVA 0xC2210  EA 0x1E5DCCC2210  size 286
// name sub_1E5DCCC2210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC2210(__int64 a1)
{
  char v2[3]; // [rsp+21h] [rbp-57h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-54h]
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-50h]
  __int64 (__fastcall *v5)(_QWORD); // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *v6)(_QWORD, _QWORD); // [rsp+38h] [rbp-40h]
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // [rsp+40h] [rbp-38h]
  __int64 v8[6]; // [rsp+48h] [rbp-30h] BYREF

  v4 = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC4AF60(v8);
  v5 = qword_1E5DD3EA458;
  qword_1E5DD3EA458(a1);
  while ( 1 )
  {
    v6 = qword_1E5DD3EA3C0;
    if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 1) )
      break;
    if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 1) )
    {
      v7 = qword_1E5DD3EA160;
      v2[0] = (unsigned int)qword_1E5DD3EA160(a1, 0xFFFFFFFFLL) != 0;
      sub_1E5DCC4AD50(v8, v2);
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  sub_1E5DCD97680(v8);
  sub_1E5DCD976D0(v8);
  v3 = 0;
  sub_1E5DCC2E330(v8);
  return v3;
}

