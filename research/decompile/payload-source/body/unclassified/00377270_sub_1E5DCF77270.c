// RVA 0x377270  size 346 B  kind function
// class -
// symbol sub_1E5DCF77270  category unclassified
// body is Hex-Rays output, unmodified: 00377270.c
// RVA 0x377270  EA 0x1E5DCF77270  size 346
// name sub_1E5DCF77270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF77270(int *a1, int *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      v4 = a1[1];
      v5 = *a1;
      v6 = *a2;
      v7 = a2[2];
      v8 = a2[1];
      v9 = a2[3];
      v10 = a1[2];
      v11 = a1[3];
      v12 = v6 * v10;
      v13 = v8 * v10;
      *a2 = ((__int64)(v6 * v5 - ((unsigned __int64)(v6 * v5) >> 63) + 0x8000) >> 16)
          + ((__int64)(v7 * v4 - ((unsigned __int64)(v7 * v4) >> 63) + 0x8000) >> 16);
      LODWORD(v5) = ((__int64)(v5 * v8 - ((unsigned __int64)(v5 * v8) >> 63) + 0x8000) >> 16)
                  + ((__int64)(v4 * v9 - ((unsigned __int64)(v4 * v9) >> 63) + 0x8000) >> 16);
      a2[1] = v5;
      a2[2] = ((__int64)(v12 - (v12 >> 63) + 0x8000) >> 16)
            + ((__int64)(v7 * v11 - ((unsigned __int64)(v7 * v11) >> 63) + 0x8000) >> 16);
      a2[3] = ((__int64)(v13 - (v13 >> 63) + 0x8000) >> 16)
            + ((__int64)(v9 * v11 - ((unsigned __int64)(v9 * v11) >> 63) + 0x8000) >> 16);
      return v13 >> 63;
    }
  }
  return result;
}

