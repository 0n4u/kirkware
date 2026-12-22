// RVA 0x52fa10  size 101 B  kind function
// class -
// symbol sub_1E5DD12FA10  category unclassified
// body is Hex-Rays output, unmodified: 0052fa10.c
// RVA 0x52FA10  EA 0x1E5DD12FA10  size 101
// name sub_1E5DD12FA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FA10(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 8) != 1 )
    return 4294946944LL;
  v6 = a2;
  result = sub_1E5DD111440(a1 + 16, (_QWORD *)(a1 + 272), &v6, a3);
  if ( !(_DWORD)result && v6 - a2 != a3 )
    return 4294946944LL;
  return result;
}

