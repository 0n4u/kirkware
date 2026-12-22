// RVA 0x407120  size 258 B  kind function
// class -
// symbol sub_1E5DD007120  category unclassified
// body is Hex-Rays output, unmodified: 00407120.c
// RVA 0x407120  EA 0x1E5DD007120  size 258
// name sub_1E5DD007120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD007120(__int64 a1)
{
  __int64 result; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm6
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 3128) = 0;
  result = sub_1E5DD010AE0(&v7);
  v3 = *(_OWORD *)result;
  *(_DWORD *)(a1 + 2828) &= 0x90u;
  *(_BYTE *)(a1 + 3133) = 0;
  v4 = v3;
  *(_QWORD *)(a1 + 2752) = 0;
  *(_OWORD *)(a1 + 2904) = v3;
  *(_QWORD *)(a1 + 2800) = 0;
  *(_OWORD *)(a1 + 2736) = v3;
  *(_QWORD *)(a1 + 2768) = 0;
  *(_OWORD *)(a1 + 2784) = v3;
  *(_QWORD *)(a1 + 2720) = 0;
  if ( *(_QWORD *)(a1 + 808) )
  {
    v6 = v3;
    v7 = v3;
    result = sub_1E5DD010B70(&v7, &v6);
    if ( result >= 3000 )
    {
      result = *(_QWORD *)(a1 + 2768);
      *(_QWORD *)(a1 + 2800) = result;
      *(_OWORD *)(a1 + 2784) = v3;
    }
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    v5 = *(_OWORD *)(a1 + 2736);
    v6 = v4;
    v7 = v5;
    result = sub_1E5DD010B70(&v6, &v7);
    if ( result >= 3000 )
    {
      result = *(_QWORD *)(a1 + 2720);
      *(_QWORD *)(a1 + 2752) = result;
      *(_OWORD *)(a1 + 2736) = v4;
    }
  }
  return result;
}

