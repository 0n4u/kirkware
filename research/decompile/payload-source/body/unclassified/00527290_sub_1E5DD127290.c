// RVA 0x527290  size 260 B  kind function
// class -
// symbol sub_1E5DD127290  category unclassified
// body is Hex-Rays output, unmodified: 00527290.c
// RVA 0x527290  EA 0x1E5DD127290  size 260
// name sub_1E5DD127290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127290(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rax

  if ( a2 > 1 )
    return 4294967179LL;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = 0x6A09E667F3BCC908LL;
  if ( a2 )
    v3 = 0xCBBB9D5DC1059ED8uLL;
  *(_QWORD *)(a1 + 16) = v3;
  v4 = 0xBB67AE8584CAA73BuLL;
  if ( a2 )
    v4 = 0x629A292A367CD507LL;
  *(_QWORD *)(a1 + 24) = v4;
  v5 = 0x3C6EF372FE94F82BLL;
  if ( a2 )
    v5 = 0x9159015A3070DD17uLL;
  *(_QWORD *)(a1 + 32) = v5;
  v6 = 0xA54FF53A5F1D36F1uLL;
  if ( a2 )
    v6 = 0x152FECD8F70E5939LL;
  *(_QWORD *)(a1 + 40) = v6;
  v7 = 0x510E527FADE682D1LL;
  if ( a2 )
    v7 = 0x67332667FFC00B31LL;
  *(_QWORD *)(a1 + 48) = v7;
  v8 = 0x9B05688C2B3E6C1FuLL;
  if ( a2 )
    v8 = 0x8EB44A8768581511uLL;
  *(_QWORD *)(a1 + 56) = v8;
  v9 = 0x1F83D9ABFB41BD6BLL;
  if ( a2 )
    v9 = 0xDB0C2E0D64F98FA7uLL;
  *(_QWORD *)(a1 + 64) = v9;
  v10 = 0x5BE0CD19137E2179LL;
  if ( a2 )
    v10 = 0x47B5481DBEFA4FA4LL;
  *(_QWORD *)(a1 + 72) = v10;
  *(_DWORD *)(a1 + 208) = a2;
  return 0;
}

