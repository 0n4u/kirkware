// RVA 0xe2200  size 52 B  kind function
// class -
// symbol sub_1E5DCCE2200  category unclassified
// body is Hex-Rays output, unmodified: 000e2200.c
// RVA 0xE2200  EA 0x1E5DCCE2200  size 52
// name sub_1E5DCCE2200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2200(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 96) )
  {
    result = sub_1E5DCCDFD10(a1, a2);
    *(_BYTE *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0;
  }
  return result;
}

