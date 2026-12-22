// RVA 0x52a840  size 93 B  kind function
// class -
// symbol sub_1E5DD12A840  category unclassified
// body is Hex-Rays output, unmodified: 0052a840.c
// RVA 0x52A840  EA 0x1E5DD12A840  size 93
// name sub_1E5DD12A840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD12A840(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  void *result; // rax

  v3 = a2 - a3;
  if ( (unsigned __int64)(a2 - a3) <= 1 )
  {
    *(_BYTE *)(a1 + a2 - 1) = v3;
  }
  else
  {
    result = memset((void *)(a3 + a1), 0, (unsigned __int8)(v3 - 1));
    *(_BYTE *)(a1 + a2 - 1) = v3;
  }
  return result;
}

