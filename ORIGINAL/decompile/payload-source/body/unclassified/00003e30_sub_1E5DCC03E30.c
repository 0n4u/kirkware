// RVA 0x3e30  size 281 B  kind function
// class -
// symbol sub_1E5DCC03E30  category unclassified
// body is Hex-Rays output, unmodified: 00003e30.c
// RVA 0x3E30  EA 0x1E5DCC03E30  size 281
// name sub_1E5DCC03E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC03E30()
{
  size_t v0; // rdi
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rbp
  __int128 *v3; // rsi
  __int64 *v4; // r14

  v0 = xmmword_1E5DD769D18;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - xmmword_1E5DD769D18) < 0x13 )
    std::_Xlength_error();
  v1 = 15;
  v2 = xmmword_1E5DD769D18 + 19;
  v3 = &xmmword_1E5DD769D28;
  v4 = &qword_1E5DD769D08;
  if ( *((_QWORD *)&xmmword_1E5DD769D18 + 1) > 0xFu )
    v4 = (__int64 *)qword_1E5DD769D08;
  xmmword_1E5DD769D28 = 0;
  xmmword_1E5DD769D38 = 0;
  if ( v2 > 0xF )
  {
    v1 = v2 | 0xF;
    if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v1 < 0x16 )
        v1 = 22;
    }
    else
    {
      v1 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v3 = (__int128 *)operator_new(v1 + 1);
    *(_QWORD *)&xmmword_1E5DD769D28 = v3;
  }
  *(_QWORD *)&xmmword_1E5DD769D38 = v0 + 19;
  *((_QWORD *)&xmmword_1E5DD769D38 + 1) = v1;
  memmove(v3, v4, v0);
  qmemcpy((char *)v3 + v0, "server_history.json", 19);
  *((_BYTE *)v3 + v2) = 0;
  return sub_1E5DD09C278(sub_1E5DD18BF50);
}

