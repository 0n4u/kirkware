// RVA 0x4fe8b0  size 146 B  kind function
// class -
// symbol sub_1E5DD0FE8B0  category unclassified
// body is Hex-Rays output, unmodified: 004fe8b0.c
// RVA 0x4FE8B0  EA 0x1E5DD0FE8B0  size 146
// name sub_1E5DD0FE8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE8B0(__int64 a1, const void *a2, size_t a3)
{
  void *v7; // rax

  if ( (unsigned int)(*(_DWORD *)(a1 + 4) - 1) > 1 )
    return 4294967159LL;
  if ( a3 )
  {
    v7 = (void *)sub_1E5DD0C5850(1);
    *(_QWORD *)(a1 + 8) = v7;
    if ( !v7 )
      return 4294967155LL;
    memmove(v7, a2, a3);
    *(_QWORD *)(a1 + 16) = a3;
  }
  *(_DWORD *)(a1 + 4) = 3;
  return 0;
}

