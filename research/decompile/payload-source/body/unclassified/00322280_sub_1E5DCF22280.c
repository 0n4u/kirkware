// RVA 0x322280  size 442 B  kind function
// class -
// symbol sub_1E5DCF22280  category unclassified
// body is Hex-Rays output, unmodified: 00322280.c
// RVA 0x322280  EA 0x1E5DCF22280  size 442
// name sub_1E5DCF22280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF22280(__int64 a1, __int64 a2)
{
  __m128 si128; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // [rsp+20h] [rbp-88h] BYREF
  __m128 v9; // [rsp+30h] [rbp-78h]
  __m128 v10; // [rsp+40h] [rbp-68h] BYREF
  __m128 v11; // [rsp+50h] [rbp-58h] BYREF
  __m128 v12; // [rsp+60h] [rbp-48h] BYREF
  __m128 v13; // [rsp+70h] [rbp-38h]
  __m128 v14; // [rsp+80h] [rbp-28h]
  __m128 v15; // [rsp+90h] [rbp-18h]

  if ( dword_1E5DD7813E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7813E0);
    if ( dword_1E5DD7813E0 == -1 )
    {
      v13.m128_u64[1] = 0xFF2252284470B19AuLL;
      v12.m128_u64[1] = 0xE517899CFCD7D66EuLL;
      v10.m128_u64[0] = 0x70A00FC0DFFD06F9LL;
      v10.m128_u64[1] = 0xC8177217644483BAuLL;
      si128 = (__m128)_mm_load_si128((const __m128i *)&v10);
      v11.m128_u64[0] = 0xF19B48133C6726FFuLL;
      v11.m128_u64[1] = 0xBDBBF7C2A8E8066FuLL;
      v6 = (__m128)_mm_load_si128((const __m128i *)&v11);
      v12.m128_u64[0] = 0x9118253DD346E6F0uLL;
      v14.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
      v14.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
      v15.m128_u64[0] = 0x9118253DD346E6C1uLL;
      v8.m128_u64[0] = 0x57BB5B9782B452AELL;
      v15.m128_u64[1] = 0xE517899CFCD7D66EuLL;
      v8.m128_u64[1] = 0xFF2252284470DDF6uLL;
      v9.m128_u64[1] = 0xFF2252284470B19AuLL;
      v13.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v10 = _mm_xor_ps(si128, v13);
      v12 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v12), v15);
      v7 = (__m128)_mm_load_si128((const __m128i *)&v8);
      v9.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v8 = _mm_xor_ps(v7, v9);
      v11 = _mm_xor_ps(v6, v14);
      qword_1E5DD7814A8 = (__int64 (__fastcall *)(_QWORD, _QWORD))sub_1E5DCF21E20((const CHAR *)&v8, (char *)&v10);
      sub_1E5DD09BDFC(&dword_1E5DD7813E0);
    }
  }
  qword_1E5DD7814A8(a1, a2);
  return a1;
}

