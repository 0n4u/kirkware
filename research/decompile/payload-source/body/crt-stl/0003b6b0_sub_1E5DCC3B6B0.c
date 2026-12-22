// RVA 0x3b6b0  size 177 B  kind function
// class -
// symbol sub_1E5DCC3B6B0  category crt-stl
// body is Hex-Rays output, unmodified: 0003b6b0.c
// RVA 0x3B6B0  EA 0x1E5DCC3B6B0  size 177
// name sub_1E5DCC3B6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3B6B0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  char *v7; // rbx
  __m128i *v8; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF

  result = *a1;
  v3 = *(int *)(*a1 + 4);
  if ( !*(_DWORD *)((char *)a1 + v3 + 16) && (*((_BYTE *)a1 + v3 + 24) & 2) != 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)a1 + v3 + 72) + 104LL))(*(__int64 *)((char *)a1 + v3 + 72));
    if ( (_DWORD)result == -1 )
    {
      v4 = *(int *)(*a1 + 4);
      v5 = 4;
      if ( *(__int64 *)((char *)a1 + v4 + 72) )
        v5 = 0;
      v6 = (*(_DWORD *)((char *)a1 + v4 + 16) | v5) & 0x13 | 4;
      *(_DWORD *)((char *)a1 + v4 + 16) = v6;
      result = *(_DWORD *)((_BYTE *)a1 + v4 + 20) & (unsigned int)v6;
      if ( (_DWORD)result )
      {
        if ( (result & 4) != 0 )
        {
          v7 = "ios_base::badbit set";
        }
        else
        {
          v7 = "ios_base::failbit set";
          if ( (result & 2) == 0 )
            v7 = "ios_base::eofbit set";
        }
        v8 = (__m128i *)sub_1E5DCC2E9D0((__int64)v9, 1);
        sub_1E5DCC2F1B0(v10, v7, v8);
        sub_1E5DD0BE040(v10, &_TI5_AVfailure_ios_base_std__);
        JUMPOUT(0x1E5DCC3B75FLL);
      }
    }
  }
  return result;
}

