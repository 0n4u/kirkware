// RVA 0x37aad0  size 85 B  kind function
// class -
// symbol sub_1E5DCF7AAD0  category unclassified
// body is Hex-Rays output, unmodified: 0037aad0.c
// RVA 0x37AAD0  EA 0x1E5DCF7AAD0  size 85
// name sub_1E5DCF7AAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7AAD0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, _QWORD, _QWORD); // r10
  __int64 result; // rax
  int v4; // edi
  int v6; // r8d

  v2 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 32);
  result = 0;
  v4 = a2;
  if ( v2 )
  {
    v6 = v2(a1, a2, 0, 0);
    result = v6 != 0 ? 0x55 : 0;
    if ( v6 )
      return result;
  }
  else if ( (unsigned int)a2 > *(_DWORD *)(a1 + 8) )
  {
    return 85;
  }
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}

