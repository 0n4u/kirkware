// RVA 0x563e50  size 61 B  kind function
// class -
// symbol sub_1E5DD163E50  category unclassified
// body is Hex-Rays output, unmodified: 00563e50.c
// RVA 0x563E50  EA 0x1E5DD163E50  size 61
// name sub_1E5DD163E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD163E50(int a1, unsigned __int64 a2, __int64 a3)
{
  int v4; // eax
  bool v5; // cf
  __int64 result; // rax

  v4 = sub_1E5DCC2B4F0(a1, a2, (int)"%s key size", a3);
  if ( v4 < 0 )
    return 4294956672LL;
  v5 = v4 < a2;
  result = 4294956672LL;
  if ( v5 )
    return 0;
  return result;
}

