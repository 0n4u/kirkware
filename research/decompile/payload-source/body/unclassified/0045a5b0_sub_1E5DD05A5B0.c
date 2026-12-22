// RVA 0x45a5b0  size 37 B  kind function
// class -
// symbol sub_1E5DD05A5B0  category unclassified
// body is Hex-Rays output, unmodified: 0045a5b0.c
// RVA 0x45A5B0  EA 0x1E5DD05A5B0  size 37
// name sub_1E5DD05A5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05A5B0()
{
  __int64 result; // rax
  __int64 (*v1)(void); // rcx

  sub_1E5DD05A590();
  result = qword_1E5DD3E4170;
  v1 = *(__int64 (**)(void))(qword_1E5DD3E4170 + 16);
  if ( v1 )
    return v1();
  return result;
}

