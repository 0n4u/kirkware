// RVA 0x37aee0  size 168 B  kind function
// class -
// symbol sub_1E5DCF7AEE0  category unclassified
// body is Hex-Rays output, unmodified: 0037aee0.c
// RVA 0x37AEE0  EA 0x1E5DCF7AEE0  size 168
// name sub_1E5DCF7AEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF7AEE0(int *a1, int *a2)
{
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 result; // rax
  __int64 v10; // r10

  if ( a1 )
  {
    if ( a2 )
    {
      v4 = *a2;
      v5 = a1[1];
      v6 = *a1;
      v7 = (__int64)(v5 * a2[1] - ((unsigned __int64)(v5 * a2[1]) >> 63) + 0x8000) >> 16;
      v8 = v5 * a2[3] - ((unsigned __int64)(v5 * a2[3]) >> 63);
      result = (unsigned __int64)(v6 * a2[2]) >> 63;
      v10 = v6 * a2[2] - result + 0x8000;
      *a1 = ((__int64)(v6 * v4 - ((unsigned __int64)(v6 * v4) >> 63) + 0x8000) >> 16) + v7;
      a1[1] = (v10 >> 16) + ((__int64)(v8 + 0x8000) >> 16);
    }
  }
  return result;
}

