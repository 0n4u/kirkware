// RVA 0x1148f0  size 120 B  kind function
// class -
// symbol sub_1E5DCD148F0  category unclassified
// body is Hex-Rays output, unmodified: 001148f0.c
// RVA 0x1148F0  EA 0x1E5DCD148F0  size 120
// name sub_1E5DCD148F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD148F0(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 (__fastcall **v6)(); // rcx
  __int64 v7; // rdx

  if ( *(_DWORD *)a2 )
  {
    v6 = sub_1E5DCCD6340()[1];
    result = *(_QWORD *)(a2 + 8);
    if ( *(__int64 (__fastcall ***)())(result + 8) != v6 || *(_DWORD *)a2 != 995 )
    {
      sub_1E5DCCD6560();
      return sub_1E5DCD0F970((__int64)a1, v7);
    }
  }
  else
  {
    a1[97] = a3;
    a1[96] = 0;
    return sub_1E5DCD12690((__int64)a1, a1[93], a3);
  }
  return result;
}

