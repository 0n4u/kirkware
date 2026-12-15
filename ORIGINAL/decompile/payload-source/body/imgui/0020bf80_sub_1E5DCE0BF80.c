// RVA 0x20bf80  size 118 B  kind function
// class -
// symbol sub_1E5DCE0BF80  category imgui
// body is Hex-Rays output, unmodified: 0020bf80.c
// RVA 0x20BF80  EA 0x1E5DCE0BF80  size 118
// name sub_1E5DCE0BF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE0BF80(__int64 a1, int *a2, int a3)
{
  __int64 result; // rax
  int v5; // ecx
  _QWORD v6[9]; // [rsp+40h] [rbp-48h] BYREF
  int v7; // [rsp+A0h] [rbp+18h] BYREF

  v7 = a3;
  LOBYTE(v7) = *((_BYTE *)a2 + 2) & 1;
  v6[7] = 0;
  result = sub_1E5DCE0A810("Alpha Bar", (bool *)&v7, 0, 0, (__int64)v6, 0, 0);
  if ( (_BYTE)result )
  {
    v5 = *a2;
    if ( (_BYTE)v7 )
      *a2 = v5 | 0x10000;
    else
      *a2 = v5 & 0xFFFEFFFF;
  }
  return result;
}

