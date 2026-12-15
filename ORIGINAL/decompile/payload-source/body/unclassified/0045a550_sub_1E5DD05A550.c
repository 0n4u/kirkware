// RVA 0x45a550  size 53 B  kind function
// class -
// symbol sub_1E5DD05A550  category unclassified
// body is Hex-Rays output, unmodified: 0045a550.c
// RVA 0x45A550  EA 0x1E5DD05A550  size 53
// name sub_1E5DD05A550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A550(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1E5DD05A590();
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(qword_1E5DD3E4170 + 32))(a1, a2);
  return result;
}

