// RVA 0x210230  size 520 B  kind function
// class -
// symbol sub_1E5DCE10230  category crt-stl
// body is Hex-Rays output, unmodified: 00210230.c
// RVA 0x210230  EA 0x1E5DCE10230  size 520
// name sub_1E5DCE10230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE10230(char *a1, int a2, char *a3, char *a4)
{
  __int64 v5; // rbp
  char v8; // al
  size_t *v9; // r15
  size_t v10; // rsi
  unsigned __int64 v11; // rax
  _BYTE *v12; // r10
  char v13; // dl
  unsigned __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  bool v18; // al
  char *v19; // rdx
  __int16 v20; // bx
  int *v21; // r8
  char v22; // al
  __int16 v23; // ax
  _BYTE v25[8]; // [rsp+20h] [rbp-58h] BYREF
  char v26; // [rsp+28h] [rbp-50h] BYREF
  int v27; // [rsp+80h] [rbp+8h] BYREF

  v5 = a2;
  while ( 1 )
  {
    v8 = *a1;
    if ( *a1 != 32 && v8 != 9 )
      break;
    ++a1;
  }
  if ( !v8 )
    return 0;
  v9 = (size_t *)((char *)&unk_1E5DD25AAD0 + 32 * a2);
  v10 = *v9;
  memmove(v25, a3, *v9);
  if ( (unsigned int)(v5 - 8) <= 1 )
  {
    v19 = (char *)v9[3];
  }
  else
  {
    v11 = sub_1E5DCE12060(a4);
    v13 = 0;
    v14 = v11;
    if ( (unsigned __int64)a4 < v11 )
    {
      v15 = 0x3FF480800000000LL;
      v16 = 0x800000000000009LL;
      do
      {
        v17 = *a4++;
        if ( v13 || (unsigned __int8)v17 > 0x39u || !_bittest64(&v15, v17) )
        {
          v18 = (unsigned __int8)(v17 - 97) <= 0x19u || (unsigned __int8)(v17 - 65) <= 0x19u;
          v13 |= v18;
          if ( (unsigned __int8)(v17 - 36) > 0x3Bu || !_bittest64(&v16, (unsigned int)(v17 - 36)) )
            *v12++ = v17;
        }
      }
      while ( (unsigned __int64)a4 < v14 );
      v10 = *((_QWORD *)&unk_1E5DD25AAD0 + 4 * v5);
    }
    *v12 = 0;
    v19 = &v26;
  }
  v20 = 0;
  v21 = &v27;
  v27 = 0;
  if ( v10 >= 4 )
    v21 = (int *)a3;
  if ( (int)sub_1E5DCDC44E0((int)a1, (int)v19, v21) < 1 )
    return 0;
  if ( *v9 < 4 )
  {
    if ( (_DWORD)v5 )
    {
      switch ( (_DWORD)v5 )
      {
        case 1:
          if ( v27 >= 0 )
          {
            LOBYTE(v20) = v27;
            if ( v27 > 255 )
              LOBYTE(v20) = -1;
          }
          *a3 = v20;
          break;
        case 2:
          v23 = 0x8000;
          if ( v27 >= -32768 )
          {
            v23 = v27;
            if ( v27 > 0x7FFF )
              v23 = 0x7FFF;
          }
          *(_WORD *)a3 = v23;
          break;
        case 3:
          if ( v27 >= 0 )
          {
            v20 = v27;
            if ( v27 > 0xFFFF )
              v20 = -1;
          }
          *(_WORD *)a3 = v20;
          break;
      }
    }
    else
    {
      v22 = v27;
      if ( v27 >= -128 )
      {
        if ( v27 > 127 )
          v22 = 127;
        *a3 = v22;
      }
      else
      {
        *a3 = 0x80;
      }
    }
  }
  return memcmp(v25, a3, *v9) != 0;
}

