// RVA 0xc4fd0  size 200 B  kind function
// class -
// symbol sub_1E5DCCC4FD0  category unclassified
// body is Hex-Rays output, unmodified: 000c4fd0.c
// RVA 0xC4FD0  EA 0x1E5DCCC4FD0  size 200
// name sub_1E5DCCC4FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4FD0(__int64 a1)
{
  _QWORD *v1; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  LPVOID *v5; // [rsp+30h] [rbp-28h]
  _QWORD *v6; // [rsp+38h] [rbp-20h]
  __m128 (__fastcall *v7)(_QWORD, _QWORD); // [rsp+40h] [rbp-18h]
  double (__fastcall *v8)(__int64, __int64, _QWORD *); // [rsp+48h] [rbp-10h]

  sub_1E5DCC55E50(a1);
  v5 = &qword_1E5DD769E70;
  sub_1E5DCC616F0((_QWORD **)&qword_1E5DD769E70, &v4);
  sub_1E5DCC616E0((__int64)v5, v3);
  while ( !sub_1E5DCC616D0((__int64)&v4) )
  {
    v6 = (_QWORD *)sub_1E5DCC603C0(&v4);
    v7 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, *((unsigned __int8 *)v6 + 32));
    v8 = (double (__fastcall *)(__int64, __int64, _QWORD *))qword_1E5DD3EA158;
    v1 = sub_1E5DCC0F3C0(v6);
    v8(a1, 4294967294LL, v1);
    sub_1E5DCC616B0();
  }
  return 1;
}

