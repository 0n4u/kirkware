// RVA 0x4e0740  size 94 B  kind function
// class -
// symbol sub_1E5DD0E0740  category crt-stl
// body is Hex-Rays output, unmodified: 004e0740.c
// RVA 0x4E0740  EA 0x1E5DD0E0740  size 94
// name sub_1E5DD0E0740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0E0740(unsigned __int64 a1)
{
  SIZE_T v1; // rbx
  LPVOID result; // rax

  v1 = a1;
  if ( a1 > 0xFFFFFFFFFFFFFFE0uLL )
  {
LABEL_9:
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  else
  {
    if ( !a1 )
      v1 = 1;
    while ( 1 )
    {
      result = HeapAlloc(HeapHandle, 0, v1);
      if ( result )
        break;
      if ( !(unsigned int)sub_1E5DD0ED330() || !(unsigned int)sub_1E5DD0D85A0(v1) )
        goto LABEL_9;
    }
  }
  return result;
}

