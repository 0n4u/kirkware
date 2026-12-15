// RVA 0x140f80  size 592 B  kind function
// class -
// symbol sub_1E5DCD40F80  category unclassified
// body is Hex-Rays output, unmodified: 00140f80.c
// RVA 0x140F80  EA 0x1E5DCD40F80  size 592
// name sub_1E5DCD40F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD40F80(__int64 a1)
{
  int v1; // eax

  qword_1E5DD3EA108(a1, 1);
  qword_1E5DD3EA108(a1, 2);
  qword_1E5DD3EA108(a1, 3);
  qword_1E5DD3EA140(a1);
  if ( v1 >= 4 )
    qword_1E5DD3EA108(a1, 4);
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "r");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "g");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "b");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "a");
  return 1;
}

