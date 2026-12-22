// RVA 0x4b2040  size 53 B  kind function
// class -
// symbol sub_1E5DD0B2040  category unclassified
// body is Hex-Rays output, unmodified: 004b2040.c
// RVA 0x4B2040  EA 0x1E5DD0B2040  size 53
// name sub_1E5DD0B2040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B2040(__int64 a1)
{
  __int64 v2; // rax

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 40LL))(*(_QWORD *)(a1 + 96)) != -1
    || (v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 48LL))(*(_QWORD *)(a1 + 96))) != 0 )
  {
    LOBYTE(v2) = 1;
  }
  return v2;
}

