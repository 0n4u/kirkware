// RVA 0x52f8e0  size 173 B  kind function
// class -
// symbol sub_1E5DD12F8E0  category unclassified
// body is Hex-Rays output, unmodified: 0052f8e0.c
// RVA 0x52F8E0  EA 0x1E5DD12F8E0  size 173
// name sub_1E5DD12F8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F8E0(
        unsigned __int8 *a1,
        unsigned __int64 *a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi

  if ( *((_DWORD *)a1 + 2) != 1 )
    return 4294946944LL;
  v10 = (__int64)(a1 + 16);
  v11 = *a1;
  if ( !*((_QWORD *)a1 + 17) )
    return 4294946944LL;
  result = sub_1E5DD12F680((_QWORD *)a1 + 2, (__int64)(a1 + 208), (__int64)(a1 + 224), a5, a6);
  if ( !(_DWORD)result )
    return sub_1E5DD1114F0(v10, v10 + 208, v11, a2, a3, a4);
  return result;
}

