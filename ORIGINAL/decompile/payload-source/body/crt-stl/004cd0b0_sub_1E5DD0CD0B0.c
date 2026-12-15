// RVA 0x4cd0b0  size 198 B  kind function
// class -
// symbol sub_1E5DD0CD0B0  category crt-stl
// body is Hex-Rays output, unmodified: 004cd0b0.c
// RVA 0x4CD0B0  EA 0x1E5DD0CD0B0  size 198
// name sub_1E5DD0CD0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD0B0(unsigned int a1, char *a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  unsigned __int64 v5; // rbx
  char *v9; // r11
  char *v10; // r8
  _BYTE *v11; // rsi
  char *v12; // r9
  unsigned int v13; // edx
  char v14; // al
  __int64 v15; // rcx
  char v17; // cl

  v5 = 0;
  v9 = a2;
  if ( a5 )
  {
    *a2 = 45;
    v9 = a2 + 1;
    v5 = 1;
    a1 = -a1;
  }
  v10 = v9;
  do
  {
    v11 = v9 + 1;
    v12 = v9;
    v13 = a1 % a4;
    a1 /= a4;
    v14 = 87;
    if ( v13 <= 9 )
      v14 = 48;
    ++v5;
    *v9 = v13 + v14;
    if ( !a1 )
      break;
    ++v9;
  }
  while ( v5 < a3 );
  if ( v5 < a3 )
  {
    *v11 = 0;
    do
    {
      v17 = *v12;
      *v12-- = *v10;
      *v10++ = v17;
    }
    while ( v10 < v12 );
    return 0;
  }
  else
  {
    *a2 = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 34;
    sub_1E5DD0C1FD4(v15);
    return 34;
  }
}

