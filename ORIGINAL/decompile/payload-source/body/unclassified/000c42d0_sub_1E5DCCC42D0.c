// RVA 0xc42d0  size 457 B  kind function
// class -
// symbol sub_1E5DCCC42D0  category unclassified
// body is Hex-Rays output, unmodified: 000c42d0.c
// RVA 0xC42D0  EA 0x1E5DCCC42D0  size 457
// name sub_1E5DCCC42D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC42D0(__int64 a1)
{
  bool v2; // [rsp+21h] [rbp-57h]
  int v3; // [rsp+24h] [rbp-54h]
  int v4; // [rsp+2Ch] [rbp-4Ch]
  __int64 v5; // [rsp+30h] [rbp-48h]

  v3 = qword_1E5DD3EA2A0(a1, 1);
  v2 = (unsigned int)qword_1E5DD3EA160(a1, 2) != 0;
  if ( (unsigned __int8)sub_1E5DCC12590(qword_1E5DD3EA8A8)
    && byte_1E5DD3EA107
    && (v4 = sub_1E5DCC06C80(qword_1E5DD3EA8A8), v3 > 0)
    && v3 != v4
    && (v5 = sub_1E5DCC07790(qword_1E5DD3EA8A0, (unsigned int)v3)) != 0
    && (unsigned __int8)sub_1E5DCC130E0(v5)
    && sub_1E5DCC07630(v5) )
  {
    dword_1E5DD2FA184 = v3;
    byte_1E5DD3EA106 = 1;
    byte_1E5DD3EA105 = !v2;
    qword_1E5DD3EA598(a1, 1);
    return 1;
  }
  else
  {
    qword_1E5DD3EA598(a1, 0);
    return 1;
  }
}

