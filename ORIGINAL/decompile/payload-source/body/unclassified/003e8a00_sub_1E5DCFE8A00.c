// RVA 0x3e8a00  size 131 B  kind function
// class -
// symbol sub_1E5DCFE8A00  category unclassified
// body is Hex-Rays output, unmodified: 003e8a00.c
// RVA 0x3E8A00  EA 0x1E5DCFE8A00  size 131
// name sub_1E5DCFE8A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFE8A00(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax

  v5 = *a1;
  if ( v5 && *(_QWORD *)(v5 + 16) >= *(_QWORD *)(v5 + 24) )
    sub_1E5DCFE8F10(a1, a2);
  v7 = *a1;
  if ( *a1 && (v8 = *(_QWORD *)(v7 + 16), v8 < *(_QWORD *)(v7 + 24)) )
  {
    *a2 = v7 + v8 + 32;
    *a3 = *(_QWORD *)(v7 + 24) - *(_QWORD *)(v7 + 16);
    return 1;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
    return 0;
  }
}

