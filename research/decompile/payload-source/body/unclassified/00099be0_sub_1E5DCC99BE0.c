// RVA 0x99be0  size 1014 B  kind function
// class -
// symbol sub_1E5DCC99BE0  category unclassified
// body is Hex-Rays output, unmodified: 00099be0.c
// RVA 0x99BE0  EA 0x1E5DCC99BE0  size 1014
// name sub_1E5DCC99BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC99BE0(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-A8h]
  char v3; // [rsp+21h] [rbp-A7h]
  unsigned int v4; // [rsp+24h] [rbp-A4h]

  v2 = sub_1E5DCC52DC0(a1, 1u);
  v3 = 0;
  sub_1E5DCC564C0(a1, 1u);
  qword_1E5DD3EA168(a1, 0xFFFFFFFFLL);
  v4 = sub_1E5DCC53060(a1, -1);
  qword_1E5DD3EA3F0(a1, 0xFFFFFFFFLL);
  qword_1E5DD3EA138(a1, 4294967294LL);
  if ( (unsigned int)qword_1E5DD3EA338(a1, 0xFFFFFFFFLL) )
  {
    qword_1E5DD3EA138(a1, 4294967294LL);
    qword_1E5DD3EA3C8(a1, "__isolate");
    qword_1E5DD3EA110(a1, 4294967294LL);
    qword_1E5DD3EA138(a1, 4294967294LL);
    if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 5) )
    {
      v3 = 1;
      if ( !v2 )
      {
        sub_1E5DCC55970(a1, v4);
        sub_1E5DCC530D0(a1, v4);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA4E8(a1, 4294967294LL);
        sub_1E5DCC55E80(a1, 1u);
        return 0;
      }
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  if ( v2 && !v3 )
  {
    sub_1E5DCC55970(a1, v4);
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA168(a1, 4294957294LL);
    qword_1E5DD3EA158(a1, 4294967294LL, "_G");
    sub_1E5DCC55E50(a1);
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA388(a1, sub_1E5DCC99820, 1);
    qword_1E5DD3EA158(a1, 4294967294LL, "__index");
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC98D20);
    qword_1E5DD3EA158(a1, 4294967294LL, "__newindex");
    qword_1E5DD3EA168(a1, 4294957295LL);
    qword_1E5DD3EA158(a1, 4294967294LL, "__isolate");
    sub_1E5DCC98D50(a1);
    qword_1E5DD3EA530(a1, 4294967294LL);
    qword_1E5DD3EA4E8(a1, 4294967294LL);
    sub_1E5DCC55E80(a1, 1u);
  }
  sub_1E5DCC530D0(a1, v4);
  return 0;
}

