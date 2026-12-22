// RVA 0x169c70  size 674 B  kind function
// class -
// symbol sub_1E5DCD69C70  category unclassified
// body is Hex-Rays output, unmodified: 00169c70.c
// RVA 0x169C70  EA 0x1E5DCD69C70  size 674
// name sub_1E5DCD69C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD69C70(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        _BYTE *a6,
        _QWORD *a7)
{
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // edi
  unsigned int v14; // edx
  char v15; // cl
  int v16; // ecx
  int v17; // eax
  _DWORD *v18; // r8
  int i; // ecx
  unsigned int v22; // eax
  int j; // ecx
  _QWORD v25[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-38h]
  int v27; // [rsp+38h] [rbp-30h]

  v11 = off_1E5DD2FA6D0();
  v12 = v11;
  if ( !v11 )
    return 2;
  sub_1E5DCD687C0(v11);
  v13 = sub_1E5DCD65340(v12, a5);
  if ( !v13 )
  {
    v13 = 5;
    v14 = *(_DWORD *)(v12 + 250712);
    if ( *a7 >= 5u )
    {
      v15 = *(_BYTE *)(v12 + 211932);
      *a7 = 5;
      *a6 = *(_BYTE *)(v12 + 211924) + 9 * (*(_BYTE *)(v12 + 211928) + 5 * v15);
      v16 = 11;
      while ( 1 )
      {
        v17 = 2 << v16;
        if ( v14 <= 2 << v16 )
          break;
        v17 = 3 << v16;
        if ( v14 <= 3 << v16 )
          break;
        if ( ++v16 > 30 )
          goto LABEL_10;
      }
      v14 = v17;
LABEL_10:
      v18 = a6 + 1;
      _XMM0 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v14), 0);
      if ( dword_1E5DD2F8BD8 < 5 )
      {
        for ( i = 0; i < 32; i += 8 )
        {
          v18 = (_DWORD *)((char *)v18 + 1);
          v22 = v14 >> i;
          *((_BYTE *)v18 - 1) = v22;
        }
      }
      else
      {
        __asm { vpsrlvd xmm0, xmm0, cs:xmmword_1E5DD283D50 }
        *v18 = _mm_cvtsi128_si32(_mm_shuffle_epi8(_XMM0, (__m128i)xmmword_1E5DD283C40));
      }
      v25[1] = a1;
      v25[0] = sub_1E5DCD69C20;
      v26 = *a2;
      *(_QWORD *)(v12 + 250656) = v25;
      v27 = 0;
      *(_DWORD *)(v12 + 250680) = 0;
      *(_DWORD *)(v12 + 156) = 1;
      *(_QWORD *)(v12 + 120) = a3;
      *(_QWORD *)(v12 + 160) = a4;
      *(_DWORD *)(v12 + 250720) = 1;
      j = sub_1E5DCD69BB0(v12);
      if ( !j )
      {
        for ( j = sub_1E5DCD689E0(v12, 0, 0, 0); !j; j = sub_1E5DCD689E0(v12, 0, 0, 0) )
        {
          if ( *(_DWORD *)(v12 + 250700) )
            break;
        }
      }
      *a2 -= v26;
      if ( v27 )
        j = 7;
      v13 = j;
    }
  }
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(v12 + 96));
  *(_QWORD *)(v12 + 96) = 0;
  if ( !*(_DWORD *)(v12 + 156) )
  {
    off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(v12 + 120));
    *(_QWORD *)(v12 + 120) = 0;
  }
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(v12 + 211944));
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(v12 + 250728));
  *(_QWORD *)(v12 + 211944) = 0;
  *(_QWORD *)(v12 + 250728) = 0;
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(v12 + 250648));
  *(_QWORD *)(v12 + 250648) = 0;
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, v12);
  return v13;
}

