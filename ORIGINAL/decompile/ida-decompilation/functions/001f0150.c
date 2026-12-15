// RVA 0x1F0150  EA 0x1E5DCDF0150  size 189
// name sub_1E5DCDF0150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCDF0150(unsigned __int64 *a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx

  v2 = *a2;
  v3 = a2[1];
  *a1 = 0;
  v5 = v3 - v2;
  a1[1] = 0;
  a1[2] = 0;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (v5 >> 2);
  if ( v6 )
  {
    if ( v6 > 0x1555555555555555LL )
      sub_1E5DCC21F50();
    v7 = 4 * (v5 >> 2);
    v8 = sub_1E5DCC108E0(v7);
    *a1 = v8;
    a1[1] = v8;
    v9 = v8;
    a1[2] = v7 + v8;
    sub_1E5DD16B4D0(v8, v2, v5);
    a1[1] = v7 + v9;
  }
  return a1;
}

