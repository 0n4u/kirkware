// RVA 0x4d2644  size 116 B  kind function
// class -
// symbol sub_1E5DD0D2644  category crt-stl
// body is Hex-Rays output, unmodified: 004d2644.c
// RVA 0x4D2644  EA 0x1E5DD0D2644  size 116
// name sub_1E5DD0D2644
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2644(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    sub_1E5DD0C6E88(&v6, a2);
    v5[1] = 0;
    v5[0] = a1;
    v8 = 0;
    result = sub_1E5DD0C7B20((__int64)v7, v5, (__int64)&v8);
    if ( v7[16] )
    {
      result = v6;
      *(_DWORD *)(v6 + 936) &= ~2u;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return sub_1E5DD0C1FD4(v3);
  }
  return result;
}

