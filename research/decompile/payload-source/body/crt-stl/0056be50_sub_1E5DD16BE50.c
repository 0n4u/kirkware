// RVA 0x56be50  size 125 B  kind function
// class -
// symbol sub_1E5DD16BE50  category crt-stl
// body is Hex-Rays output, unmodified: 0056be50.c
// RVA 0x56BE50  EA 0x1E5DD16BE50  size 125
// name sub_1E5DD16BE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD16BE50(_QWORD *a1, const char *a2, unsigned __int64 a3, ...)
{
  const char *v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // rax
  bool v6; // cc

  v3 = (const char *)(a2 - (const char *)a1);
  if ( !a3 )
    return 0;
  if ( ((unsigned __int8)a1 & 7) != 0 )
    goto LABEL_3;
LABEL_7:
  while ( (((_WORD)v3 + (_WORD)a1) & 0xFFFu) <= 0xFF8 )
  {
    v5 = *a1;
    if ( *a1 != *(_QWORD *)((char *)a1 + (_QWORD)v3) )
      break;
    ++a1;
    v6 = a3 <= 8;
    a3 -= 8LL;
    if ( v6 || ((v5 - 0x101010101010101LL) & ~v5 & 0x8080808080808080uLL) != 0 )
      return 0;
  }
LABEL_3:
  while ( 1 )
  {
    v4 = *(_BYTE *)a1;
    if ( *(_BYTE *)a1 != *((_BYTE *)a1 + (_QWORD)v3) )
      return -(__int64)(v4 < *((_BYTE *)a1 + (_QWORD)v3)) | 1;
    a1 = (_QWORD *)((char *)a1 + 1);
    if ( !--a3 || !v4 )
      return 0;
    if ( ((unsigned __int8)a1 & 7) == 0 )
      goto LABEL_7;
  }
}

