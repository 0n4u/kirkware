// RVA 0x74580  size 366 B  kind function
// class -
// symbol sub_1E5DCC74580  category unclassified
// body is Hex-Rays output, unmodified: 00074580.c
// RVA 0x74580  EA 0x1E5DCC74580  size 366
// name sub_1E5DCC74580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC74580(__int64 a1)
{
  int i; // [rsp+20h] [rbp-D8h]
  __int64 v3; // [rsp+28h] [rbp-D0h]
  _BYTE v4[44]; // [rsp+70h] [rbp-88h] BYREF
  int v5; // [rsp+9Ch] [rbp-5Ch]

  qword_1E5DD3EA278(a1, 1, 6);
  qword_1E5DD3EA168(a1, 1);
  if ( !(unsigned int)qword_1E5DD3EA510(a1, ">flnSu", v4) )
    return 0;
  sub_1E5DCC55E50(a1);
  if ( v5 <= 0 )
    return 1;
  for ( i = 0; i <= v5; ++i )
  {
    v3 = qword_1E5DD3EA500(a1, 1, (unsigned int)i);
    if ( v3 )
    {
      qword_1E5DD3EA3C8(a1, v3);
      qword_1E5DD3EA168(a1, 4294967294LL);
      qword_1E5DD3EA468(a1, 4294967292LL);
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  return 1;
}

