// RVA 0x41fee0  size 125 B  kind function
// class -
// symbol sub_1E5DD01FEE0  category unclassified
// body is Hex-Rays output, unmodified: 0041fee0.c
// RVA 0x41FEE0  EA 0x1E5DD01FEE0  size 125
// name sub_1E5DD01FEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01FEE0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  *(_BYTE *)(v2 + 1967) = 0;
  if ( !*(_BYTE *)(a1 + 4958) )
  {
    result = sub_1E5DD0216F0();
    if ( (_DWORD)result )
      return result;
    return sub_1E5DD021A60(a1, a2);
  }
  result = sub_1E5DD025470();
  if ( ((*(_BYTE *)(*(_QWORD *)(a1 + 4976) + 64LL) - 5) & 0xFD) == 0 )
    return 0;
  if ( !(_DWORD)result )
    return sub_1E5DD021A60(a1, a2);
  return result;
}

