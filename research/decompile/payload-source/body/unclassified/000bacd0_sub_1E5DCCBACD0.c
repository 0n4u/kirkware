// RVA 0xbacd0  size 226 B  kind function
// class -
// symbol sub_1E5DCCBACD0  category unclassified
// body is Hex-Rays output, unmodified: 000bacd0.c
// RVA 0xBACD0  EA 0x1E5DCCBACD0  size 226
// name sub_1E5DCCBACD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBACD0(__int64 a1)
{
  unsigned __int8 v2; // al
  __int64 v3; // [rsp+28h] [rbp-30h]
  __m128 (__fastcall *v4)(__int64, _QWORD); // [rsp+48h] [rbp-10h]

  sub_1E5DCCBA5D0(a1, 1u);
  if ( sub_1E5DCC55C00(a1, 2u) )
    qword_1E5DD3EA160(a1, 2);
  v3 = sub_1E5DCC13060(qword_1E5DD3EA8A8);
  if ( v3 )
  {
    v4 = qword_1E5DD3EA598;
    v2 = sub_1E5DCC15A20(v3);
    v4(a1, v2);
  }
  else
  {
    qword_1E5DD3EA598(a1, 0);
  }
  return 1;
}

