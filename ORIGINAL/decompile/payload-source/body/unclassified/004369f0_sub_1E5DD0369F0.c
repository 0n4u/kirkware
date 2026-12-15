// RVA 0x4369f0  size 219 B  kind function
// class -
// symbol sub_1E5DD0369F0  category unclassified
// body is Hex-Rays output, unmodified: 004369f0.c
// RVA 0x4369F0  EA 0x1E5DD0369F0  size 219
// name sub_1E5DD0369F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0369F0(__int128 *a1, __int64 *a2, __int64 **a3)
{
  __int64 *result; // rax
  __int64 *v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    v8 = xmmword_1E5DD1BC808;
    v6 = sub_1E5DD036870(&v8, a2);
    v7 = *((_OWORD *)v6 + 2);
    v9 = *a1;
    v8 = v7;
    if ( sub_1E5DD010C40((__int64)&v9, (__int64)&v8) >= 0 )
    {
      result = (__int64 *)v6[2];
      if ( result == v6 )
      {
        result = (__int64 *)v6[1];
      }
      else
      {
        *((_OWORD *)result + 2) = *((_OWORD *)v6 + 2);
        result[1] = v6[1];
        *result = *v6;
        result[3] = v6[3];
        *(_QWORD *)(v6[3] + 16) = result;
      }
      *a3 = v6;
    }
    else
    {
      *a3 = nullptr;
      return v6;
    }
  }
  else
  {
    *a3 = nullptr;
    return nullptr;
  }
  return result;
}

