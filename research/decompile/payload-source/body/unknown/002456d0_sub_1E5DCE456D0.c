// RVA 0x2456d0  size 162 B  kind function
// class -
// symbol sub_1E5DCE456D0  category unknown
// body is Hex-Rays output, unmodified: 002456d0.c
// RVA 0x2456D0  EA 0x1E5DCE456D0  size 162
// name sub_1E5DCE456D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE456D0(_QWORD *a1, unsigned __int64 a2, int a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdi
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rax
  unsigned __int64 v9; // rax
  int v10; // ecx
  bool v11; // zf
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx

  v4 = a1[2];
  v5 = a2;
  if ( a2 >= v4 )
    return 0;
  v7 = a1[3];
  while ( 1 )
  {
    v8 = a1;
    if ( v7 > 0xF )
      v8 = (_QWORD *)*a1;
    if ( *((_BYTE *)v8 + v5) == 93 )
    {
      v9 = v5 + 1;
      v10 = 0;
      if ( v5 + 1 >= v4 )
      {
LABEL_12:
        v11 = v10 == a3;
      }
      else
      {
        while ( 1 )
        {
          v11 = v10 == a3;
          if ( v10 >= a3 )
            break;
          v12 = a1;
          if ( v7 > 0xF )
            v12 = (_QWORD *)*a1;
          if ( *((_BYTE *)v12 + v9) != 61 )
            goto LABEL_18;
          ++v10;
          if ( ++v9 >= v4 )
            goto LABEL_12;
        }
      }
      if ( v11 && v9 < v4 )
      {
        v13 = a1;
        if ( v7 > 0xF )
          v13 = (_QWORD *)*a1;
        if ( *((_BYTE *)v13 + v9) == 93 )
          break;
      }
    }
LABEL_18:
    if ( ++v5 >= v4 )
      return 0;
  }
  *a4 = v9;
  return 1;
}

