// RVA 0x3fb730  size 89 B  kind function
// class -
// symbol sub_1E5DCFFB730  category unclassified
// body is Hex-Rays output, unmodified: 003fb730.c
// RVA 0x3FB730  EA 0x1E5DCFFB730  size 89
// name sub_1E5DCFFB730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB730(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64); // rdx

  v2 = a2;
  if ( *(_DWORD *)(a1 + 96) != a2 )
  {
    *(_DWORD *)(a1 + 96) = a2;
    if ( a2 == 16 )
    {
      result = *(_QWORD *)(a1 + 232);
      --*(_DWORD *)(result + 8);
      v5 = *(_QWORD *)(a1 + 232);
      if ( !*(_DWORD *)(v5 + 8) )
        result = sub_1E5DCFFD210(v5);
    }
    v6 = (__int64 (__fastcall *)(__int64))qword_1E5DD1B1240[v2];
    if ( v6 )
      return v6(a1);
  }
  return result;
}

