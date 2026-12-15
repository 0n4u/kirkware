// RVA 0x228b70  size 100 B  kind function
// class -
// symbol sub_1E5DCE28B70  category unclassified
// body is Hex-Rays output, unmodified: 00228b70.c
// RVA 0x228B70  EA 0x1E5DCE28B70  size 100
// name sub_1E5DCE28B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE28B70(__int64 *a1, int a2)
{
  __int64 result; // rax

  if ( *((int *)a1 + 58) > 0 )
  {
    if ( a2 )
    {
      *((_BYTE *)a1 + *(int *)(*a1 + 4) + 88) = *((_BYTE *)a1 + 236);
      *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = *((_DWORD *)a1 + 58) * a2;
      sub_1E5DCE2BEC0(a1, *((unsigned __int8 *)a1 + 236));
      result = *a1;
      *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0;
    }
  }
  return result;
}

