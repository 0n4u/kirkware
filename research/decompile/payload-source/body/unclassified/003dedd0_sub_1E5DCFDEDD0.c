// RVA 0x3dedd0  size 75 B  kind function
// class -
// symbol sub_1E5DCFDEDD0  category unclassified
// body is Hex-Rays output, unmodified: 003dedd0.c
// RVA 0x3DEDD0  EA 0x1E5DCFDEDD0  size 75
// name sub_1E5DCFDEDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDEDD0(__int64 a1)
{
  __int64 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF
  char v4; // [rsp+39h] [rbp+11h]
  char v5; // [rsp+3Ah] [rbp+12h]

  result = sub_1E5DCF7AAD0(a1, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7A320(a1, &v3, 4u);
    if ( !(_DWORD)result && (v3 != 66 || v4 != 90 || v5 != 104) )
      return 3;
  }
  return result;
}

