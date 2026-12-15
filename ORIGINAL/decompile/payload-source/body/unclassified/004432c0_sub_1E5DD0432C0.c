// RVA 0x4432c0  size 86 B  kind function
// class -
// symbol sub_1E5DD0432C0  category unclassified
// body is Hex-Rays output, unmodified: 004432c0.c
// RVA 0x4432C0  EA 0x1E5DD0432C0  size 86
// name sub_1E5DD0432C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0432C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v6; // r8

  v4 = sub_1E5DCFE99D0((__int64)&unk_1E5DD1BEA90, a1, a2);
  if ( !v4 )
    return 27;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(v4 + v6) );
  sub_1E5DD03EB70(a3, v4, v6, (__int64)sub_1E5DCFE61A0);
  return 0;
}

