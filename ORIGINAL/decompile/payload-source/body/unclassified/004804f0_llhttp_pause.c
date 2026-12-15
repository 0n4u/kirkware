// RVA 0x4804f0  size 25 B  kind function
// class -
// symbol llhttp_pause  category unclassified
// body is Hex-Rays output, unmodified: 004804f0.c
// RVA 0x4804F0  EA 0x1E5DD0804F0  size 25
// name llhttp_pause
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall llhttp_pause(__int64 a1)
{
  const char *result; // rax

  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 24) = 21;
    *(_QWORD *)(a1 + 32) = "Paused";
    return "Paused";
  }
  return result;
}

