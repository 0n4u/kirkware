// RVA 0x588f30  size 38 B  kind function
// class -
// symbol sub_1E5DD188F30  category unclassified
// body is Hex-Rays output, unmodified: 00588f30.c
// RVA 0x588F30  EA 0x1E5DD188F30  size 38
// name sub_1E5DD188F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD188F30(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1E5DCC203D0(*(__int64 (__fastcall *****)(_QWORD, __int64))(a2 + 80));
  }
  return result;
}

