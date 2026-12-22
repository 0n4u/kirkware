// RVA 0x322090  size 496 B  kind function
// class -
// symbol sub_1E5DCF22090  category unclassified
// body is Hex-Rays output, unmodified: 00322090.c
// RVA 0x322090  EA 0x1E5DCF22090  size 496
// name sub_1E5DCF22090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF22090(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __m128 si128; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // [rsp+30h] [rbp-59h] BYREF
  __m128 v15; // [rsp+40h] [rbp-49h] BYREF
  __m128 v16; // [rsp+50h] [rbp-39h] BYREF
  __m128 v17; // [rsp+60h] [rbp-29h] BYREF
  __m128 v18; // [rsp+70h] [rbp-19h] BYREF
  __m128 v19; // [rsp+80h] [rbp-9h]
  __m128 v20; // [rsp+90h] [rbp+7h]
  __m128 v21; // [rsp+A0h] [rbp+17h]
  __m128 v22; // [rsp+B0h] [rbp+27h]
  __m128 v23; // [rsp+C0h] [rbp+37h]

  if ( dword_1E5DD781458 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD781458);
    if ( dword_1E5DD781458 == -1 )
    {
      v20.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v15.m128_u64[0] = 0x70A30FC0DFFD06F9LL;
      v18.m128_u64[0] = 0x99C2F5BF39FA4073uLL;
      v18.m128_u64[1] = 0x1B8A707E8D05CE10LL;
      v15.m128_u64[1] = 0xC9177217644483BAuLL;
      si128 = (__m128)_mm_load_si128((const __m128i *)&v15);
      v16.m128_u64[0] = 0x809B4D1E3C6E26FFuLL;
      v16.m128_u64[1] = 0xAFA3F2DABFE2061DuLL;
      v11 = (__m128)_mm_load_si128((const __m128i *)&v16);
      v17.m128_u64[0] = 0xB127057E9666D5F9uLL;
      v17.m128_u64[1] = 0xDC52A9DEC4F7EF5AuLL;
      v21.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
      v21.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
      v22.m128_u64[0] = 0x9118253DD346E6C1uLL;
      v22.m128_u64[1] = 0xE517899CFCD7D66EuLL;
      v14.m128_u64[0] = 0x57BB5B9782B452AELL;
      v14.m128_u64[1] = 0xFF2252284470DDF6uLL;
      v16 = _mm_xor_ps(v11, v21);
      v12 = (__m128)_mm_load_si128((const __m128i *)&v18);
      v23.m128_u64[0] = 0x99C2F5BF39FA4073uLL;
      v23.m128_u64[1] = 0x1B8A707E8D05CE10LL;
      v20.m128_u64[1] = 0xFF2252284470B19AuLL;
      v15 = _mm_xor_ps(si128, v20);
      v17 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v17), v22);
      v13 = (__m128)_mm_load_si128((const __m128i *)&v14);
      v19.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v19.m128_u64[1] = 0xFF2252284470B19AuLL;
      v14 = _mm_xor_ps(v13, v19);
      v18 = _mm_xor_ps(v12, v23);
      qword_1E5DD7813D8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))sub_1E5DCF21E20(
                                                                                                    (const CHAR *)&v14,
                                                                                                    (char *)&v15);
      sub_1E5DD09BDFC(&dword_1E5DD781458);
    }
  }
  return qword_1E5DD7813D8(a1, a2, a3, 0, 0, 0);
}

