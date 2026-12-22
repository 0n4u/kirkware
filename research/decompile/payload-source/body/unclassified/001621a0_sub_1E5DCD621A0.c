// RVA 0x1621a0  size 192 B  kind function
// class -
// symbol sub_1E5DCD621A0  category unclassified
// body is Hex-Rays output, unmodified: 001621a0.c
// RVA 0x1621A0  EA 0x1E5DCD621A0  size 192
// name sub_1E5DCD621A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD621A0(__int64 a1)
{
  unsigned int v2; // ebx

  qword_1E5DD3EA3C8(a1, byte_1E5DD243C45);
  if ( (unsigned int)qword_1E5DD3EA338(a1, 0xFFFFFFFFLL) )
  {
    v2 = sub_1E5DCC53060(a1, -1);
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA530(a1, 4294967294LL);
    sub_1E5DCC56770(a1);
    qword_1E5DD3EA2F8(a1);
    sub_1E5DCC56810(a1);
    sub_1E5DCC55970(a1, v2);
    sub_1E5DCC530D0(a1, v2);
    qword_1E5DD3EA530(a1, 4294967293LL);
    return qword_1E5DD3EA138(a1, 4294967294LL);
  }
  else
  {
    sub_1E5DCC55E80(a1, 1u);
    return sub_1E5DCC55E50(a1);
  }
}

