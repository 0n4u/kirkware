// RVA 0x4de500  size 95 B  kind function
// class -
// symbol sub_1E5DD0DE500  category unclassified
// body is Hex-Rays output, unmodified: 004de500.c
// RVA 0x4DE500  EA 0x1E5DD0DE500  size 95
// name sub_1E5DD0DE500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DE500(__int64 a1, int *a2, __int64 a3, int *a4)
{
  void *v6; // rcx

  sub_1E5DD0DBA18(*a2);
  v6 = *(void **)(**(_QWORD **)a3 + 136LL);
  if ( v6 && _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 && v6 != &unk_1E5DD2F9620 )
    sub_1E5DD0E06E0(v6);
  sub_1E5DD0DBA6C(*a4);
}

