// RVA 0x26f710  size 119 B  kind function
// class -
// symbol sub_1E5DCE6F710  category unclassified
// body is Hex-Rays output, unmodified: 0026f710.c
// RVA 0x26F710  EA 0x1E5DCE6F710  size 119
// name sub_1E5DCE6F710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6F710(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCE73D70(a1, *(_QWORD *)(a1 + 8), a2);
  *(_DWORD *)v2 = *(_DWORD *)a2;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(a2 + 8);
  sub_1E5DCE7AAB0(v2 + 16, a2 + 16);
  *(_QWORD *)(v2 + 96) = *(_QWORD *)(a2 + 96);
  result = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(v2 + 104) = result;
  *(_QWORD *)(a1 + 8) += 112LL;
  return result;
}

