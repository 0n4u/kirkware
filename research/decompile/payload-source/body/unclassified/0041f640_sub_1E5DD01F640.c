// RVA 0x41f640  size 72 B  kind function
// class -
// symbol sub_1E5DD01F640  category unclassified
// body is Hex-Rays output, unmodified: 0041f640.c
// RVA 0x41F640  EA 0x1E5DD01F640  size 72
// name sub_1E5DD01F640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD01F640(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(int *)(v2 + 1888);
  if ( (_DWORD)v4 != a2 )
    sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[v4], off_1E5DD1B8CC0[a2]);
  *(_DWORD *)(v2 + 1888) = a2;
}

