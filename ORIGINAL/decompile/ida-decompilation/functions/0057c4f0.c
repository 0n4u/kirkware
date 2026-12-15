// RVA 0x57C4F0  EA 0x1E5DD17C4F0  size 49
// name sub_1E5DD17C4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD17C4F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 2328) & 0x40000000;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 2328) &= ~0x40000000u;
    return sub_1E5DCC06530(a2 + 96, a2, a3);
  }
  return result;
}

