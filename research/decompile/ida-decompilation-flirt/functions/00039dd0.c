// RVA 0x39DD0  EA 0x1E5DCC39DD0  size 574
// name sub_1E5DCC39DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC39DD0(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  _QWORD *v12; // rsi
  _QWORD *v13; // rbp
  _QWORD *v14; // r8
  __int64 v15; // rdx
  LPVOID v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi

  v4 = (unsigned __int128)((a2 - (_BYTE *)qword_1E5DD3D5F18) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = ((unsigned __int64)v4 >> 63) + (v4 >> 3);
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD3D5F20 - (_QWORD)qword_1E5DD3D5F18) >> 4);
  if ( v7 == 0x555555555555555LL )
    unknown_libname_69();
  v8 = v7 + 1;
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F20 + 1) - (_QWORD)qword_1E5DD3D5F18) >> 4)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F20 + 1) - (_QWORD)qword_1E5DD3D5F18) >> 4) <= 0x555555555555555LL - v9 )
  {
    v10 = v7 + 1;
    if ( v9 - 0x5555555555555555LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F20 + 1) - (_QWORD)qword_1E5DD3D5F18) >> 4) >= v8 )
      v10 = v9
          - 0x5555555555555555LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F20 + 1) - (_QWORD)qword_1E5DD3D5F18) >> 4);
    if ( v10 > 0x555555555555555LL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x555555555555555LL;
  }
  v11 = 6 * v10;
  v12 = sub_1E5DCC108E0(48 * v10);
  v13 = &v12[6 * v6];
  v14 = v12;
  *(_OWORD *)v13 = 0;
  v13[2] = 0;
  v13[3] = 0;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  v13[4] = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v13 + 10) = *(_DWORD *)(a3 + 40);
  *((_BYTE *)v13 + 44) = *(_BYTE *)(a3 + 44);
  v15 = xmmword_1E5DD3D5F20;
  v16 = qword_1E5DD3D5F18;
  if ( a2 != (_BYTE *)xmmword_1E5DD3D5F20 )
  {
    sub_1E5DCC3B970(qword_1E5DD3D5F18, a2, v12);
    v15 = xmmword_1E5DD3D5F20;
    v14 = v13 + 6;
    v16 = a2;
  }
  sub_1E5DCC3B970(v16, v15, v14);
  v17 = qword_1E5DD3D5F18;
  if ( qword_1E5DD3D5F18 )
  {
    v18 = (_QWORD *)xmmword_1E5DD3D5F20;
    if ( qword_1E5DD3D5F18 != (LPVOID)xmmword_1E5DD3D5F20 )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v17);
        v17 += 6;
      }
      while ( v17 != v18 );
      v17 = qword_1E5DD3D5F18;
    }
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F20 + 1) - (_QWORD)v17) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v17 = (_QWORD *)*(v17 - 1);
    }
    j_j_j__free_base(v17);
  }
  qword_1E5DD3D5F18 = v12;
  *(_QWORD *)&xmmword_1E5DD3D5F20 = &v12[6 * v8];
  *((_QWORD *)&xmmword_1E5DD3D5F20 + 1) = &v12[v11];
  return v13;
}

