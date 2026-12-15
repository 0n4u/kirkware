// RVA 0x4e48c8  size 86 B  kind function
// class -
// symbol sub_1E5DD0E48C8  category crt-stl
// body is Hex-Rays output, unmodified: 004e48c8.c
// RVA 0x4E48C8  EA 0x1E5DD0E48C8  size 86
// name sub_1E5DD0E48C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0E48C8(_QWORD *a1)
{
  __int64 v2; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0;
  sub_1E5DD0DBA18(8);
  v2 = *(_QWORD *)sub_1E5DD0E493C(&v4);
  *a1 = v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 40) = 0;
    *(_QWORD *)v2 = 0;
    *(_QWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 24) = -1;
  }
  sub_1E5DD0DBA6C(8);
  return a1;
}

