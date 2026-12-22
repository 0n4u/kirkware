// RVA 0x56bee0  size 103 B  kind function
// class -
// symbol sub_1E5DD16BEE0  category crt-stl
// body is Hex-Rays output, unmodified: 0056bee0.c
// RVA 0x56BEE0  EA 0x1E5DD16BEE0  size 103
// name sub_1E5DD16BEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16BEE0(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // al
  __int64 v4; // rax

  v2 = a2 - (_QWORD)a1;
  if ( ((unsigned __int8)a1 & 7) != 0 )
  {
LABEL_2:
    while ( 1 )
    {
      v3 = *a1;
      if ( *a1 != a1[v2] )
        return -(__int64)(v3 < a1[v2]) | 1;
      ++a1;
      if ( !v3 )
        return 0;
      if ( ((unsigned __int8)a1 & 7) == 0 )
        goto LABEL_5;
    }
  }
  else
  {
    do
    {
LABEL_5:
      if ( (((_WORD)v2 + (_WORD)a1) & 0xFFFu) > 0xFF8 )
        goto LABEL_2;
      v4 = *(_QWORD *)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)&a1[v2] )
        goto LABEL_2;
      a1 += 8;
    }
    while ( ((v4 - 0x101010101010101LL) & ~v4 & 0x8080808080808080uLL) == 0 );
    return 0;
  }
}

