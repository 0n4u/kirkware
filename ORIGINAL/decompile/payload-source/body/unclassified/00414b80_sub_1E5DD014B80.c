// RVA 0x414b80  size 233 B  kind function
// class -
// symbol sub_1E5DD014B80  category unclassified
// body is Hex-Rays output, unmodified: 00414b80.c
// RVA 0x414B80  EA 0x1E5DD014B80  size 233
// name sub_1E5DD014B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD014B80(_QWORD *a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rbx
  _BYTE v7[128]; // [rsp+20h] [rbp-A8h] BYREF

  sub_1E5DCFE85C0(a1);
  for ( i = sub_1E5DD0D7350(v7, 128, a2); i; i = sub_1E5DD0D7350(v7, 128, a2) )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(i + v5) );
    if ( !v5 || (unsigned int)sub_1E5DCFE8560((__int64)a1, i, v5) )
      break;
    if ( *(_BYTE *)(v5 + i - 1) == 10 )
      return 1;
    if ( (unsigned int)sub_1E5DD0CEF10(a2) )
      return !(unsigned int)sub_1E5DCFE8560((__int64)a1, (__int64)"\n", 1);
  }
  return 0;
}

