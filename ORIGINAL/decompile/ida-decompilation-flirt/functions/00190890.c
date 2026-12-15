// RVA 0x190890  EA 0x1E5DCD90890  size 552
// name sub_1E5DCD90890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD90890(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  _QWORD *v11; // rsi
  _QWORD *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  LPVOID v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rdi

  v5 = (a2 - (_BYTE *)qword_1E5DD3D5FB8) / 304;
  v6 = 0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC0 - (__int64)qword_1E5DD3D5FB8) >> 4);
  if ( v6 == 0xD79435E50D7943LL )
    unknown_libname_69();
  v7 = v6 + 1;
  v8 = (0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC8 - (__int64)qword_1E5DD3D5FB8) >> 4)) >> 1;
  if ( 0x86BCA1AF286BCA1BuLL * ((qword_1E5DD3D5FC8 - (__int64)qword_1E5DD3D5FB8) >> 4) <= 0xD79435E50D7943LL - v8 )
  {
    v9 = v6 + 1;
    if ( v8 - 0x79435E50D79435E5LL * ((qword_1E5DD3D5FC8 - (__int64)qword_1E5DD3D5FB8) >> 4) >= v7 )
      v9 = v8 - 0x79435E50D79435E5LL * ((qword_1E5DD3D5FC8 - (__int64)qword_1E5DD3D5FB8) >> 4);
    if ( v9 > 0xD79435E50D7943LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v9 = 0xD79435E50D7943LL;
  }
  v10 = 38 * v9;
  v11 = sub_1E5DCC108E0(304 * v9);
  v12 = &v11[38 * v5];
  sub_1E5DCD90CB0(v13, v12, a3);
  v14 = qword_1E5DD3D5FC0;
  v15 = v11;
  v16 = qword_1E5DD3D5FB8;
  if ( a2 != (_BYTE *)qword_1E5DD3D5FC0 )
  {
    sub_1E5DCD90DB0(qword_1E5DD3D5FB8, a2, v11);
    v15 = v12 + 38;
    v14 = qword_1E5DD3D5FC0;
    v16 = a2;
  }
  sub_1E5DCD90DB0(v16, v14, v15);
  v17 = qword_1E5DD3D5FB8;
  if ( qword_1E5DD3D5FB8 )
  {
    v18 = qword_1E5DD3D5FC0;
    if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
    {
      do
      {
        sub_1E5DCCD32C0((__int64)v17);
        v17 += 38;
      }
      while ( v17 != (_QWORD *)v18 );
      v17 = qword_1E5DD3D5FB8;
    }
    if ( (unsigned __int64)(16 * ((qword_1E5DD3D5FC8 - (__int64)v17) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v17 = (_QWORD *)*(v17 - 1);
    }
    j_j_j__free_base(v17);
  }
  qword_1E5DD3D5FB8 = v11;
  qword_1E5DD3D5FC0 = (__int64)&v11[38 * v7];
  qword_1E5DD3D5FC8 = (__int64)&v11[v10];
  return &v11[38 * v5];
}

