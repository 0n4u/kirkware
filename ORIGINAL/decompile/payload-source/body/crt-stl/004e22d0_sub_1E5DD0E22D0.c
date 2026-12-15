// RVA 0x4e22d0  size 117 B  kind function
// class -
// symbol sub_1E5DD0E22D0  category crt-stl
// body is Hex-Rays output, unmodified: 004e22d0.c
// RVA 0x4E22D0  EA 0x1E5DD0E22D0  size 117
// name sub_1E5DD0E22D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0E22D0(unsigned __int64 a1, unsigned __int64 a2)
{
  SIZE_T v2; // rbx
  LPVOID result; // rax

  if ( a1 && 0xFFFFFFFFFFFFFFE0uLL / a1 < a2 )
  {
LABEL_10:
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  else
  {
    v2 = a2 * a1;
    if ( !(a2 * a1) )
      v2 = 1;
    while ( 1 )
    {
      result = HeapAlloc(HeapHandle, 8u, v2);
      if ( result )
        break;
      if ( !(unsigned int)sub_1E5DD0ED330() || !(unsigned int)sub_1E5DD0D85A0(v2) )
        goto LABEL_10;
    }
  }
  return result;
}

