// RVA 0x1462c0  size 71 B  kind function
// class -
// symbol sub_1E5DCD462C0  category unclassified
// body is Hex-Rays output, unmodified: 001462c0.c
// RVA 0x1462C0  EA 0x1E5DCD462C0  size 71
// name sub_1E5DCD462C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD462C0(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 )
  {
    sub_1E5DCC29AA0(v2, (__int64)&unk_1E5DD2FA1E0);
    sub_1E5DCC1E8B0((__int64)&unk_1E5DD76B4E0, &v3);
    return sub_1E5DCC29A90(v2);
  }
  return result;
}

