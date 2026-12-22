// RVA 0x2871e0  size 204 B  kind function
// class -
// symbol sub_1E5DCE871E0  category unknown
// body is Hex-Rays output, unmodified: 002871e0.c
// RVA 0x2871E0  EA 0x1E5DCE871E0  size 204
// name sub_1E5DCE871E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE871E0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rbp
  _QWORD *v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  char *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rax

  v3 = 0x100002600LL;
  while ( 1 )
  {
    v4 = a1;
    v5 = a1[2];
    if ( a1[3] > 0xFu )
      v4 = (_QWORD *)*a1;
    if ( v5 < 5 )
      break;
    v6 = v5 - 5;
    if ( v6 < a2 )
      a2 = v6;
    v7 = (char *)v4 + a2 + 5;
    v8 = sub_1E5DD09F5C0(v4, v7, "<game");
    if ( (char *)v8 == v7 )
      break;
    v9 = v8 - (_QWORD)v4;
    if ( v8 - (_QWORD)v4 == -1 )
      break;
    if ( (unsigned __int64)(v9 + 5) >= a1[2] )
      return v9;
    v10 = a1;
    if ( a1[3] > 0xFu )
      v10 = (_QWORD *)*a1;
    v11 = *((char *)v10 + v9 + 5);
    if ( (_BYTE)v11 == 62 || (unsigned __int8)v11 <= 0x20u && _bittest64(&v3, v11) )
      return v9;
    if ( !v9 )
      break;
    a2 = v9 - 1;
  }
  return -1;
}

