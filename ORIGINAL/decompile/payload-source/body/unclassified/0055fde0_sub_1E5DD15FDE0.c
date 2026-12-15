// RVA 0x55fde0  size 457 B  kind function
// class -
// symbol sub_1E5DD15FDE0  category unclassified
// body is Hex-Rays output, unmodified: 0055fde0.c
// RVA 0x55FDE0  EA 0x1E5DD15FDE0  size 457
// name sub_1E5DD15FDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15FDE0(LPVOID lpMem, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  const __m128i *v4; // rbp
  int v6; // r15d
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+90h] [rbp+8h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !lpMem || !a2 )
    return 4294957056LL;
  if ( !a3 || a2->m128i_i8[a3 - 1] || !sub_1E5DD0BDE40(a2, (const __m128i *)"-----BEGIN CERTIFICATE-----") )
    return sub_1E5DD15FFD0(lpMem, 0, 0);
  if ( v3 <= 1 )
    return 4294957184LL;
  while ( 1 )
  {
    sub_1E5DD101F30((__int64)&v11);
    v9 = sub_1E5DD11F2B0(
           &v11,
           (const __m128i *)"-----BEGIN CERTIFICATE-----",
           (const __m128i *)"-----END CERTIFICATE-----",
           v4,
           0,
           0,
           &v12);
    if ( v9 )
      break;
    v3 -= v12;
    v4 = (const __m128i *)((char *)v4 + v12);
    v9 = sub_1E5DD15FFD0(lpMem, 0, 0);
    sub_1E5DD11F270(&v11);
    if ( v9 )
    {
      if ( v9 == -10368 )
        return 4294956928LL;
      goto LABEL_16;
    }
    v6 = 1;
LABEL_19:
    if ( v3 <= 1 )
      goto LABEL_20;
  }
  if ( v9 == -5248 )
    return 4294962048LL;
  if ( v9 != -4224 )
  {
    sub_1E5DD11F270(&v11);
    v3 -= v12;
    v4 = (const __m128i *)((char *)v4 + v12);
LABEL_16:
    if ( !v7 )
      v7 = v9;
    ++v8;
    goto LABEL_19;
  }
LABEL_20:
  if ( v6 )
    return v8;
  result = 4294957184LL;
  if ( v7 )
    return v7;
  return result;
}

