// RVA 0x3f87d0  size 232 B  kind function
// class -
// symbol sub_1E5DCFF87D0  category unclassified
// body is Hex-Rays output, unmodified: 003f87d0.c
// RVA 0x3F87D0  EA 0x1E5DCFF87D0  size 232
// name sub_1E5DCFF87D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF87D0(__int64 a1, int a2, _BYTE *a3, __int16 a4)
{
  __int64 result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rbp
  unsigned __int8 *v11; // rdx
  __int64 v12; // r8

  result = sub_1E5DCC0EAB0(a1 + 8);
  v8 = result;
  if ( result )
  {
    do
    {
      v9 = bxz::detail::bz_stream_wrapper::vfunc5(v8);
      result = bxz::detail::z_stream_wrapper::vfunc7(v8);
      v10 = result;
      if ( a2 == *(_DWORD *)(v9 + 12) && a4 == *(_WORD *)(v9 + 8) )
      {
        v11 = *(unsigned __int8 **)v9;
        v12 = -1;
        do
          ++v12;
        while ( a3[v12] );
        result = -1;
        do
          ++result;
        while ( v11[result] );
        if ( v12 && a3[v12 - 1] == 46 )
          --v12;
        if ( v12 == result )
        {
          result = sub_1E5DCFE8420(a3, v11, v12);
          if ( (_DWORD)result )
          {
            sub_1E5DCFFDD10(v8);
            off_1E5DD2F6DA0(*(LPVOID *)v9);
            off_1E5DD2F6DA0(*(LPVOID *)(v9 + 16));
            result = off_1E5DD2F6DA0((LPVOID)v9);
          }
        }
      }
      v8 = v10;
    }
    while ( v10 );
  }
  return result;
}

