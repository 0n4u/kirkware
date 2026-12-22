// RVA 0x37e000  size 36 B  kind function
// class -
// symbol sub_1E5DCF7E000  category unclassified
// body is Hex-Rays output, unmodified: 0037e000.c
// RVA 0x37E000  EA 0x1E5DCF7E000  size 36
// name sub_1E5DCF7E000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E000(char **a1)
{
  char *v1; // rdx
  __int64 result; // rax
  char v3; // cl

  v1 = *a1;
  result = 0;
  v3 = **a1;
  if ( v3 )
  {
    do
    {
      ++v1;
      result = (unsigned int)(v3 + 31 * result);
      v3 = *v1;
    }
    while ( *v1 );
  }
  return result;
}

