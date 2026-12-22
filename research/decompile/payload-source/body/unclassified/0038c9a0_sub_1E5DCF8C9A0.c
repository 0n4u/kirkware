// RVA 0x38c9a0  size 902 B  kind function
// class -
// symbol sub_1E5DCF8C9A0  category unclassified
// body is Hex-Rays output, unmodified: 0038c9a0.c
// RVA 0x38C9A0  EA 0x1E5DCF8C9A0  size 902
// name sub_1E5DCF8C9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C9A0(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  unsigned __int16 *v3; // rsi
  const void **v4; // r14
  int v7; // ebp
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 result; // rax

  v2 = *(__int64 **)(a1 + 232);
  v3 = (unsigned __int16 *)(a1 + 180);
  v4 = (const void **)(a1 + 192);
  v7 = *((_DWORD *)v2 + 146);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  if ( v7 > 0 )
    memmove(*(void **)(a1 + 184), *v4, 8LL * *v3);
  v9 = *(_QWORD *)(a1 + 8);
  *((_OWORD *)v2 + 28) = *(_OWORD *)(v9 + 248);
  *((_OWORD *)v2 + 29) = *(_OWORD *)(v9 + 264);
  *((_OWORD *)v2 + 30) = *(_OWORD *)(v9 + 280);
  *((_OWORD *)v2 + 31) = *(_OWORD *)(v9 + 296);
  *((_DWORD *)v2 + 128) = *(_DWORD *)(v9 + 312);
  if ( a2 )
  {
    *((_DWORD *)v2 + 96) = 0x10000;
    *((_DWORD *)v2 + 97) = 0x10000;
    memmove(*(void **)(a1 + 200), *v4, 8LL * *v3);
  }
  else
  {
    *((_DWORD *)v2 + 96) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) + 4LL);
    *((_DWORD *)v2 + 97) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) + 8LL);
  }
  v10 = (__int64)*v4 + 8 * *v3;
  *(_DWORD *)(v10 - 32) = (*(_DWORD *)(v10 - 32) + 32) & 0xFFFFFFC0;
  v11 = (__int64)*v4 + 8 * *v3;
  *(_DWORD *)(v11 - 24) = (*(_DWORD *)(v11 - 24) + 32) & 0xFFFFFFC0;
  v12 = (__int64)*v4 + 8 * *v3;
  *(_DWORD *)(v12 - 12) = (*(_DWORD *)(v12 - 12) + 32) & 0xFFFFFFC0;
  v13 = (__int64)*v4 + 8 * *v3;
  *(_DWORD *)(v13 - 4) = (*(_DWORD *)(v13 - 4) + 32) & 0xFFFFFFC0;
  if ( v7 > 0 )
  {
    v14 = v2[74];
    v2[87] = v14;
    *((_DWORD *)v2 + 176) = v7;
    *((_BYTE *)v2 + 828) = a2;
    *(_OWORD *)(v2 + 31) = *(_OWORD *)(a1 + 168);
    *(_OWORD *)(v2 + 33) = *(_OWORD *)(a1 + 184);
    *(_OWORD *)(v2 + 35) = *(_OWORD *)(a1 + 200);
    v15 = *(_OWORD *)(a1 + 216);
    v2[66] = v14;
    *(_OWORD *)(v2 + 37) = v15;
    v16 = *(_OWORD *)(v2 + 31);
    *((_DWORD *)v2 + 135) = *((_DWORD *)v2 + 176);
    v17 = *(_OWORD *)(v2 + 33);
    *(_DWORD *)((char *)v2 + 458) = 0x4000;
    LODWORD(v14) = *(_DWORD *)((char *)v2 + 458);
    *(_OWORD *)(v2 + 7) = v16;
    *(_DWORD *)((char *)v2 + 462) = v14;
    v18 = *(_OWORD *)(v2 + 35);
    *(_DWORD *)((char *)v2 + 454) = v14;
    v19 = *v2;
    *(_OWORD *)(v2 + 9) = v17;
    *((_WORD *)v2 + 256) = 1;
    v20 = *(_OWORD *)(v2 + 37);
    *((_DWORD *)v2 + 119) = 1;
    *(_OWORD *)(v2 + 11) = v18;
    *((_DWORD *)v2 + 117) = 1;
    v21 = *(_OWORD *)(v2 + 31);
    *((_DWORD *)v2 + 134) = 0;
    *(_OWORD *)(v2 + 13) = v20;
    *((_DWORD *)v2 + 130) = 3;
    v22 = *(_OWORD *)(v2 + 33);
    *((_DWORD *)v2 + 127) = 65537;
    *(_OWORD *)(v2 + 15) = v21;
    *((_DWORD *)v2 + 7) = 0;
    v23 = *(_OWORD *)(v2 + 35);
    *((_DWORD *)v2 + 160) = 0;
    *(_OWORD *)(v2 + 17) = v22;
    v24 = *(_OWORD *)(v2 + 37);
    *(_OWORD *)(v2 + 19) = v23;
    v25 = *(_OWORD *)(v2 + 31);
    *(_OWORD *)(v2 + 21) = v24;
    v26 = *(_OWORD *)(v2 + 33);
    *(_OWORD *)(v2 + 23) = v25;
    v27 = *(_OWORD *)(v2 + 35);
    *(_OWORD *)(v2 + 25) = v26;
    v28 = *(_OWORD *)(v2 + 37);
    *(_OWORD *)(v2 + 27) = v27;
    *(_OWORD *)(v2 + 29) = v28;
    result = (*(__int64 (__fastcall **)(__int64 *))(v19 + 992))(v2);
    if ( (_DWORD)result && *((_BYTE *)v2 + 829) )
      return result;
    **(_BYTE **)(*(_QWORD *)(a1 + 24) + 112LL) |= (unsigned __int8)(32 * *((_BYTE *)v2 + 504)) | 4;
  }
  if ( *(_DWORD *)(v8 + 120) != 40 || !*((_BYTE *)v2 + 923) )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL * *(unsigned __int16 *)(a1 + 180) - 32);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL * *(unsigned __int16 *)(a1 + 180) - 24);
    *(_QWORD *)(a1 + 272) = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL * *(unsigned __int16 *)(a1 + 180) - 16);
    *(_QWORD *)(a1 + 280) = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL * *(unsigned __int16 *)(a1 + 180) - 8);
  }
  return 0;
}

