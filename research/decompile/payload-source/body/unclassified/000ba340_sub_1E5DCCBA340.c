// RVA 0xba340  size 306 B  kind function
// class -
// symbol sub_1E5DCCBA340  category unclassified
// body is Hex-Rays output, unmodified: 000ba340.c
// RVA 0xBA340  EA 0x1E5DCCBA340  size 306
// name sub_1E5DCCBA340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA340(__int64 a1)
{
  unsigned int v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+30h] [rbp-38h]

  v2 = sub_1E5DCC06C80(qword_1E5DD3EA8A8);
  v3 = sub_1E5DCC07790(qword_1E5DD3EA8A0, v2);
  if ( v3 )
  {
    if ( sub_1E5DCC55B50(a1, 1u, 3) )
      qword_1E5DD3EA108(a1, 1);
    if ( qword_1E5DD3EA8B0 )
      qword_1E5DD76BCE0 = qword_1E5DD3EA8B0;
    m_nTickBase(v3);
  }
  qword_1E5DD3EA590(a1);
  return 1;
}

