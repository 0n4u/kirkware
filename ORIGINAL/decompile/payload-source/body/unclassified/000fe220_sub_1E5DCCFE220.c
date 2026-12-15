// RVA 0xfe220  size 46 B  kind function
// class -
// symbol sub_1E5DCCFE220  category unclassified
// body is Hex-Rays output, unmodified: 000fe220.c
// RVA 0xFE220  EA 0x1E5DCCFE220  size 46
// name sub_1E5DCCFE220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCFE220(_QWORD *a1, __int64 a2)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, *(const void **)a2, *(_QWORD *)(a2 + 8));
  return a1;
}

