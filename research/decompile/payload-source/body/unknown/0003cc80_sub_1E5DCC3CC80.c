// RVA 0x3cc80  size 213 B  kind function
// class -
// symbol sub_1E5DCC3CC80  category unknown
// body is Hex-Rays output, unmodified: 0003cc80.c
// RVA 0x3CC80  EA 0x1E5DCC3CC80  size 213
// name sub_1E5DCC3CC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3CC80(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  sub_1E5DCC55E50();
  qword_1E5DD3EA140(a1);
  v3 = v2;
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v3, "r");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v3, "g");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v3, "b");
  qword_1E5DD3EA590(a1);
  return qword_1E5DD3EA158(a1, v3, "a");
}

