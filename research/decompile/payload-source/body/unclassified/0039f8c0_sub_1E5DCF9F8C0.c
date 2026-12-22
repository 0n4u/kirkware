// RVA 0x39f8c0  size 68 B  kind function
// class -
// symbol sub_1E5DCF9F8C0  category unclassified
// body is Hex-Rays output, unmodified: 0039f8c0.c
// RVA 0x39F8C0  EA 0x1E5DCF9F8C0  size 68
// name sub_1E5DCF9F8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F8C0(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
    return 3;
  v3 = sub_1E5DCFA1B80(a1, *(_QWORD *)(a1 + 32));
  *(_DWORD *)(v1 + 184) = v3;
  if ( v3 != 513 )
    *(_DWORD *)(v1 + 184) = 513;
  return 0;
}

