// RVA 0x50cc40  size 428 B  kind function
// class -
// symbol sub_1E5DD10CC40  category unclassified
// body is Hex-Rays output, unmodified: 0050cc40.c
// RVA 0x50CC40  EA 0x1E5DD10CC40  size 428
// name sub_1E5DD10CC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10CC40(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int8 a5,
        unsigned __int8 *a6)
{
  unsigned int v11; // r12d
  unsigned __int64 i; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  char v15; // al
  char v16; // al
  char v17; // r11
  char *v18; // r15
  char v19; // dl
  char v20; // r9
  char v21; // r9
  char v22; // r11
  char v23; // r10
  _BYTE v24[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v25[40]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DD108220((__int64)v24);
  sub_1E5DD108220((__int64)v25);
  if ( (unsigned int)sub_1E5DD108150(a1 + 104, 0) != 1 )
    return 4294946944LL;
  *a6 = (unsigned int)sub_1E5DD108150(a2, 0) == 0;
  v11 = sub_1E5DD1054C0((__int64)v24, a2);
  if ( !v11 )
  {
    v11 = sub_1E5DD10B510((__int64)v25, a1 + 104, a2);
    if ( !v11 )
    {
      v11 = sub_1E5DD10AD30((__int64)v24, (__int64)v25, *a6);
      if ( !v11 )
      {
        memset(a3, 0, a4 + 1);
        for ( i = 0; i < a4; ++i )
        {
          v13 = 0;
          if ( a5 )
          {
            v14 = i;
            do
            {
              v15 = sub_1E5DD108150((__int64)v24, v14);
              v14 += a4;
              v16 = v15 << v13++;
              a3[i] |= v16;
            }
            while ( v13 < a5 );
          }
        }
        v17 = 0;
        if ( a4 )
        {
          v18 = a3 + 1;
          do
          {
            v19 = *(v18 - 1);
            v20 = *v18++;
            v21 = v17 ^ v20;
            v22 = *(v18 - 1) & v17;
            v23 = 1 - (v21 & 1);
            *(v18 - 2) = v19 | (v23 << 7);
            *(v18 - 1) = v21 ^ (v23 * v19);
            v17 = v21 & (v23 * v19) | v22;
            --a4;
          }
          while ( a4 );
        }
      }
    }
  }
  sub_1E5DD107710((__int64)v25);
  sub_1E5DD107710((__int64)v24);
  return v11;
}

