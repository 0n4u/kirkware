// RVA 0xe70477  size 2049 B  kind function
// class -
// symbol sub_1E5DDA70477  category unclassified
// body is Hex-Rays output, unmodified: 00e70477.c
// RVA 0xE70477  EA 0x1E5DDA70477  size 2049
// name sub_1E5DDA70477
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA70477(char a1)
{
  char v1; // sf
  char v2; // of
  int v3; // eax
  _DWORD *v4; // rdi
  __int64 v5; // rsi

  if ( v1 != v2 )
  {
    *(_BYTE *)(v5 - 6) <<= a1;
    *v4 = v3;
    __readeflags();
    *(_DWORD *)((char *)v4 - 1040635338) -= v3;
    __halt();
  }
  *(_BYTE *)v4 = v3;
  JUMPOUT(0x1E5DDA7044ELL);
}

