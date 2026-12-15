// RVA 0x52f680  size 122 B  kind function
// class -
// symbol sub_1E5DD12F680  category unclassified
// body is Hex-Rays output, unmodified: 0052f680.c
// RVA 0x52F680  EA 0x1E5DD12F680  size 122
// name sub_1E5DD12F680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F680(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1E5DD1102C0(a1, a2, a4, a5);
  if ( !(_DWORD)result )
    return sub_1E5DD1106E0(a1, a3, a2, (__int64)(a1 + 7), a4, a5);
  return result;
}

