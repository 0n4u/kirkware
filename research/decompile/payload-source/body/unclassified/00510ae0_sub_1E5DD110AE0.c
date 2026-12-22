// RVA 0x510ae0  size 411 B  kind function
// class -
// symbol sub_1E5DD110AE0  category unclassified
// body is Hex-Rays output, unmodified: 00510ae0.c
// RVA 0x510AE0  EA 0x1E5DD110AE0  size 411
// name sub_1E5DD110AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110AE0(__int64 a1, _QWORD *a2, _BYTE *a3, unsigned __int64 a4)
{
  unsigned int v8; // ebx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax

  v8 = -20096;
  if ( !a4 )
    return 4294946944LL;
  v9 = sub_1E5DD10B1F0(a1 + 8);
  v10 = (_QWORD *)(a1 + 72);
  if ( !*(_QWORD *)(a1 + 56) )
    return v8;
  if ( !*v10 )
  {
    if ( v9 != a4 )
      return 4294946944LL;
    v8 = sub_1E5DD10AAB0(a2, (__int64)a3, v9);
    if ( v8 )
      return v8;
    sub_1E5DD107710((__int64)(a2 + 2));
    if ( *(_DWORD *)a1 == 9 )
    {
      v8 = sub_1E5DD10AF10((__int64)a2, 8 * v9 - 1, 0);
      if ( v8 )
        return v8;
    }
    v8 = sub_1E5DD10A240((__int64)(a2 + 4), 1);
    if ( v8 )
      return v8;
    v10 = (_QWORD *)(a1 + 72);
  }
  if ( !*(_QWORD *)(a1 + 56) || !*v10 )
    return v8;
  if ( !*a3 )
  {
    if ( a4 == 1 )
      return sub_1E5DD110FC0(a2);
    return 4294946944LL;
  }
  if ( a4 >= v9 + 1 )
  {
    v8 = sub_1E5DD10A950(a2, (__int64)(a3 + 1), v9);
    if ( !v8 )
    {
      v8 = sub_1E5DD10A240((__int64)(a2 + 4), 1);
      if ( !v8 )
      {
        if ( *a3 == 4 )
        {
          if ( a4 == 2 * v9 + 1 )
            return sub_1E5DD10A950(a2 + 2, (__int64)&a3[v9 + 1], v9);
        }
        else if ( (unsigned __int8)(*a3 - 2) <= 1u && a4 == v9 + 1 )
        {
          return sub_1E5DD111000(a1, a2, a2 + 2, *a3 & 1);
        }
        return 4294946944LL;
      }
    }
    return v8;
  }
  return 4294946944LL;
}

