// RVA 0x490b0  size 77 B  kind function
// class -
// symbol sub_1E5DCC490B0  category unknown
// body is Hex-Rays output, unmodified: 000490b0.c
// RVA 0x490B0  EA 0x1E5DCC490B0  size 77
// name sub_1E5DCC490B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC490B0(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = a1[1];
  v3 = *a1;
  if ( *a1 != v2 )
  {
    do
    {
      sub_1E5DCC454C0((__int64 *)(v3 + 8), *(_BYTE *)v3);
      v3 += 16;
    }
    while ( v3 != v2 );
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}

