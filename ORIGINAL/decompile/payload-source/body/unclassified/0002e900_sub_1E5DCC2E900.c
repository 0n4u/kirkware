// RVA 0x2e900  size 81 B  kind function
// class -
// symbol sub_1E5DCC2E900  category unclassified
// body is Hex-Rays output, unmodified: 0002e900.c
// RVA 0x2E900  EA 0x1E5DCC2E900  size 81
// name sub_1E5DCC2E900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E900(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v2 = a2;
  if ( a2[3] > 0xFu )
    v2 = (_QWORD *)*a2;
  v5 = v2;
  *(_QWORD *)a1 = &std::exception::vtable;
  v6 = 1;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v5);
  *(_QWORD *)a1 = &std::runtime_error::vtable;
  return a1;
}

