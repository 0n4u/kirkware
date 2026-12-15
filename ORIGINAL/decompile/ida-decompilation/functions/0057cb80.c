// RVA 0x57CB80  EA 0x1E5DD17CB80  size 46
// name sub_1E5DD17CB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD17CB80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 84) & 0x40000000;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 84) &= ~0x40000000u;
    return sub_1E5DCC06530(a2 + 400, a2, a3);
  }
  return result;
}

