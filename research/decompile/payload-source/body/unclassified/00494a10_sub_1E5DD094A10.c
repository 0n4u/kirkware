// RVA 0x494a10  size 463 B  kind function
// class -
// symbol sub_1E5DD094A10  category unclassified
// body is Hex-Rays output, unmodified: 00494a10.c
// RVA 0x494A10  EA 0x1E5DD094A10  size 463
// name sub_1E5DD094A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094A10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        size_t *a7,
        unsigned __int64 a8,
        int a9)
{
  __int64 v10; // r10
  __int64 result; // rax
  __int64 v13; // r12
  __int64 *v14; // rdi
  _QWORD *v15; // rsi
  __int64 v16; // [rsp+98h] [rbp+10h]

  v16 = a2;
  v10 = a3;
  if ( !*(_QWORD *)(a1 + 112) )
    return sub_1E5DD094850(a1, a3, a4, a5, a6, a7, a8);
  if ( *a7 >= a8 )
    return 0;
  v13 = a1 + 192;
  v14 = (__int64 *)(a1 + 184);
  v15 = (_QWORD *)(a1 + 176);
  while ( 1 )
  {
    if ( !*(_BYTE *)(a1 + 168) && *v15 == *v14 )
    {
      *v15 = 0;
      *v14 = 0;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, int))(a1 + 112))(
                 *(_QWORD *)(a1 + 88),
                 a2,
                 v10,
                 a4,
                 a5,
                 v13,
                 v14,
                 4096,
                 a9);
      if ( (_DWORD)result == 1 )
      {
        *(_BYTE *)(a1 + 168) = 1;
      }
      else if ( (_DWORD)result || !*v14 )
      {
        return result;
      }
    }
    if ( *(_BYTE *)(a1 + 169) )
      break;
    result = sub_1E5DD094850(a1, v13, (__int64)v15, *v14, a6, a7, a8);
    if ( (_DWORD)result == 1 )
    {
      *(_BYTE *)(a1 + 169) = 1;
    }
    else
    {
      if ( (_DWORD)result )
        return result;
      if ( *(_BYTE *)(a1 + 168) )
      {
        if ( *a7 >= a8 )
          return 0;
        return 9;
      }
    }
    if ( *a7 >= a8 )
      return 0;
    v10 = a3;
    a2 = v16;
  }
  if ( *v14 )
    return 9;
  return *(_BYTE *)(a1 + 168) != 0;
}

