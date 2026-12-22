// RVA 0x258740  size 274 B  kind function
// class -
// symbol sub_1E5DCE58740  category unknown
// body is Hex-Rays output, unmodified: 00258740.c
// RVA 0x258740  EA 0x1E5DCE58740  size 274
// name sub_1E5DCE58740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58740(__int64 a1, int *a2)
{
  unsigned __int64 v2; // rcx
  __int64 v4; // rdi
  int v5; // r8d
  unsigned int v6; // r10d
  unsigned __int64 v7; // r11
  __int64 v8; // r9
  char v9; // cl
  __int64 v10; // rax

  v2 = *a2;
  if ( v2 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) )
    return 0xFFFFFFFFLL;
  v4 = *(_QWORD *)(qword_1E5DD769E88 + 24 * v2);
  v5 = 0;
  v6 = 0;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(qword_1E5DD769E88 + 24 * v2 + 8) - v4) >> 2);
  if ( v7 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( v5 >= a2[1] )
        return v6;
      v9 = *(_BYTE *)(v4 + 12 * v8);
      if ( v9 == 9 )
        break;
      ++v5;
      if ( (v9 & 0xFE) != 0xFC )
        goto LABEL_8;
      v10 = 6;
LABEL_18:
      v6 += v10;
      v8 += v10;
      if ( (int)v6 >= v7 )
        return v6;
    }
    v5 += qword_1E5DD769ED4 - v5 % (int)qword_1E5DD769ED4;
LABEL_8:
    if ( (v9 & 0xFC) == 0xF8 )
    {
      v10 = 5;
    }
    else if ( (v9 & 0xF8) == 0xF0 )
    {
      v10 = 4;
    }
    else if ( (v9 & 0xF0) == 0xE0 )
    {
      v10 = 3;
    }
    else
    {
      v10 = 2;
      if ( (v9 & 0xE0) != 0xC0 )
        v10 = 1;
    }
    goto LABEL_18;
  }
  return v6;
}

