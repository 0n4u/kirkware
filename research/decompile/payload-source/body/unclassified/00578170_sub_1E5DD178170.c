// RVA 0x578170  size 77 B  kind function
// class -
// symbol sub_1E5DD178170  category unclassified
// body is Hex-Rays output, unmodified: 00578170.c
// RVA 0x578170  EA 0x1E5DD178170  size 77
// name sub_1E5DD178170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD178170(__int64 a1, __int64 a2)
{
  __int64 (*v3)(_QWORD, const char *, ...); // rbx
  __int64 v4; // rax

  v3 = qword_1E5DD3EA218;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 240) + 8LL))(*(_QWORD *)(a2 + 240));
  *(_DWORD *)(a2 + 680) = v3(*(_QWORD *)(a2 + 672), "%s", v4);
  return 0;
}

