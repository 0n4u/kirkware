// RVA 0x570460  EA 0x1E5DD170460  size 52
// name sub_1E5DD170460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD170460(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 360) & 0x80;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 360) &= ~0x80u;
    return sub_1E5DCC06530(*(_QWORD *)(a2 + 368), a2, a3);
  }
  return result;
}

