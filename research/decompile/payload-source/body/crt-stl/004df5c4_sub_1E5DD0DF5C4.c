// RVA 0x4df5c4  size 161 B  kind function
// class -
// symbol sub_1E5DD0DF5C4  category crt-stl
// body is Hex-Rays output, unmodified: 004df5c4.c
// RVA 0x4DF5C4  EA 0x1E5DD0DF5C4  size 161
// name sub_1E5DD0DF5C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DF5C4(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v6; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v7[5]; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+70h] [rbp+10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+18h] BYREF
  char v10; // [rsp+80h] [rbp+20h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  v9 = a2;
  v8 = a1;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)a1 <= 5 )
  {
    v11 = sub_1E5DD0DE8B8(a1, a2);
    sub_1E5DD0E2F1C();
    sub_1E5DD0EABAC();
    *(_DWORD *)(v11 + 936) |= 0x10u;
    v6 = &v11;
    v7[0] = &v5;
    v7[1] = &v11;
    v7[2] = &v4;
    v7[3] = &v8;
    v7[4] = &v9;
    sub_1E5DD0DEC1C((__int64)&v10, (__int64)&v10, (__int64)v7, (__int64 *)&v6);
    return v4;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v2);
    return 0;
  }
}

