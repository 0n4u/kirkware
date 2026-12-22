// RVA 0x10db30  size 145 B  kind function
// class -
// symbol sub_1E5DCD0DB30  category unclassified
// body is Hex-Rays output, unmodified: 0010db30.c
// RVA 0x10DB30  EA 0x1E5DCD0DB30  size 145
// name sub_1E5DCD0DB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0DB30(__int64 a1)
{
  __int128 *v2; // rbx
  __int128 *i; // rsi
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    v2 = *(__int128 **)(a1 + 8);
    for ( i = *(__int128 **)(a1 + 16); v2 != i; ++v2 )
    {
      if ( !*((_DWORD *)v2 + 2) )
        sub_1E5DD0A0268(1);
      if ( *((_DWORD *)v2 + 2) == GetCurrentThreadId() )
        sub_1E5DD0A0268(5);
      v4 = *v2;
      if ( (unsigned int)sub_1E5DD0A06D8(&v4, 0) )
        sub_1E5DD0A0268(2);
      *v2 = 0;
    }
    *(_BYTE *)(a1 + 32) = 0;
  }
}

