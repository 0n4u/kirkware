// RVA 0x3bf370  size 152 B  kind function
// class -
// symbol sub_1E5DCFBF370  category unclassified
// body is Hex-Rays output, unmodified: 003bf370.c
// RVA 0x3BF370  EA 0x1E5DCFBF370  size 152
// name sub_1E5DCFBF370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF370(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 224) = 0;
  v2 = *(_QWORD *)(a1 + 24);
  sub_1E5DCFC0560(a1 + 80, v2);
  sub_1E5DCFC0560(a1 + 64, v2);
  sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  sub_1E5DCFC0560(a1 + 128, v2);
  sub_1E5DCFC0560(a1 + 112, v2);
  result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 104));
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  return result;
}

