// RVA 0x4ef340  size 202 B  kind function
// class -
// symbol sub_1E5DD0EF340  category unknown
// body is Hex-Rays output, unmodified: 004ef340.c
// RVA 0x4EF340  EA 0x1E5DD0EF340  size 202
// name sub_1E5DD0EF340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD0EF340(double result)
{
  double v1; // rdx
  unsigned __int64 v2; // rax
  _BOOL8 v3; // r9
  unsigned __int64 v4; // r8
  __int64 v5; // rax

  if ( dword_1E5DD2F8BD8 >= 2 )
  {
    *(__m128d *)&result = _mm_round_sd(*(__m128d *)&result, *(__m128d *)&result, 10);
  }
  else
  {
    v1 = result;
    v2 = *(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL;
    v3 = *(_QWORD *)&result != (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL);
    v4 = (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFuLL) >> 52;
    if ( v4 < 0x433 )
    {
      if ( v4 >= 0x3FF )
      {
        v5 = *(_QWORD *)&result & ~((1LL << (51 - (unsigned __int8)v4)) - 1);
        *(_OWORD *)&result = (unsigned __int64)v5;
        if ( !v3 && v5 != *(_QWORD *)&v1 )
          return *(double *)&v5 + 1.0;
      }
      else if ( v2 )
      {
        if ( *(_QWORD *)&result == (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL) )
          *(_OWORD *)&result = 0x3FF0000000000000uLL;
        else
          *(_OWORD *)&result = 0x8000000000000000uLL;
      }
    }
    else if ( v2 > 0x7FF0000000000000LL )
    {
      *(_OWORD *)&result = *(_QWORD *)&result | 0x8000000000000uLL;
    }
  }
  return result;
}

