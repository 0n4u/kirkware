// RVA 0x52f990  size 125 B  kind function
// class -
// symbol sub_1E5DD12F990  category unclassified
// body is Hex-Rays output, unmodified: 0052f990.c
// RVA 0x52F990  EA 0x1E5DD12F990  size 125
// name sub_1E5DD12F990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F990(__int64 a1, char **a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  result = sub_1E5DD1113E0(&v7, a2, a3 - (_QWORD)*a2);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD12FA80(a1, v7);
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(a1 + 8) == 1 )
        return sub_1E5DD111440(a1 + 16, (_QWORD *)(a1 + 272), a2, a3 - (_QWORD)*a2);
      else
        return 4294946944LL;
    }
  }
  return result;
}

