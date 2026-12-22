// RVA 0x1213f0  size 105 B  kind function
// class -
// symbol sub_1E5DCD213F0  category unclassified
// body is Hex-Rays output, unmodified: 001213f0.c
// RVA 0x1213F0  EA 0x1E5DCD213F0  size 105
// name sub_1E5DCD213F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD213F0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx

  a1[4] += a2;
  v3 = a1[1];
  for ( result = *a1 + 16LL * a1[5]; result != v3; a1[6] = v8 )
  {
    if ( !a2 )
      break;
    v5 = *(_QWORD *)(result + 8);
    v6 = a1[6];
    v7 = v6;
    if ( v6 >= v5 )
      v7 = *(_QWORD *)(result + 8);
    if ( a2 >= v5 - v7 )
    {
      ++a1[5];
      a2 += v7 - v5;
      result += 16;
      v8 = 0;
    }
    else
    {
      v8 = v6 + a2;
      a2 = 0;
    }
  }
  return result;
}

