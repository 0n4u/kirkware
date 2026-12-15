// RVA 0x4c5c70  size 35 B  kind function
// class -
// symbol sub_1E5DD0C5C70  category crt-stl
// body is Hex-Rays output, unmodified: 004c5c70.c
// RVA 0x4C5C70  EA 0x1E5DD0C5C70  size 35
// name sub_1E5DD0C5C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DD0C5C70()
{
  __int64 v0; // rcx
  void *result; // rax

  v0 = sub_1E5DD0DE918();
  result = (void *)(v0 + 32);
  if ( !v0 )
    return &unk_1E5DD2F9050;
  return result;
}

