// RVA 0x448c50  size 198 B  kind function
// class -
// symbol sub_1E5DD048C50  category unclassified
// body is Hex-Rays output, unmodified: 00448c50.c
// RVA 0x448C50  EA 0x1E5DD048C50  size 198
// name sub_1E5DD048C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD048C50(__int64 a1, int a2)
{
  const char *result; // rax

  if ( !*(_QWORD *)(a1 + 408) )
  {
    switch ( a2 )
    {
      case -7:
        *(_QWORD *)(a1 + 408) = "unexpected zlib return";
        result = "unexpected zlib return";
        break;
      case -6:
        *(_QWORD *)(a1 + 408) = "unsupported zlib version";
        result = "unsupported zlib version";
        break;
      case -5:
        *(_QWORD *)(a1 + 408) = "truncated";
        result = "truncated";
        break;
      case -4:
        *(_QWORD *)(a1 + 408) = "insufficient memory";
        result = "insufficient memory";
        break;
      case -3:
        *(_QWORD *)(a1 + 408) = "damaged LZ stream";
        result = "damaged LZ stream";
        break;
      case -2:
        *(_QWORD *)(a1 + 408) = "bad parameters to zlib";
        result = "bad parameters to zlib";
        break;
      case -1:
        *(_QWORD *)(a1 + 408) = "zlib IO error";
        result = "zlib IO error";
        break;
      case 1:
        *(_QWORD *)(a1 + 408) = "unexpected end of LZ stream";
        result = "unexpected end of LZ stream";
        break;
      case 2:
        *(_QWORD *)(a1 + 408) = "missing LZ dictionary";
        result = "missing LZ dictionary";
        break;
      default:
        *(_QWORD *)(a1 + 408) = "unexpected zlib return code";
        result = "unexpected zlib return code";
        break;
    }
  }
  return result;
}

