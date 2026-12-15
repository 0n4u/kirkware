// RVA 0x4e1f3c  size 199 B  kind function
// class -
// symbol sub_1E5DD0E1F3C  category crt-stl
// body is Hex-Rays output, unmodified: 004e1f3c.c
// RVA 0x4E1F3C  EA 0x1E5DD0E1F3C  size 199
// name sub_1E5DD0E1F3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E1F3C(__int64 a1)
{
  LPVOID *v2; // rdi

  if ( !sub_1E5DD0E1EF0((char *)a1) )
    return 0;
  if ( (char *)a1 == sub_1E5DD0CBFC0(1u) )
  {
    v2 = &qword_1E5DD3E5CC0;
  }
  else
  {
    if ( (char *)a1 != sub_1E5DD0CBFC0(2u) )
      return 0;
    v2 = &qword_1E5DD3E5CC8;
  }
  ++dword_1E5DD3E5888;
  if ( (*(_DWORD *)(a1 + 20) & 0x4C0) != 0 )
    return 0;
  _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x282u);
  if ( !*v2 )
  {
    *v2 = sub_1E5DD0E0740(0x1000u);
    sub_1E5DD0E06E0(nullptr);
  }
  if ( *v2 )
  {
    *(_QWORD *)(a1 + 8) = *v2;
    *(_QWORD *)a1 = *v2;
    *(_DWORD *)(a1 + 16) = 4096;
    *(_DWORD *)(a1 + 32) = 4096;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
    *(_QWORD *)(a1 + 8) = a1 + 28;
    *(_QWORD *)a1 = a1 + 28;
    *(_DWORD *)(a1 + 32) = 2;
  }
  return 1;
}

