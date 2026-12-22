// RVA 0xc48e0  size 132 B  kind function
// class -
// symbol sub_1E5DCCC48E0  category unclassified
// body is Hex-Rays output, unmodified: 000c48e0.c
// RVA 0xC48E0  EA 0x1E5DCCC48E0  size 132
// name sub_1E5DCCC48E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC48E0(__int64 a1)
{
  double (__fastcall *v2)(__int64); // [rsp+20h] [rbp-18h]
  double (__fastcall *v3)(__int64); // [rsp+28h] [rbp-10h]

  if ( (_QWORD)xmmword_1E5DD2FA9C0 )
  {
    v2 = qword_1E5DD3EA590;
    sub_1E5DCC07330(xmmword_1E5DD2FA9C0);
    v2(a1);
    return 1;
  }
  else if ( qword_1E5DD2FA550 )
  {
    v3 = qword_1E5DD3EA590;
    sub_1E5DCC07330(qword_1E5DD2FA550);
    v3(a1);
    return 1;
  }
  else
  {
    return 0;
  }
}

