// RVA 0x140b60  size 599 B  kind function
// class -
// symbol sub_1E5DCD40B60  category unclassified
// body is Hex-Rays output, unmodified: 00140b60.c
// RVA 0x140B60  EA 0x1E5DCD40B60  size 599
// name sub_1E5DCD40B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD40B60(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-58h]

  sub_1E5DCC53020(a1, a2);
  v3 = -1;
  qword_1E5DD3EA120(a1, a2, "r");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
    LOBYTE(v3) = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "g");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
    BYTE1(v3) = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "b");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
    BYTE2(v3) = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA120(a1, a2, "a");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
    HIBYTE(v3) = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(a1, 1u);
  return v3;
}

