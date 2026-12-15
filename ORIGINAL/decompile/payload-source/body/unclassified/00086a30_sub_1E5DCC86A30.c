// RVA 0x86a30  size 59 B  kind function
// class -
// symbol sub_1E5DCC86A30  category unclassified
// body is Hex-Rays output, unmodified: 00086a30.c
// RVA 0x86A30  EA 0x1E5DCC86A30  size 59
// name sub_1E5DCC86A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC86A30(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 176);
  sub_1E5DCC80DA0((_QWORD *)(a1 - 176));
  if ( (a2 & 1) != 0 )
    operator_delete(v2);
  return v2;
}

