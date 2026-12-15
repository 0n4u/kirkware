// RVA 0x4c5b30  size 207 B  kind function
// class -
// symbol sub_1E5DD0C5B30  category crt-stl
// body is Hex-Rays output, unmodified: 004c5b30.c
// RVA 0x4C5B30  EA 0x1E5DD0C5B30  size 207
// name sub_1E5DD0C5B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C5B30(unsigned int a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r10
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  bool v7; // zf
  unsigned __int64 v8; // r11
  char *v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax

  if ( !a1 )
    goto LABEL_15;
  if ( a1 <= 0xD )
    return dword_1E5DD1F5330[2 * a1 - 1];
  if ( a1 > 0x718 )
    goto LABEL_15;
  v3 = 45;
  v4 = 0;
  v5 = 44;
  while ( 1 )
  {
    v6 = v3 >> 1;
    if ( !(v3 >> 1) )
      break;
    v7 = (v3 & 1) == 0;
    v3 = v6 - 1;
    if ( !v7 )
      v3 = v6;
    v8 = v3 + v4;
    v9 = (char *)&dword_1E5DD1F5330[2 * v3 + 2 * v4];
    v10 = a1 < *(_DWORD *)v9;
    if ( a1 == *(_DWORD *)v9 )
      goto LABEL_20;
    if ( a1 >= *(_DWORD *)v9 )
    {
      v4 = v8 + 1;
      v3 = v6;
    }
    v11 = v8 - 1;
    if ( !v10 )
      v11 = v5;
    v5 = v11;
    if ( v4 > v11 )
      goto LABEL_15;
  }
  if ( !v3 )
    goto LABEL_15;
  v9 = (char *)&dword_1E5DD1F5330[2 * v4];
  if ( a1 != *(_DWORD *)v9 )
    v9 = nullptr;
LABEL_20:
  if ( v9 )
    return *((unsigned int *)v9 + 1);
LABEL_15:
  if ( a1 - 19 <= 0x11 )
    return 13;
  result = 22;
  if ( a1 - 188 <= 0xE )
    return 8;
  return result;
}

