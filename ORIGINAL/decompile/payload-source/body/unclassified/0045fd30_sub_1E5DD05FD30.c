// RVA 0x45fd30  size 66 B  kind function
// class -
// symbol sub_1E5DD05FD30  category unclassified
// body is Hex-Rays output, unmodified: 0045fd30.c
// RVA 0x45FD30  EA 0x1E5DD05FD30  size 66
// name sub_1E5DD05FD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOLEAN __fastcall sub_1E5DD05FD30(PVOID RandomBuffer, unsigned __int64 RandomBufferLength)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  BOOLEAN result; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9

  sub_1E5DD05FDB0();
  if ( RandomBufferLength > 0xFFFFFFFF )
    sub_1E5DD055D90(v5, v4, v6, v7);
  result = SystemFunction036(RandomBuffer, RandomBufferLength);
  if ( !result )
    sub_1E5DD055D90(v10, v9, v11, v12);
  return result;
}

