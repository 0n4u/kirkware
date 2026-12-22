// RVA 0x11f6e0  size 111 B  kind function
// class -
// symbol sub_1E5DCD1F6E0  category unclassified
// body is Hex-Rays output, unmodified: 0011f6e0.c
// RVA 0x11F6E0  EA 0x1E5DCD1F6E0  size 111
// name sub_1E5DCD1F6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1F6E0(__int64 a1, char a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v5; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v6[56]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v7; // [rsp+78h] [rbp-20h]
  __int64 v8; // [rsp+80h] [rbp-18h]
  __int64 v9; // [rsp+A8h] [rbp+10h] BYREF

  v4[1] = a1;
  v4[2] = a1;
  v4[0] = &v9;
  sub_1E5DCD0DC90(&v5, (_QWORD *)(a1 + 8));
  sub_1E5DCD1F860(v4);
  if ( a2 )
    (***(void (__fastcall ****)(_QWORD, __int64))(v8 + 496))(*(_QWORD *)(v8 + 496), v7);
  sub_1E5DCD04E60((__int64)v6);
  return sub_1E5DCD1F860(v4);
}

