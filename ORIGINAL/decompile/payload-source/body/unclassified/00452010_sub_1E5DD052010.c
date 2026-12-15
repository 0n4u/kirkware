// RVA 0x452010  size 340 B  kind function
// class -
// symbol sub_1E5DD052010  category unclassified
// body is Hex-Rays output, unmodified: 00452010.c
// RVA 0x452010  EA 0x1E5DD052010  size 340
// name sub_1E5DD052010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD052010(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v3 & 4) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
  }
  else if ( a2 && *(char *)(a2 + 8) < 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"duplicate");
  }
  else if ( a3 == 9 )
  {
    sub_1E5DD04DB90((__int64)a1);
    sub_1E5DD0460F0(a1, (__int64)v7, 9);
    result = sub_1E5DD04F980(a1, 0);
    if ( !(_DWORD)result )
      return sub_1E5DD04E8A0(
               (__int64)a1,
               a2,
               v7[3] + ((v7[2] + ((v7[1] + (v7[0] << 8)) << 8)) << 8),
               v7[7] + ((v7[6] + ((v7[5] + (v7[4] << 8)) << 8)) << 8),
               v7[8]);
  }
  else
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
  }
  return result;
}

