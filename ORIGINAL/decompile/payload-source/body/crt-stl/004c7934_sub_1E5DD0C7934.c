// RVA 0x4c7934  size 161 B  kind function
// class -
// symbol sub_1E5DD0C7934  category crt-stl
// body is Hex-Rays output, unmodified: 004c7934.c
// RVA 0x4C7934  EA 0x1E5DD0C7934  size 161
// name sub_1E5DD0C7934
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C7934(__int64 a1, _QWORD *a2, __int128 *a3)
{
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = a1;
  if ( a1 )
  {
    sub_1E5DD0C6E88(&v7, a3);
    v9 = 0;
    v6[0] = a1;
    v6[1] = a2;
    if ( a2 )
      *a2 = a1;
    result = (unsigned int)sub_1E5DD0C7A80(v8, v6, &v9) - 2;
    if ( (unsigned int)result <= 1 )
    {
      result = (__int64)sub_1E5DD0C5C70();
      *(_DWORD *)result = 34;
    }
    if ( v8[16] )
    {
      result = v7;
      *(_DWORD *)(v7 + 936) &= ~2u;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return sub_1E5DD0C1FD4();
  }
  return result;
}

