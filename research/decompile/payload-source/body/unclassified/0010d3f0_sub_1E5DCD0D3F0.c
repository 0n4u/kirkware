// RVA 0x10d3f0  size 115 B  kind function
// class -
// symbol sub_1E5DCD0D3F0  category unclassified
// body is Hex-Rays output, unmodified: 0010d3f0.c
// RVA 0x10D3F0  EA 0x1E5DCD0D3F0  size 115
// name sub_1E5DCD0D3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0D3F0(_QWORD *a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rdx
  unsigned __int64 *v6; // rcx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1[2];
  if ( v2 )
  {
    v3 = (_QWORD *)a1[1];
    if ( a1[7] >> 3 <= v2 )
    {
      sub_1E5DCD0B510(v2, (__int64)v3);
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0;
      v5 = (unsigned __int64 *)a1[4];
      v6 = (unsigned __int64 *)a1[3];
      v7 = a1[1];
      return sub_1E5DCC0F950(v6, v5, &v7);
    }
    else
    {
      return sub_1E5DCD0FBF0(a1, *v3, a1[1]);
    }
  }
  return result;
}

