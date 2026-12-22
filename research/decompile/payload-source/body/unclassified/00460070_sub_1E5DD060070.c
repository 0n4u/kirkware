// RVA 0x460070  size 219 B  kind function
// class -
// symbol sub_1E5DD060070  category unclassified
// body is Hex-Rays output, unmodified: 00460070.c
// RVA 0x460070  EA 0x1E5DD060070  size 219
// name sub_1E5DD060070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD060070(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0x6A09E667F3BCC908LL;
  a1[1] = 0xBB67AE8584CAA73BuLL;
  a1[2] = 0x3C6EF372FE94F82BLL;
  a1[3] = 0xA54FF53A5F1D36F1uLL;
  a1[4] = 0x510E527FADE682D1LL;
  a1[5] = 0x9B05688C2B3E6C1FuLL;
  a1[6] = 0x1F83D9ABFB41BD6BLL;
  a1[7] = 0x5BE0CD19137E2179LL;
  memset(a1 + 8, 0, 0x129u);
  *a1 ^= *a2;
  a1[1] ^= a2[1];
  a1[2] ^= a2[2];
  a1[3] ^= a2[3];
  a1[4] ^= a2[4];
  a1[5] ^= a2[5];
  a1[6] ^= a2[6];
  a1[7] ^= a2[7];
  return 0;
}

