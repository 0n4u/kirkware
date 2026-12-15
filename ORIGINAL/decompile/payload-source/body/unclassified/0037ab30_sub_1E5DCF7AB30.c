// RVA 0x37ab30  size 104 B  kind function
// class -
// symbol sub_1E5DCF7AB30  category unclassified
// body is Hex-Rays output, unmodified: 0037ab30.c
// RVA 0x37AB30  EA 0x1E5DCF7AB30  size 104
// name sub_1E5DCF7AB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7AB30(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, _QWORD); // r10
  unsigned int v5; // edi
  int v6; // ecx

  if ( a2 < 0 )
    return 85;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 32);
  result = 0;
  v5 = a2 + *(_DWORD *)(a1 + 12);
  if ( v4 )
  {
    v6 = v4(a1, v5, 0, 0);
    result = v6 != 0 ? 0x55 : 0;
    if ( v6 )
      return result;
  }
  else if ( v5 > *(_DWORD *)(a1 + 8) )
  {
    return 85;
  }
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}

