// RVA 0x3af650  size 138 B  kind function
// class -
// symbol sub_1E5DCFAF650  category unclassified
// body is Hex-Rays output, unmodified: 003af650.c
// RVA 0x3AF650  EA 0x1E5DCFAF650  size 138
// name sub_1E5DCFAF650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAF650(char *a1)
{
  char *v1; // r8
  unsigned __int8 v2; // r9
  __int64 result; // rax
  int v4; // edx

  v1 = a1;
  if ( !a1 )
    return 0;
  v2 = *a1;
  if ( !*a1 )
    return 0;
  result = 0;
  if ( ((unsigned __int8)(1 << (*a1 & 7)) & byte_1E5DD19C420[((unsigned __int64)(unsigned __int8)*a1 >> 3) + 128]) != 0 )
  {
    while ( (unsigned int)result < 0x19999998 )
    {
      ++v1;
      v4 = byte_1E5DD19C420[(char)v2];
      v2 = *v1;
      result = (unsigned int)(v4 + 10 * result);
      if ( ((unsigned __int8)(1 << (*v1 & 7)) & byte_1E5DD19C420[((unsigned __int64)(unsigned __int8)*v1 >> 3) + 128]) == 0 )
        return result;
    }
    return 0xFFFFFFFFLL;
  }
  return result;
}

