// RVA 0x4c3158  size 109 B  kind function
// class -
// symbol sub_1E5DD0C3158  category crt-stl
// body is Hex-Rays output, unmodified: 004c3158.c
// RVA 0x4C3158  EA 0x1E5DD0C3158  size 109
// name sub_1E5DD0C3158
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0C3158(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  _BYTE *v5; // rdx
  _BYTE *i; // r8
  int v7; // eax
  char v8; // al

  v2 = a1 + 80;
  if ( *(_QWORD *)(a1 + 1112) )
  {
    v2 = *(_QWORD *)(a1 + 1112);
    v4 = *(_QWORD *)(a1 + 1104) >> 1;
  }
  else
  {
    v4 = 512;
  }
  v5 = (_BYTE *)(v4 + v2 - 1);
  *(_QWORD *)(a1 + 64) = v5;
  for ( i = v5; ; i = *(_BYTE **)(a1 + 64) )
  {
    v7 = *(_DWORD *)(a1 + 48);
    if ( v7 <= 0 && !a2 )
      break;
    *(_DWORD *)(a1 + 48) = v7 - 1;
    v8 = a2 & 7;
    a2 >>= 3;
    *i = v8 + 48;
    --*(_QWORD *)(a1 + 64);
  }
  *(_DWORD *)(a1 + 72) = (_DWORD)v5 - *(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = i + 1;
  return i + 1;
}

