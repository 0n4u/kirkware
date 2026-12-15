// RVA 0x26da10  size 38 B  kind function
// class -
// symbol sub_1E5DCE6DA10  category unclassified
// body is Hex-Rays output, unmodified: 0026da10.c
// RVA 0x26DA10  EA 0x1E5DCE6DA10  size 38
// name sub_1E5DCE6DA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6DA10(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[5];
  if ( v1 == a1[4] )
    return 0;
  a1[5] = v1 + 1;
  a1[11] = *(_QWORD *)(a1[11] + 8LL);
  return 1;
}

