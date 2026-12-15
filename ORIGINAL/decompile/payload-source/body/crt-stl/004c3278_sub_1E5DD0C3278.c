// RVA 0x4c3278  size 132 B  kind function
// class -
// symbol sub_1E5DD0C3278  category crt-stl
// body is Hex-Rays output, unmodified: 004c3278.c
// RVA 0x4C3278  EA 0x1E5DD0C3278  size 132
// name sub_1E5DD0C3278
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DD0C3278(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // r9
  __int64 v6; // rax
  unsigned __int8 *v7; // rdx
  unsigned __int8 *i; // r8
  int v9; // eax
  char v10; // al
  unsigned __int8 v11; // al

  v3 = a1 + 80;
  if ( *(_QWORD *)(a1 + 1112) )
  {
    v3 = *(_QWORD *)(a1 + 1112);
    v6 = *(_QWORD *)(a1 + 1104) >> 1;
  }
  else
  {
    v6 = 512;
  }
  v7 = (unsigned __int8 *)(v6 + v3 - 1);
  *(_QWORD *)(a1 + 64) = v7;
  for ( i = v7; ; i = *(unsigned __int8 **)(a1 + 64) )
  {
    v9 = *(_DWORD *)(a1 + 48);
    if ( v9 <= 0 && !a2 )
      break;
    *(_DWORD *)(a1 + 48) = v9 - 1;
    v10 = a2 & 0xF;
    a2 >>= 4;
    v11 = v10 + 48;
    if ( v11 > 0x39u )
      v11 += 32 * (a3 ^ 1) + 7;
    *i = v11;
    --*(_QWORD *)(a1 + 64);
  }
  *(_DWORD *)(a1 + 72) = (_DWORD)v7 - *(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = i + 1;
  return i + 1;
}

