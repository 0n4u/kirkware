// RVA 0x3c4df0  size 206 B  kind function
// class -
// symbol sub_1E5DCFC4DF0  category unclassified
// body is Hex-Rays output, unmodified: 003c4df0.c
// RVA 0x3C4DF0  EA 0x1E5DCFC4DF0  size 206
// name sub_1E5DCFC4DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4DF0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rsi
  unsigned __int8 *v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ebx

  v4 = *(_QWORD *)(a1 + 24);
  v7 = (unsigned __int8 *)sub_1E5DCFD0EA0(v4 + 6, a4);
  if ( !v7 )
    return 0;
  v8 = v7[3] | ((v7[2] | (((*v7 << 8) | v7[1]) << 8)) << 8);
  v9 = v7[7] | ((v7[6] | ((v7[5] | (v7[4] << 8)) << 8)) << 8);
  if ( v8 && (unsigned int)sub_1E5DCFD0CA0(v4 + v8, a3) )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a2 + 16) + 24LL))(a2, a3);
  if ( v9 )
    return sub_1E5DCFD0D40(v4 + v9, a3);
  else
    return 0;
}

