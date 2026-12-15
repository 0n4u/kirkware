// RVA 0x553be0  size 46 B  kind function
// class -
// symbol sub_1E5DD153BE0  category unclassified
// body is Hex-Rays output, unmodified: 00553be0.c
// RVA 0x553BE0  EA 0x1E5DD153BE0  size 46
// name sub_1E5DD153BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD153BE0(_QWORD *a1)
{
  __int64 v1; // rax
  _BOOL8 result; // rax

  result = false;
  if ( (*(_BYTE *)(*a1 + 32LL) & 4) != 0 )
  {
    v1 = a1[14];
    if ( (*(_BYTE *)(v1 + 59) & 4) != 0 && (*(_DWORD *)(v1 + 3276) & 0x422010) == 0x422010 )
      return true;
  }
  return result;
}

