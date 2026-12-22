// RVA 0x570e20  size 47 B  kind function
// class -
// symbol sub_1E5DD170E20  category unclassified
// body is Hex-Rays output, unmodified: 00570e20.c
// RVA 0x570E20  EA 0x1E5DD170E20  size 47
// name sub_1E5DD170E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD170E20(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 376) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 376) &= ~1u;
    return sub_1E5DCC29BC0(*(_QWORD *)(a2 + 368));
  }
  return result;
}

