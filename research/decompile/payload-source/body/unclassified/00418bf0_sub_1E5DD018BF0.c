// RVA 0x418bf0  size 100 B  kind function
// class -
// symbol sub_1E5DD018BF0  category unclassified
// body is Hex-Rays output, unmodified: 00418bf0.c
// RVA 0x418BF0  EA 0x1E5DD018BF0  size 100
// name sub_1E5DD018BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018BF0(__int64 a1, bool *a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_1E5DD018AC0(a1, a2);
  if ( !*a2 && !(_DWORD)result )
  {
    if ( (unsigned int)sub_1E5DD007590(a1) )
    {
      return 42;
    }
    else
    {
      v5 = *(_OWORD *)sub_1E5DD010AE0((__int64)v6);
      return sub_1E5DD0343D0(a1, &v5);
    }
  }
  return result;
}

