// RVA 0x26c090  size 136 B  kind function
// class -
// symbol sub_1E5DCE6C090  category unclassified
// body is Hex-Rays output, unmodified: 0026c090.c
// RVA 0x26C090  EA 0x1E5DCE6C090  size 136
// name sub_1E5DCE6C090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE6C090(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdx

  v2 = 3;
  *(_QWORD *)(*a1 + 32LL) = a2;
  *(_BYTE *)(*a1 + 40LL) = *(_QWORD *)(*a1 + 24LL) != a2;
  *(_QWORD *)(*a1 + 48LL) = a2;
  v3 = *a1;
  result = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( result > 3 )
  {
    result = 72;
    do
    {
      v5 = *(_QWORD *)(v3 + 8);
      ++v2;
      *(_QWORD *)(result + v3 + 8) = v5;
      result += 24LL;
      *(_QWORD *)(result + *a1 - 24) = v5;
      *(_BYTE *)(result + *a1 - 8) = 0;
      v3 = *a1;
    }
    while ( v2 < 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3) );
  }
  return result;
}

