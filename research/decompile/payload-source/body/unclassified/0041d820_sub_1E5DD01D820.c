// RVA 0x41d820  size 105 B  kind function
// class -
// symbol sub_1E5DD01D820  category unclassified
// body is Hex-Rays output, unmodified: 0041d820.c
// RVA 0x41D820  EA 0x1E5DD01D820  size 105
// name sub_1E5DD01D820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D820(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE *v4; // r9

  if ( *(_QWORD *)(a1 + 4904) )
  {
    v4 = byte_1E5DD243C45;
    if ( *(_QWORD *)(a2 + 480) )
      v4 = *(_BYTE **)(a2 + 480);
    result = sub_1E5DD03E590(a1, a2 + 1688, "USER %s", v4);
    if ( !(_DWORD)result )
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 7;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
    return 0;
  }
  return result;
}

