// RVA 0x3e73a0  size 72 B  kind function
// class -
// symbol sub_1E5DCFE73A0  category unclassified
// body is Hex-Rays output, unmodified: 003e73a0.c
// RVA 0x3E73A0  EA 0x1E5DCFE73A0  size 72
// name sub_1E5DCFE73A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE73A0(__int64 a1, unsigned int a2)
{
  _QWORD *i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD **)(a1 + 352); i; i = (_QWORD *)i[1] )
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*i + 80LL))(a1, i, a2);
  return result;
}

