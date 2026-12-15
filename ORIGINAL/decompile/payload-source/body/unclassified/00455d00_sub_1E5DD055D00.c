// RVA 0x455d00  size 131 B  kind function
// class -
// symbol sub_1E5DD055D00  category unclassified
// body is Hex-Rays output, unmodified: 00455d00.c
// RVA 0x455D00  EA 0x1E5DD055D00  size 131
// name sub_1E5DD055D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD055D00()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( !(unsigned int)sub_1E5DD055C70() )
  {
    if ( !dword_1E5DD3E4130 )
    {
      sub_1E5DD05E5B0();
      sub_1E5DD05A5B0();
      sub_1E5DD05CFF0();
      sub_1E5DD05FB50();
      sub_1E5DD05BD90();
      sub_1E5DD05FB00();
      sub_1E5DD05FBD0();
      sub_1E5DD05FBF0();
      sub_1E5DD05FC60();
      sub_1E5DD05FCB0();
      sub_1E5DD055960();
      dword_1E5DD3E4130 = 1;
      return (unsigned int)-((unsigned int)sub_1E5DD055CB0(v6, v5, v7, v8) != 0);
    }
    if ( !(unsigned int)sub_1E5DD055CB0(v1, v0, v2, v3) )
      return 1;
  }
  return 0xFFFFFFFFLL;
}

