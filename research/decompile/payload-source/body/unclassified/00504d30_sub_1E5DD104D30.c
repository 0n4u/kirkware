// RVA 0x504d30  size 169 B  kind function
// class -
// symbol sub_1E5DD104D30  category unclassified
// body is Hex-Rays output, unmodified: 00504d30.c
// RVA 0x504D30  EA 0x1E5DD104D30  size 169
// name sub_1E5DD104D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD104D30(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v8; // r14d
  __int64 result; // rax

  v4 = *(__int16 *)(a2 + 8);
  if ( a4 * v4 * *(__int16 *)(a3 + 8) >= 0 )
  {
    result = sub_1E5DD104F80();
    if ( !(_DWORD)result )
      *(_WORD *)(a1 + 8) = v4;
  }
  else
  {
    v8 = sub_1E5DD1052F0(a2, a3);
    if ( v8 < 0 )
    {
      result = sub_1E5DD10B210(a1, a3, a2);
      if ( (_DWORD)result )
        return result;
      LOWORD(v4) = -(__int16)v4;
    }
    else
    {
      result = sub_1E5DD10B210(a1, a2, a3);
      if ( (_DWORD)result )
        return result;
      if ( !v8 )
        LOWORD(v4) = 1;
    }
    *(_WORD *)(a1 + 8) = v4;
  }
  return result;
}

