// RVA 0x267830  size 332 B  kind function
// class -
// symbol sub_1E5DCE67830  category crt-stl
// body is Hex-Rays output, unmodified: 00267830.c
// RVA 0x267830  EA 0x1E5DCE67830  size 332
// name sub_1E5DCE67830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE67830(const void **a1, _BYTE *a2, __int64 a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  __int64 v13; // rdi
  char *v14; // rbp
  void *v15; // rcx
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8

  v6 = (a2 - (_BYTE *)*a1) / 12;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( v7 == 0x1555555555555555LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0x1555555555555555LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x1555555555555555LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x1555555555555555LL;
  }
  v12 = (char *)operator_new(12 * v11);
  *(_QWORD *)&v12[12 * v6] = *(_QWORD *)a3;
  v13 = (__int64)v12;
  v14 = &v12[12 * v6];
  *((_DWORD *)v14 + 2) = *(_DWORD *)(a3 + 8);
  v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove(v12, v17, a2 - v17);
    v15 = v14 + 12;
    v18 = (_BYTE *)a1[1] - a2;
    v17 = a2;
  }
  memmove(v15, v17, v18);
  sub_1E5DCD4AD20((__int64)a1, v13, v8, v11);
  return v14;
}

