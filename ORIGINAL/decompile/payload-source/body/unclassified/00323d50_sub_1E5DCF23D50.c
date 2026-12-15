// RVA 0x323d50  size 53 B  kind function
// class -
// symbol sub_1E5DCF23D50  category unclassified
// body is Hex-Rays output, unmodified: 00323d50.c
// RVA 0x323D50  EA 0x1E5DCF23D50  size 53
// name sub_1E5DCF23D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF23D50(char *a1, void *a2, _QWORD *a3)
{
  __int64 result; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  result = sub_1E5DCF003F0(a1, a2, a3);
  if ( (_DWORD)result )
  {
    sub_1E5DCC17090((__int64)v4, (__int64)"Failed to create hook");
    sub_1E5DD0BE040(v4, &_TI1_AVexception_std__);
    JUMPOUT(0x1E5DCF23D84LL);
  }
  return result;
}

