// RVA 0x36990  size 42 B  kind function
// class -
// symbol sub_1E5DCC36990  category crt-stl
// body is Hex-Rays output, unmodified: 00036990.c
// RVA 0x36990  EA 0x1E5DCC36990  size 42
// name sub_1E5DCC36990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC36990(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCC3A230(a1, v3, a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) += 24LL;
  return result;
}

