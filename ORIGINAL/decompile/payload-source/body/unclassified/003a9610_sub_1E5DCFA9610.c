// RVA 0x3a9610  size 106 B  kind function
// class -
// symbol sub_1E5DCFA9610  category unclassified
// body is Hex-Rays output, unmodified: 003a9610.c
// RVA 0x3A9610  EA 0x1E5DCFA9610  size 106
// name sub_1E5DCFA9610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA9610(__int64 *a1, int *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *a1;
  sub_1E5DCF74EB0((__int64 *)a1[8]);
  result = sub_1E5DCF798A0(*(_QWORD *)(v2 + 696), a2);
  if ( !(_DWORD)result )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v2 + 696) + 128LL);
    *(_OWORD *)(a1 + 3) = *(_OWORD *)(v6 + 24);
    a1[5] = *(_QWORD *)(v6 + 40);
    *((_DWORD *)a1 + 12) = *(_DWORD *)(v6 + 48);
  }
  return result;
}

