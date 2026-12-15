// RVA 0x3b7ab0  size 227 B  kind function
// class -
// symbol sub_1E5DCFB7AB0  category unclassified
// body is Hex-Rays output, unmodified: 003b7ab0.c
// RVA 0x3B7AB0  EA 0x1E5DCFB7AB0  size 227
// name sub_1E5DCFB7AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7AB0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // r10d
  __int64 v4; // rbx
  __int64 v7; // rsi
  __int16 v8; // ax
  unsigned int v9; // edx
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  *(_OWORD *)a3 = 0;
  v4 = 0;
  *(_OWORD *)(a3 + 16) = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) + 80LL) )
  {
    v7 = *(_QWORD *)(a1 + 800);
    if ( !*(_QWORD *)(v7 + 1240) )
      return 18;
    if ( a2 > 0xFF )
      return 18;
    v8 = (**(__int64 (__fastcall ***)(_QWORD))(v7 + 4328))(a2);
    v9 = *(_DWORD *)(v7 + 32);
    v3 = 0;
    if ( !v9 )
      return 18;
    while ( *(_WORD *)(*(_QWORD *)(v7 + 1240) + 2LL * (unsigned int)v3) != v8 )
    {
      if ( ++v3 >= v9 )
        return 18;
    }
    if ( v3 < 0 )
      return 18;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, unsigned int *))(a1 + 896))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v3,
             &v13,
             &v12);
  if ( !(_DWORD)result )
  {
    v11 = v13;
    *(_QWORD *)(a3 + 8) = v13;
    if ( v11 )
      v4 = v11 + v12;
    *(_QWORD *)(a3 + 16) = v4;
    *(_QWORD *)(a3 + 24) = v11;
    return 0;
  }
  return result;
}

