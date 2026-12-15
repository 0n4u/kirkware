// RVA 0x74a50  size 154 B  kind function
// class -
// symbol sub_1E5DCC74A50  category unclassified
// body is Hex-Rays output, unmodified: 00074a50.c
// RVA 0x74A50  EA 0x1E5DCC74A50  size 154
// name sub_1E5DCC74A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC74A50(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-38h]

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  if ( v2 > 100 )
    qword_1E5DD3EA218(a1, "Number must be smaller than 100");
  if ( v2 < 1 )
    qword_1E5DD3EA218(a1, "Number must be greater than 1");
  qword_1E5DD3EA168(a1, (unsigned int)-v2);
  return 1;
}

