// RVA 0x1EFE00  EA 0x1E5DCDEFE00  size 171
// name sub_1E5DCDEFE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDEFE00(unsigned __int64 *a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx

  v2 = *a2;
  v4 = a2[1] - *a2;
  *a1 = 0;
  a1[1] = 0;
  v5 = v4 >> 2;
  a1[2] = 0;
  if ( v4 >> 2 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = 4 * v5;
    v7 = sub_1E5DCC108E0(v6);
    *a1 = v7;
    a1[1] = v7;
    v8 = v7;
    a1[2] = v6 + v7;
    sub_1E5DD16B4D0(v7, v2, v4);
    a1[1] = v6 + v8;
  }
  return a1;
}

