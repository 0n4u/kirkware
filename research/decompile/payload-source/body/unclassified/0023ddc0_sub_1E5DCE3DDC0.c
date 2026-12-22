// RVA 0x23ddc0  size 97 B  kind function
// class -
// symbol sub_1E5DCE3DDC0  category unclassified
// body is Hex-Rays output, unmodified: 0023ddc0.c
// RVA 0x23DDC0  EA 0x1E5DCE3DDC0  size 97
// name sub_1E5DCE3DDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE3DDC0(unsigned __int64 ***a1, unsigned __int64 a2)
{
  unsigned __int64 *v2; // r9
  unsigned __int64 v3; // rax

  v2 = **a1;
  v3 = ((char *)(*a1)[1] - (char *)v2) >> 4;
  while ( (__int64)v3 > 0 )
  {
    if ( v2[2 * (v3 >> 1)] >= a2 )
    {
      v3 >>= 1;
    }
    else
    {
      v2 += 2 * (v3 >> 1) + 2;
      v3 += -1LL - (v3 >> 1);
    }
  }
  return v2 != (*a1)[1] && a2 >= *v2;
}

