// RVA 0x4c31c8  size 176 B  kind function
// class -
// symbol sub_1E5DD0C31C8  category crt-stl
// body is Hex-Rays output, unmodified: 004c31c8.c
// RVA 0x4C31C8  EA 0x1E5DD0C31C8  size 176
// name sub_1E5DD0C31C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0C31C8(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v8; // rax
  char *v9; // r8
  char *i; // r10
  int v11; // eax
  char v12; // al

  v3 = *(_QWORD *)(a1 + 1112);
  v5 = a1 + 80;
  if ( v3 )
  {
    v5 = v3;
    v8 = *(_QWORD *)(a1 + 1104) >> 1;
  }
  else
  {
    v8 = 512;
  }
  v9 = (char *)(v8 + v5 - 1);
  *(_QWORD *)(a1 + 64) = v9;
  for ( i = v9; ; i = *(char **)(a1 + 64) )
  {
    v11 = *(_DWORD *)(a1 + 48);
    if ( v11 <= 0 && !a2 )
      break;
    *(_DWORD *)(a1 + 48) = v11 - 1;
    v12 = a2 % 0xA + 48;
    a2 /= 0xAu;
    if ( v12 > 57 )
      v12 += 32 * (a3 ^ 1) + 7;
    *i = v12;
    --*(_QWORD *)(a1 + 64);
  }
  *(_DWORD *)(a1 + 72) = (_DWORD)v9 - *(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = i + 1;
  return i + 1;
}

