// RVA 0x190660  size 552 B  kind function
// class -
// symbol sub_1E5DCD90660  category unclassified
// body is Hex-Rays output, unmodified: 00190660.c
// RVA 0x190660  EA 0x1E5DCD90660  size 552
// name sub_1E5DCD90660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD90660(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r12
  char *v12; // rsi
  char *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v16; // r8
  LPVOID v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rdi

  v5 = (a2 - (_BYTE *)qword_1E5DD3D5F88) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((qword_1E5DD3D5F90 - (__int64)qword_1E5DD3D5F88) >> 3);
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = 0xF0F0F0F0F0F0F0F1uLL * ((qword_1E5DD3D5F98 - (__int64)qword_1E5DD3D5F88) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 - 0xF0F0F0F0F0F0F0FLL * ((qword_1E5DD3D5F98 - (__int64)qword_1E5DD3D5F88) >> 3) >= v7 )
      v10 = v9 - 0xF0F0F0F0F0F0F0FLL * ((qword_1E5DD3D5F98 - (__int64)qword_1E5DD3D5F88) >> 3);
    if ( v10 > 0x1E1E1E1E1E1E1E1LL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0x1E1E1E1E1E1E1E1LL;
  }
  v11 = 136 * v10;
  v12 = (char *)operator_new(136 * v10);
  v13 = &v12[136 * v5];
  sub_1E5DCD90AC0(v14, v13, a3);
  v15 = qword_1E5DD3D5F90;
  v16 = v12;
  v17 = qword_1E5DD3D5F88;
  if ( a2 != (_BYTE *)qword_1E5DD3D5F90 )
  {
    sub_1E5DCD90B30(qword_1E5DD3D5F88, a2, v12);
    v16 = v13 + 136;
    v15 = qword_1E5DD3D5F90;
    v17 = a2;
  }
  sub_1E5DCD90B30(v17, v15, v16);
  v18 = qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 )
  {
    v19 = qword_1E5DD3D5F90;
    if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
    {
      do
      {
        sub_1E5DCC9D6F0((__int64)v18);
        v18 += 17;
      }
      while ( v18 != (_QWORD *)v19 );
      v18 = qword_1E5DD3D5F88;
    }
    if ( (unsigned __int64)(8 * ((qword_1E5DD3D5F98 - (__int64)v18) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v18 = (_QWORD *)*(v18 - 1);
    }
    operator_delete(v18);
  }
  qword_1E5DD3D5F88 = v12;
  qword_1E5DD3D5F90 = (__int64)&v12[136 * v7];
  qword_1E5DD3D5F98 = (__int64)&v12[v11];
  return &v12[136 * v5];
}

