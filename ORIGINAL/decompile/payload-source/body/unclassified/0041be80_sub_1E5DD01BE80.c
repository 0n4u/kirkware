// RVA 0x41be80  size 84 B  kind function
// class -
// symbol sub_1E5DD01BE80  category unclassified
// body is Hex-Rays output, unmodified: 0041be80.c
// RVA 0x41BE80  EA 0x1E5DD01BE80  size 84
// name sub_1E5DD01BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BE80(__int64 a1)
{
  const char *v2; // r8
  __int64 result; // rax

  v2 = *(const char **)(*(_QWORD *)(a1 + 456) + 56LL);
  if ( v2 )
  {
    result = sub_1E5DD01BFC0(a1, "SEARCH %s", v2);
    if ( !(_DWORD)result )
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 13;
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Cannot SEARCH without a query string.");
    return 3;
  }
  return result;
}

