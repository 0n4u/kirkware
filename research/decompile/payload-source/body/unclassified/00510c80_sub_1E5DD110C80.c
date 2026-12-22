// RVA 0x510c80  size 361 B  kind function
// class -
// symbol sub_1E5DD110C80  category unclassified
// body is Hex-Rays output, unmodified: 00510c80.c
// RVA 0x510C80  EA 0x1E5DD110C80  size 361
// name sub_1E5DD110C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110C80(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4,
        _BYTE *a5,
        unsigned __int64 a6)
{
  unsigned int v10; // edi
  __int64 result; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rax

  v10 = -20096;
  if ( a3 > 1 )
    return 4294946944LL;
  v12 = sub_1E5DD10B1F0(a1 + 8);
  v13 = v12;
  if ( !*(_QWORD *)(a1 + 56) )
    return v10;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    *a4 = v12;
    if ( a6 < v12 )
      return 4294947072LL;
    v10 = sub_1E5DD10B550(a2, (__int64)a5, v12);
    if ( v10 )
      return v10;
  }
  if ( !*(_QWORD *)(a1 + 56) || !*(_QWORD *)(a1 + 72) )
    return v10;
  result = sub_1E5DD105390(a2 + 32, 0);
  if ( !(_DWORD)result )
  {
    if ( a6 )
    {
      *a5 = 0;
      *a4 = 1;
      return result;
    }
    return 4294947072LL;
  }
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *a4 = v13 + 1;
      if ( a6 < v13 + 1 )
        return 4294947072LL;
      *a5 = sub_1E5DD108150(a2 + 16, 0) + 2;
      return (unsigned int)sub_1E5DD10B530(a2, (__int64)(a5 + 1), v13);
    }
    return v10;
  }
  v14 = 2 * v13 + 1;
  *a4 = v14;
  if ( a6 >= v14 )
  {
    *a5 = 4;
    v10 = sub_1E5DD10B530(a2, (__int64)(a5 + 1), v13);
    if ( !v10 )
      return sub_1E5DD10B530(a2 + 16, (__int64)&a5[v13 + 1], v13);
    return v10;
  }
  return 4294947072LL;
}

