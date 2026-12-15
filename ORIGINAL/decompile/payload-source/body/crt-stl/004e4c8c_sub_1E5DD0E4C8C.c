// RVA 0x4e4c8c  size 107 B  kind function
// class -
// symbol sub_1E5DD0E4C8C  category crt-stl
// body is Hex-Rays output, unmodified: 004e4c8c.c
// RVA 0x4E4C8C  EA 0x1E5DD0E4C8C  size 107
// name sub_1E5DD0E4C8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4C8C(__int64 a1)
{
  int v2; // edi
  __int64 result; // rax

  ++dword_1E5DD3E5888;
  v2 = 4096;
  *(_QWORD *)(a1 + 8) = sub_1E5DD0E22D0(0x1000u, 1u);
  sub_1E5DD0E06E0(nullptr);
  if ( *(_QWORD *)(a1 + 8) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x40u);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x400u);
    v2 = 2;
    *(_QWORD *)(a1 + 8) = a1 + 28;
  }
  *(_DWORD *)(a1 + 32) = v2;
  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = result;
  return result;
}

