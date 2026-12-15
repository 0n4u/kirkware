// RVA 0x4d1290  size 167 B  kind function
// class -
// symbol sub_1E5DD0D1290  category crt-stl
// body is Hex-Rays output, unmodified: 004d1290.c
// RVA 0x4D1290  EA 0x1E5DD0D1290  size 167
// name sub_1E5DD0D1290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1290(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // bl
  int v4; // eax
  _QWORD **v6; // rcx
  __int64 v7; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 1;
  v8[0] = a1 + 8;
  v8[1] = *(_QWORD *)(a1 + 64);
  v2 = *(_QWORD *)(a1 + 120);
  v8[3] = &v9;
  v3 = 0;
  v10 = 0;
  v8[2] = 0;
  v4 = sub_1E5DD0CFF40(v2, (__int64)v8, &v10);
  if ( !v9 || v4 == 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 58) )
    return 1;
  v6 = *(_QWORD ***)(a1 + 128);
  *(_QWORD *)(a1 + 128) = v6 + 1;
  if ( *v6 )
  {
    v3 = 1;
    **v6 = v10;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v7);
  }
  return v3;
}

