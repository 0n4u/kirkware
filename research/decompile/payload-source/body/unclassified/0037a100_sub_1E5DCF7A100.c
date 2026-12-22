// RVA 0x37a100  size 55 B  kind function
// class -
// symbol sub_1E5DCF7A100  category unclassified
// body is Hex-Rays output, unmodified: 0037a100.c
// RVA 0x37A100  EA 0x1E5DCF7A100  size 55
// name sub_1E5DCF7A100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int16 __fastcall sub_1E5DCF7A100(__int64 a1)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // rdx
  unsigned __int16 result; // ax

  v2 = *(unsigned __int16 **)(a1 + 56);
  v3 = v2;
  if ( (unsigned __int64)v2 + 1 >= *(_QWORD *)(a1 + 64) )
  {
    result = 0;
  }
  else
  {
    v3 = v2 + 1;
    result = _byteswap_ushort(*v2);
  }
  *(_QWORD *)(a1 + 56) = v3;
  return result;
}

