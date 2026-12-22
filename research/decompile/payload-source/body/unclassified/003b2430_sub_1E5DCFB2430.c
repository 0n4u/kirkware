// RVA 0x3b2430  size 98 B  kind function
// class -
// symbol sub_1E5DCFB2430  category unclassified
// body is Hex-Rays output, unmodified: 003b2430.c
// RVA 0x3B2430  EA 0x1E5DCFB2430  size 98
// name sub_1E5DCFB2430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB2430(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 24) == -559038737 )
  {
    sub_1E5DCF7CD10(*(_QWORD *)(a1 + 48), *(_QWORD *)a1);
    v3 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)a1 = 0;
    sub_1E5DCF7CD10(v2, v3);
    v4 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 32) = 0;
    result = sub_1E5DCF7CD10(v2, v4);
    *(_QWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}

