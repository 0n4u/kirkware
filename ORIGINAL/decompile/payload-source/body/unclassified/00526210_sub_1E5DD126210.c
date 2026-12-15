// RVA 0x526210  size 220 B  kind function
// class -
// symbol sub_1E5DD126210  category unclassified
// body is Hex-Rays output, unmodified: 00526210.c
// RVA 0x526210  EA 0x1E5DD126210  size 220
// name sub_1E5DD126210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126210(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // ebx
  _OWORD v6[6]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v7; // [rsp+80h] [rbp-38h]
  int v8; // [rsp+88h] [rbp-30h]

  if ( a4 > 1 )
    return 4294967180LL;
  v7 = 0;
  memset(v6, 0, sizeof(v6));
  v8 = 0;
  v5 = sub_1E5DD126480(v6, a4);
  if ( !v5 )
  {
    v5 = sub_1E5DD126530(v6);
    if ( !v5 )
      v5 = sub_1E5DD126330(v6);
  }
  sub_1E5DD1016B0(v6, 0x6Cu);
  return v5;
}

