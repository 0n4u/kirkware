// RVA 0x502730  size 298 B  kind function
// class -
// symbol sub_1E5DD102730  category unclassified
// body is Hex-Rays output, unmodified: 00502730.c
// RVA 0x502730  EA 0x1E5DD102730  size 298
// name sub_1E5DD102730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102730(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int128 *a5, _QWORD *a6)
{
  __int64 v7; // rdi
  __int64 result; // rax
  _QWORD *v11; // r8
  __int128 v14; // [rsp+20h] [rbp-28h]

  v7 = a3;
  if ( a2 > 1 )
    return 4294967263LL;
  if ( !a3 )
    return 0;
  if ( (a3 & 0xF) != 0 )
    return 4294967262LL;
  v11 = a4;
  if ( a2 )
  {
    while ( 1 )
    {
      sub_1E5DD0F9B40((__int64)a6, (__int64)a5, v11, 0x10u);
      result = sub_1E5DD102DA0(a1, a2, a6, a6);
      if ( (_DWORD)result )
        break;
      v11 = a6;
      ++a5;
      a6 += 2;
      v7 -= 16;
      if ( !v7 )
      {
        *(_OWORD *)a4 = *(_OWORD *)v11;
        return 0;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = *a5;
      result = sub_1E5DD102DA0(a1, 0, a5, a6);
      if ( (_DWORD)result )
        break;
      sub_1E5DD0F9B40((__int64)a6, (__int64)a6, a4, 0x10u);
      a6 += 2;
      ++a5;
      *(_OWORD *)a4 = v14;
      v7 -= 16;
      if ( !v7 )
        return 0;
    }
  }
  return result;
}

