// RVA 0x401fe0  size 48 B  kind function
// class -
// symbol sub_1E5DD001FE0  category unclassified
// body is Hex-Rays output, unmodified: 00401fe0.c
// RVA 0x401FE0  EA 0x1E5DD001FE0  size 48
// name sub_1E5DD001FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD001FE0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax

  v4 = a2 + 8LL * a3;
  v5 = *(_QWORD *)(v4 + 616);
  *(_QWORD *)(a4 + 24) = a2;
  *(_DWORD *)(a4 + 32) = a3;
  *(_QWORD *)(a4 + 8) = v5;
  *(_QWORD *)(v4 + 616) = a4;
  sub_1E5DCFE91E0(a1, a4, (__int64)"added");
}

