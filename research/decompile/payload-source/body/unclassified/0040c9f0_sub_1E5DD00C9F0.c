// RVA 0x40c9f0  size 65 B  kind function
// class -
// symbol sub_1E5DD00C9F0  category unclassified
// body is Hex-Rays output, unmodified: 0040c9f0.c
// RVA 0x40C9F0  EA 0x1E5DD00C9F0  size 65
// name sub_1E5DD00C9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C9F0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1E5DD001C70(&v3, (__int64)&off_1E5DD2F75A0, 0);
  if ( !(_DWORD)result )
  {
    sub_1E5DD002350(a1, v3);
    return 0;
  }
  return result;
}

