// RVA 0x51f8c0  size 225 B  kind function
// class -
// symbol sub_1E5DD11F8C0  category unclassified
// body is Hex-Rays output, unmodified: 0051f8c0.c
// RVA 0x51F8C0  EA 0x1E5DD11F8C0  size 225
// name sub_1E5DD11F8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F8C0(_QWORD *a1, unsigned int a2, __int128 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v7; // rbp
  unsigned int v10; // ebx
  _BYTE v12[288]; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v13[32]; // [rsp+150h] [rbp-68h] BYREF

  v7 = a2;
  sub_1E5DD1033D0(v12);
  v10 = sub_1E5DD11FA60((unsigned int)v13, v7, (_DWORD)a1, a5, a6);
  if ( !v10 )
  {
    v10 = sub_1E5DD1033E0((unsigned __int64)v12, (__int64)v13, 8 * (int)v7);
    if ( !v10 )
      v10 = sub_1E5DD102730((__int64)v12, 0, a4, a1, a3, a3);
  }
  sub_1E5DD1033C0(v12);
  sub_1E5DD1016B0(v13, v7);
  return v10;
}

