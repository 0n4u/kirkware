// RVA 0x4fb130  size 64 B  kind function
// class -
// symbol sub_1E5DD0FB130  category unclassified
// body is Hex-Rays output, unmodified: 004fb130.c
// RVA 0x4FB130  EA 0x1E5DD0FB130  size 64
// name sub_1E5DD0FB130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB130(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)*a1;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
    {
      result = sub_1E5DD113FA0(a1 + 2);
      *a1 = 0;
    }
    else
    {
      *a1 = 0;
      return 4294967159LL;
    }
  }
  return result;
}

