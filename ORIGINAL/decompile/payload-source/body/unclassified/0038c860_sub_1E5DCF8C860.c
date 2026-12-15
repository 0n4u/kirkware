// RVA 0x38c860  size 94 B  kind function
// class -
// symbol sub_1E5DCF8C860  category unclassified
// body is Hex-Rays output, unmodified: 0038c860.c
// RVA 0x38C860  EA 0x1E5DCF8C860  size 94
// name sub_1E5DCF8C860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C860(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 *v4; // rbx
  __int64 result; // rax

  v4 = (__int64 *)a1[5];
  result = sub_1E5DCF7AAD0((__int64)v4, a3);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20(v4, a4);
    if ( !(_DWORD)result )
    {
      a1[36] = v4[7];
      a1[37] = v4[8];
      return 0;
    }
  }
  return result;
}

