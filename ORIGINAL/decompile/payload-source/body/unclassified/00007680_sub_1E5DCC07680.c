// RVA 0x7680  size 72 B  kind function
// class -
// symbol sub_1E5DCC07680  category unclassified
// body is Hex-Rays output, unmodified: 00007680.c
// RVA 0x7680  EA 0x1E5DCC07680  size 72
// name sub_1E5DCC07680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC07680(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64))
{
  __int64 v5; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v5 = a3;
    do
    {
      result = a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
  return result;
}

