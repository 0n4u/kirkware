// RVA 0xcf900  size 153 B  kind function
// class -
// symbol sub_1E5DCCCF900  category crt-stl
// body is Hex-Rays output, unmodified: 000cf900.c
// RVA 0xCF900  EA 0x1E5DCCCF900  size 153
// name sub_1E5DCCCF900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF900(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  char *v6; // rbx
  __m128i *v7; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[7]; // [rsp+30h] [rbp-38h] BYREF

  result = sub_1E5DCC87FE0(a1 + 16);
  if ( !result )
  {
    v3 = *(int *)(*(_QWORD *)a1 + 4LL);
    v4 = 4;
    if ( *(_QWORD *)(v3 + a1 + 72) )
      v4 = 0;
    v5 = (*(_DWORD *)(v3 + a1 + 16) | v4) & 0x15 | 2;
    *(_DWORD *)(v3 + a1 + 16) = v5;
    result = *(_DWORD *)(v3 + a1 + 20) & (unsigned int)v5;
    if ( (_DWORD)result )
    {
      if ( (result & 4) != 0 )
      {
        v6 = "ios_base::badbit set";
      }
      else
      {
        v6 = "ios_base::failbit set";
        if ( (result & 2) == 0 )
          v6 = "ios_base::eofbit set";
      }
      v7 = (__m128i *)sub_1E5DCC2E9D0((__int64)v8, 1);
      sub_1E5DCC2F1B0(v9, v6, v7);
      sub_1E5DD0BE040(v9, &_TI5_AVfailure_ios_base_std__);
      JUMPOUT(0x1E5DCCCF998LL);
    }
  }
  return result;
}

