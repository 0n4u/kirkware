// RVA 0x58d730  size 48 B  kind function
// class -
// symbol sub_1E5DD18D730  category unclassified
// body is Hex-Rays output, unmodified: 0058d730.c
// RVA 0x58D730  EA 0x1E5DD18D730  size 48
// name sub_1E5DD18D730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18D730()
{
  void *v0; // rcx

  sub_1E5DCF1C630(&qword_1E5DD76A300);
  v0 = qword_1E5DD76A300;
  qword_1E5DD76A300 = nullptr;
  return operator_delete(v0);
}

