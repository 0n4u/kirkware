// RVA 0x4603a0  size 300 B  kind function
// class -
// symbol sub_1E5DD0603A0  category unclassified
// body is Hex-Rays output, unmodified: 004603a0.c
// RVA 0x4603A0  EA 0x1E5DD0603A0  size 300
// name sub_1E5DD0603A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0603A0(__int64 a1, char *a2, size_t a3)
{
  size_t v3; // r14
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1

  v3 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(a1 + 352);
      v7 = (void *)(v6 + a1 + 96);
      v8 = 256 - v6;
      if ( v3 <= 256 - v6 )
        break;
      memmove(v7, a2, 256 - v6);
      *(_QWORD *)(a1 + 352) += v8;
      *(_QWORD *)(a1 + 64) += 128LL;
      *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 64) < 0x80u;
      off_1E5DD2F7730();
      v9 = *(_OWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 352) -= 128LL;
      a2 += v8;
      v10 = *(_OWORD *)(a1 + 240);
      *(_OWORD *)(a1 + 96) = v9;
      v11 = *(_OWORD *)(a1 + 256);
      *(_OWORD *)(a1 + 112) = v10;
      v12 = *(_OWORD *)(a1 + 272);
      *(_OWORD *)(a1 + 128) = v11;
      v13 = *(_OWORD *)(a1 + 288);
      *(_OWORD *)(a1 + 144) = v12;
      v14 = *(_OWORD *)(a1 + 304);
      *(_OWORD *)(a1 + 160) = v13;
      v15 = *(_OWORD *)(a1 + 320);
      *(_OWORD *)(a1 + 176) = v14;
      v16 = *(_OWORD *)(a1 + 336);
      *(_OWORD *)(a1 + 192) = v15;
      *(_OWORD *)(a1 + 208) = v16;
      v3 -= v8;
      if ( !v3 )
        return 0;
    }
    memmove(v7, a2, v3);
    *(_QWORD *)(a1 + 352) += v3;
  }
  return 0;
}

