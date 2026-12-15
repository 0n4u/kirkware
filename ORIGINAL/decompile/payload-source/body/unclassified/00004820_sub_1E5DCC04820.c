// RVA 0x4820  size 54 B  kind function
// class -
// symbol sub_1E5DCC04820  category unclassified
// body is Hex-Rays output, unmodified: 00004820.c
// RVA 0x4820  EA 0x1E5DCC04820  size 54
// name sub_1E5DCC04820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCC04820()
{
  unsigned __int64 i; // rax

  for ( i = 0; i < 300; i += 2LL )
  {
    dword_1E5DD76AA50[i + 1] = 0;
    LOBYTE(dword_1E5DD76AA50[i + 2]) = 0;
  }
  return memset(&unk_1E5DD76AF04, 0, 0x258u);
}

