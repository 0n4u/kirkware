// RVA 0x4cd178  size 211 B  kind function
// class -
// symbol sub_1E5DD0CD178  category crt-stl
// body is Hex-Rays output, unmodified: 004cd178.c
// RVA 0x4CD178  EA 0x1E5DD0CD178  size 211
// name sub_1E5DD0CD178
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD178(unsigned int a1, __int16 *a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int16 *v8; // r10
  unsigned __int64 v9; // rbx
  __int16 *v10; // r8
  _WORD *v11; // rsi
  __int16 *v12; // r9
  unsigned int v13; // edx
  __int16 v14; // ax
  __int64 v15; // rcx
  __int16 v17; // cx

  v8 = a2;
  v9 = 0;
  if ( a5 )
  {
    *a2 = 45;
    v8 = a2 + 1;
    v9 = 1;
    a1 = -a1;
  }
  v10 = v8;
  do
  {
    v11 = v8 + 1;
    v12 = v8;
    v13 = a1 % a4;
    a1 /= a4;
    v14 = 87;
    if ( v13 <= 9 )
      v14 = 48;
    ++v9;
    *v8 = v13 + v14;
    if ( !a1 )
      break;
    ++v8;
  }
  while ( v9 < a3 );
  if ( v9 < a3 )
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

