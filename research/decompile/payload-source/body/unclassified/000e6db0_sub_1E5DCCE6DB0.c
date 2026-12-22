// RVA 0xe6db0  size 71 B  kind function
// class -
// symbol sub_1E5DCCE6DB0  category unclassified
// body is Hex-Rays output, unmodified: 000e6db0.c
// RVA 0xE6DB0  EA 0x1E5DCCE6DB0  size 71
// name sub_1E5DCCE6DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE6DB0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  *a1 = a3;
  sub_1E5DCC49110((__int64)(a1 + 1), a2);
  v6 = *(_QWORD *)(a2 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(a2 + 56) = 0;
  }
  return a1;
}

