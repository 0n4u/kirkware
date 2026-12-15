// RVA 0x121540  EA 0x1E5DCD21540  size 224
// name sub_1E5DCD21540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD21540(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx

  v2 = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v5 = (__int64)(a2[1] - *a2) >> 4;
  if ( v5 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = 16 * v5;
    v7 = sub_1E5DCC108E0(v6);
    *a1 = v7;
    v8 = v7;
    a1[1] = v7;
    a1[2] = v6 + v7;
    v9 = a2[1] - *a2;
    sub_1E5DD16B4D0(v7, *a2, v9);
    a1[1] = (v9 & 0xFFFFFFFFFFFFFFF0uLL) + v8;
  }
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  v10 = *a2;
  v11 = a2[1];
  if ( *a2 != v11 )
  {
    do
    {
      v2 += *(_QWORD *)(v10 + 8);
      v10 += 16;
    }
    while ( v10 != v11 );
  }
  a1[3] = v2;
  return a1;
}

