// RVA 0x3cafb0  size 136 B  kind function
// class -
// symbol sub_1E5DCFCAFB0  category unclassified
// body is Hex-Rays output, unmodified: 003cafb0.c
// RVA 0x3CAFB0  EA 0x1E5DCFCAFB0  size 136
// name sub_1E5DCFCAFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAFB0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]

  result = sub_1E5DCFCA040(a1, (__int64)"CHARSET_REGISTRY", &v9);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCFCA040(a1, (__int64)"CHARSET_ENCODING", &v7);
    if ( !(_DWORD)result )
    {
      if ( v9 == 1 && v7 == 1 )
      {
        *a2 = v8;
        *a3 = v10;
      }
      else
      {
        return 6;
      }
    }
  }
  return result;
}

