// RVA 0x48b800  size 34 B  kind function
// class -
// symbol sub_1E5DD08B800  category unclassified
// body is Hex-Rays output, unmodified: 0048b800.c
// RVA 0x48B800  EA 0x1E5DD08B800  size 34
// name sub_1E5DD08B800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B800(__int64 *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int64 result; // rax

  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 3;
    if ( v3 )
    {
      if ( v3 == 6 )
        return sub_1E5DD091970();
    }
    else
    {
      result = a1[8];
      *a1 = result;
    }
  }
  else
  {
    result = *((unsigned int *)a1 + 16);
    *(_DWORD *)a1 = result;
  }
  return result;
}

