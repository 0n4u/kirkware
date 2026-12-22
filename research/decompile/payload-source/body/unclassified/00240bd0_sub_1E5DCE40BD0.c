// RVA 0x240bd0  size 175 B  kind function
// class -
// symbol sub_1E5DCE40BD0  category unclassified
// body is Hex-Rays output, unmodified: 00240bd0.c
// RVA 0x240BD0  EA 0x1E5DCE40BD0  size 175
// name sub_1E5DCE40BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE40BD0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rdi
  unsigned __int64 *v4; // rsi
  void *v5; // rax
  unsigned __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  if ( a2 > 0x100 )
  {
    v6 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a2 != 0x7FFFFFFFFFFFFFFFLL )
      v6 = a2;
    v2 = v6;
    if ( v6 > 0xFFFFFFFFFFFFFFFLL )
    {
LABEL_8:
      v5 = nullptr;
      v4 = v3 + 1;
    }
    else
    {
      while ( 1 )
      {
        v5 = (void *)sub_1E5DD09C5B8(16 * v2, &unk_1E5DD1D1E60);
        if ( v5 )
          break;
        v2 >>= 1;
        if ( !v2 )
          goto LABEL_8;
      }
      v4 = v3 + 1;
      if ( v2 > 0x100 )
        goto LABEL_10;
    }
    sub_1E5DCD2E250(v5);
    v5 = v3 + 2;
    v2 = 256;
LABEL_10:
    a1 = v3;
    goto LABEL_11;
  }
  v4 = a1 + 1;
  v5 = a1 + 2;
LABEL_11:
  *a1 = v5;
  *v4 = v2;
  return v3;
}

