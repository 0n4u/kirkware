// RVA 0x258990  size 251 B  kind function
// class -
// symbol sub_1E5DCE58990  category unknown
// body is Hex-Rays output, unmodified: 00258990.c
// RVA 0x258990  EA 0x1E5DCE58990  size 251
// name sub_1E5DCE58990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58990(__int64 a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // r9d
  unsigned __int64 v6; // r10
  __int64 v7; // rax
  char v8; // dl
  int v9; // eax

  if ( a2 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) )
    return 0;
  v3 = *(_QWORD *)(qword_1E5DD769E88 + 24LL * a2);
  v4 = 0;
  v5 = 0;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(qword_1E5DD769E88 + 24LL * a2 + 8) - v3) >> 2);
  if ( v6 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_BYTE *)(v3 + 12 * v7);
      if ( v8 == 9 )
        break;
      ++v4;
      if ( (v8 & 0xFE) == 0xFC )
      {
        v9 = 6;
      }
      else if ( (v8 & 0xFC) == 0xF8 )
      {
        v9 = 5;
      }
      else if ( (v8 & 0xF8) == 0xF0 )
      {
        v9 = 4;
      }
      else if ( (v8 & 0xF0) == 0xE0 )
      {
        v9 = 3;
      }
      else
      {
        v9 = 2;
        if ( (v8 & 0xE0) != 0xC0 )
          goto LABEL_16;
      }
LABEL_17:
      v5 += v9;
      v7 = v5;
      if ( v5 >= v6 )
        return v4;
    }
    v4 += qword_1E5DD769ED4 - (int)v4 % (int)qword_1E5DD769ED4;
LABEL_16:
    v9 = 1;
    goto LABEL_17;
  }
  return v4;
}

