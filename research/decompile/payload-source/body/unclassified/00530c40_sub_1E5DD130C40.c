// RVA 0x530c40  size 441 B  kind function
// class -
// symbol sub_1E5DD130C40  category unclassified
// body is Hex-Rays output, unmodified: 00530c40.c
// RVA 0x530C40  EA 0x1E5DD130C40  size 441
// name sub_1E5DD130C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130C40(
        _BYTE *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        unsigned __int8 *a4,
        unsigned __int64 a5)
{
  int v5; // r15d
  unsigned int v6; // esi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx
  int v12; // ecx
  bool v13; // zf
  unsigned __int8 v14; // al
  _BYTE *v16; // r8
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebp
  int v19; // esi
  _BYTE *v20; // rdi
  __int64 v21; // r12
  unsigned __int64 v22; // rcx

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !a5 )
    goto LABEL_38;
  do
  {
    v12 = 0;
    v13 = v8 == a5;
    if ( v8 >= a5 )
    {
LABEL_5:
      if ( v13 )
        break;
    }
    else
    {
      while ( a4[v8] == 32 )
      {
        ++v8;
        v12 = 1;
        v13 = v8 == a5;
        if ( v8 >= a5 )
          goto LABEL_5;
      }
    }
    if ( a5 - v8 < 2 || a4[v8] != 13 || a4[v8 + 1] != 10 )
    {
      v14 = a4[v8];
      if ( v14 != 10 )
      {
        if ( v12 || v14 > 0x7Fu )
          return 4294967252LL;
        if ( v14 == 61 )
        {
          if ( ++v6 > 2 )
            return 4294967252LL;
        }
        else if ( v6 || (sub_1E5DD130E00(v14) & 0x80u) != 0LL )
        {
          return 4294967252LL;
        }
        ++v7;
      }
    }
    ++v8;
  }
  while ( v8 < a5 );
  if ( v7 )
  {
    v16 = a1;
    v17 = ((6 * (v7 & 7) + 7) >> 3) + 6 * (v7 >> 3) - v6;
    if ( !a1 || a2 < v17 )
    {
      *a3 = v17;
      return 4294967254LL;
    }
    v18 = 0;
    v19 = 0;
    v20 = a1;
    if ( v8 )
    {
      v21 = 0x100002400LL;
      do
      {
        v22 = *a4;
        if ( (unsigned __int8)v22 > 0x20u || !_bittest64(&v21, v22) )
        {
          v19 <<= 6;
          if ( (_BYTE)v22 == 61 )
            ++v18;
          else
            v19 |= (char)sub_1E5DD130E00(v22);
          if ( ++v5 == 4 )
          {
            v5 = 0;
            *v20++ = BYTE2(v19);
            if ( v18 <= 1 )
              *v20++ = BYTE1(v19);
            if ( !v18 )
              *v20++ = v19;
          }
        }
        ++a4;
        --v8;
      }
      while ( v8 );
      v16 = a1;
    }
    *a3 = v20 - v16;
  }
  else
  {
LABEL_38:
    *a3 = 0;
  }
  return 0;
}

