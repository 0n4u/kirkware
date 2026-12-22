// RVA 0x1e820  size 143 B  kind function
// class -
// symbol sub_1E5DCC1E820  category unknown
// body is Hex-Rays output, unmodified: 0001e820.c
// RVA 0x1E820  EA 0x1E5DCC1E820  size 143
// name sub_1E5DCC1E820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC1E820(_QWORD *a1, unsigned __int64 a2, _OWORD *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rbx
  _OWORD *v7; // rax

  *a1 = 0;
  v4 = a2;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = a2;
    v7 = (_OWORD *)operator_new(16 * a2);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = &v7[v6];
    do
    {
      *v7++ = *a3;
      --v4;
    }
    while ( v4 );
    a1[1] = v7;
  }
  return a1;
}

