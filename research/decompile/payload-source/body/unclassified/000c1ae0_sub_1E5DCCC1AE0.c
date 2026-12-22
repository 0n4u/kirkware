// RVA 0xc1ae0  size 308 B  kind function
// class -
// symbol sub_1E5DCCC1AE0  category unclassified
// body is Hex-Rays output, unmodified: 000c1ae0.c
// RVA 0xC1AE0  EA 0x1E5DCCC1AE0  size 308
// name sub_1E5DCCC1AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC1AE0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v3; // [rsp+50h] [rbp-1C8h]
  _QWORD v4[3]; // [rsp+58h] [rbp-1C0h] BYREF
  _BYTE v5[424]; // [rsp+70h] [rbp-1A8h] BYREF

  qword_1E5DD3EA278(a1, 1, 5);
  sub_1E5DCC29BD0(v4);
  qword_1E5DD3EA458(a1);
  while ( (unsigned int)qword_1E5DD3EA3C0(a1, 1) )
  {
    if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 5) )
    {
      qword_1E5DD3EA140(a1);
      v3 = sub_1E5DCCBE960((__int64)v5, a1, v1);
      sub_1E5DCCCF4F0(v4, v3);
      sub_1E5DCCC1570((__int64)v5);
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  sub_1E5DCD97640(v4);
  sub_1E5DCDA19E0();
  sub_1E5DCCCF540(v4);
  return 0;
}

