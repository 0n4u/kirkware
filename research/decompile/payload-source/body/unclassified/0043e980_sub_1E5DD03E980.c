// RVA 0x43e980  size 301 B  kind function
// class -
// symbol sub_1E5DD03E980  category unclassified
// body is Hex-Rays output, unmodified: 0043e980.c
// RVA 0x43E980  EA 0x1E5DD03E980  size 301
// name sub_1E5DD03E980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E980(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r9
  __int64 v12; // rax
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
    return 55;
  sub_1E5DCFE85C0((_QWORD *)(a2 + 64));
  result = sub_1E5DCFE86A0(a2 + 64, a3, a4);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCFE8560(a2 + 64, (__int64)"\r\n", 2);
    if ( !(_DWORD)result )
    {
      *(_BYTE *)(a2 + 8) = 1;
      v9 = bxz::detail::bz_stream_wrapper::vfunc5(a2 + 64);
      v10 = sub_1E5DCC0EAB0(a2 + 64);
      result = sub_1E5DD002E80(a1, 0, v10, v9, 0, &v14);
      if ( (_DWORD)result == 81 )
      {
        v11 = 0;
        v14 = 0;
      }
      else
      {
        if ( (_DWORD)result )
          return result;
        v11 = v14;
      }
      sub_1E5DCFE8FC0(a1, 2u, v10, v11);
      v12 = v14;
      if ( v14 == v9 )
      {
        *(_QWORD *)(a2 + 16) = 0;
        *(_QWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = 0;
        *(_OWORD *)(a2 + 40) = *(_OWORD *)sub_1E5DD010AE0((__int64)v13);
      }
      else
      {
        *(_QWORD *)(a2 + 32) = v9;
        *(_QWORD *)(a2 + 24) = v9 - v12;
        *(_QWORD *)(a2 + 16) = v10;
      }
      return 0;
    }
  }
  return result;
}

