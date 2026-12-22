// RVA 0x428270  size 144 B  kind function
// class -
// symbol sub_1E5DD028270  category unclassified
// body is Hex-Rays output, unmodified: 00428270.c
// RVA 0x428270  EA 0x1E5DD028270  size 144
// name sub_1E5DD028270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD028270(__int64 a1, __int64 a2, const char **a3, int *a4)
{
  int v4; // r10d
  const char *result; // rax

  v4 = *(unsigned __int8 *)(a1 + 4946);
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 992) + 148LL) & 7) != 0 && *(_BYTE *)(a1 + 4969) )
    v4 = 4;
  result = *(const char **)(a1 + 2016);
  if ( result )
  {
LABEL_11:
    *a3 = result;
    *a4 = v4;
  }
  else if ( *(_BYTE *)(a1 + 490) )
  {
LABEL_6:
    *a3 = "HEAD";
    *a4 = v4;
    return "HEAD";
  }
  else
  {
    switch ( v4 )
    {
      case 1:
      case 2:
      case 3:
        *a3 = "POST";
        *a4 = v4;
        result = "POST";
        break;
      case 4:
        *a3 = "PUT";
        *a4 = v4;
        result = "PUT";
        break;
      case 5:
        goto LABEL_6;
      default:
        result = "GET";
        goto LABEL_11;
    }
  }
  return result;
}

