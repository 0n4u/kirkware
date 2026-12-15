// RVA 0x2eb270  size 475 B  kind function
// class -
// symbol sub_1E5DCEEB270  category crt-stl
// body is Hex-Rays output, unmodified: 002eb270.c
// RVA 0x2EB270  EA 0x1E5DCEEB270  size 475
// name sub_1E5DCEEB270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCEEB270(__int64 a1, char *a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r14
  char *v12; // rax
  __int64 v13; // rbx
  char *v14; // rbp
  void *v15; // rcx
  char *v16; // rdx
  size_t v17; // r8
  void *v18; // rcx

  v4 = (unsigned __int128)((__int64)&a2[-qword_1E5DD76B840] * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76B848 - qword_1E5DD76B840) >> 3);
  v7 = ((unsigned __int64)v4 >> 63) + (v4 >> 2);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v8 = v6 + 1;
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3) <= 0xAAAAAAAAAAAAAAALL - v9 )
  {
    v10 = v8;
    if ( v9 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3) >= v8 )
      v10 = v9 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3);
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  v11 = 24 * v10;
  v12 = (char *)operator_new(24 * v10);
  v13 = (__int64)v12;
  *(_OWORD *)&v12[24 * v7] = *(_OWORD *)a3;
  v14 = &v12[24 * v7];
  v15 = v12;
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
  v16 = (char *)qword_1E5DD76B840;
  if ( a2 == (char *)xmmword_1E5DD76B848 )
  {
    v17 = xmmword_1E5DD76B848 - qword_1E5DD76B840;
  }
  else
  {
    memmove(v12, (const void *)qword_1E5DD76B840, (size_t)&a2[-qword_1E5DD76B840]);
    v15 = v14 + 24;
    v17 = xmmword_1E5DD76B848 - (_QWORD)a2;
    v16 = a2;
  }
  memmove(v15, v16, v17);
  v18 = (void *)qword_1E5DD76B840;
  if ( qword_1E5DD76B840 )
  {
    if ( (unsigned __int64)(8 * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3)) >= 0x1000 )
    {
      v18 = *(void **)(qword_1E5DD76B840 - 8);
      if ( (unsigned __int64)(qword_1E5DD76B840 - (_QWORD)v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  qword_1E5DD76B840 = v13;
  xmmword_1E5DD76B848 = __PAIR128__(v11 + v13, v13 + 24 * v8);
  return v14;
}

