// RVA 0x28DF0  EA 0x1E5DCC28DF0  size 276
// name sub_1E5DCC28DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC28DF0(__m128i *a1)
{
  __m128i v1; // xmm1
  unsigned __int8 v2; // al
  __int64 result; // rax

  v1 = *a1;
  v2 = _mm_cvtsi128_si32(*a1);
  switch ( v2 )
  {
    case 0u:
      unknown_libname_71(v2);
    case 1u:
      if ( v1.m128i_i32[2] < 0 )
        goto LABEL_11;
      result = v1.m128i_i32[2];
      break;
    case 2u:
      result = v1.m128i_u32[2];
      break;
    case 3u:
      result = _mm_srli_si128(v1, 8).m128i_u64[0];
      if ( result >= 0 )
        break;
LABEL_11:
      std::_Xinvalid_argument("Negative precision.");
    case 4u:
      result = _mm_srli_si128(v1, 8).m128i_u64[0];
      break;
    case 5u:
      unknown_libname_71(v2);
    case 6u:
      unknown_libname_71(v2);
    case 7u:
      unknown_libname_71(v2);
    case 8u:
      unknown_libname_71(v2);
    case 9u:
      unknown_libname_71(v2);
    case 0xAu:
      unknown_libname_71(v2);
    case 0xBu:
      unknown_libname_71(v2);
    case 0xCu:
      unknown_libname_71(v2);
    case 0xDu:
      unknown_libname_71(v2);
    default:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  if ( (unsigned __int64)result > 0x7FFFFFFF )
    std::_Xinvalid_argument("Number is too big.");
  return result;
}

