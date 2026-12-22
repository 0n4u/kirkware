// RVA 0x3e90a0  size 226 B  kind function
// class -
// symbol sub_1E5DCFE90A0  category unclassified
// body is Hex-Rays output, unmodified: 003e90a0.c
// RVA 0x3E90A0  EA 0x1E5DCFE90A0  size 226
// name sub_1E5DCFE90A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCFE90A0(__int64 a1, const char *a2, ...)
{
  int v3; // eax
  __int64 v4; // rcx
  _BYTE *v5; // r8
  unsigned __int8 *v6; // rdx
  unsigned __int64 v7; // r9
  _BYTE v8[272]; // [rsp+20h] [rbp-138h] BYREF
  va_list va; // [rsp+170h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *(_BYTE *)(a1 + 2649) || *(_QWORD *)(a1 + 512) )
  {
    v3 = sub_1E5DCFE9BB0(v8, 256, a2, (__int64 *)va);
    v5 = *(_BYTE **)(a1 + 512);
    if ( v5 && !*(_BYTE *)(a1 + 4955) )
    {
      v6 = v8;
      do
      {
        v4 = *v6++;
        *v5++ = v4;
      }
      while ( (_BYTE)v4 );
      *(_BYTE *)(a1 + 4955) = 1;
    }
    v7 = v3 + 1LL;
    v8[v3] = 10;
    if ( v7 >= 0x102 )
      sub_1E5DD09CAD8(v4);
    v8[v7] = 0;
    sub_1E5DCFE8FC0(a1, 0, (__int64)v8, v7);
  }
}

