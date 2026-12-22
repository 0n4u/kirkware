// RVA 0x443240  size 120 B  kind function
// class -
// symbol sub_1E5DD043240  category unclassified
// body is Hex-Rays output, unmodified: 00443240.c
// RVA 0x443240  EA 0x1E5DD043240  size 120
// name sub_1E5DD043240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD043240(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // r8

  if ( !a3 || a3 == 80 )
    v5 = sub_1E5DCFE99D0((__int64)&unk_1E5DD1BEA38, a1, a2);
  else
    v5 = sub_1E5DCFE99D0((__int64)&unk_1E5DD1BEA60, a1, a2, a3, a4);
  if ( !v5 )
    return 27;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(v5 + v7) );
  sub_1E5DD03EB70(a5, v5, v7, (__int64)sub_1E5DCFE61A0);
  return 0;
}

