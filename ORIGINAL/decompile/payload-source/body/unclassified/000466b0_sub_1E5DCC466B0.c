// RVA 0x466b0  size 502 B  kind function
// class -
// symbol sub_1E5DCC466B0  category unclassified
// body is Hex-Rays output, unmodified: 000466b0.c
// RVA 0x466B0  EA 0x1E5DCC466B0  size 502
// name sub_1E5DCC466B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC466B0(__int64 a1, char *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  char *v12; // rbx
  void *v13; // rcx
  char *v14; // rdi
  char *v15; // rdx
  size_t v16; // r8
  void *v17; // rcx

  v5 = (unsigned __int128)((__int64)&a2[-qword_1E5DD76B268] * (__int128)0x6BCA1AF286BCA1BLL) >> 64;
  v6 = ((unsigned __int64)v5 >> 63) + (v5 >> 1);
  v7 = 0x86BCA1AF286BCA1BuLL * (((__int64)xmmword_1E5DD76B270 - qword_1E5DD76B268) >> 2);
  if ( v7 == 0x35E50D79435E50DLL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (0x86BCA1AF286BCA1BuLL * ((*((_QWORD *)&xmmword_1E5DD76B270 + 1) - qword_1E5DD76B268) >> 2)) >> 1;
  if ( 0x86BCA1AF286BCA1BuLL * ((*((_QWORD *)&xmmword_1E5DD76B270 + 1) - qword_1E5DD76B268) >> 2) <= 0x35E50D79435E50DLL - v9 )
  {
    v10 = v7 + 1;
    if ( v9 - 0x79435E50D79435E5LL * ((*((_QWORD *)&xmmword_1E5DD76B270 + 1) - qword_1E5DD76B268) >> 2) >= v8 )
      v10 = v9 - 0x79435E50D79435E5LL * ((*((_QWORD *)&xmmword_1E5DD76B270 + 1) - qword_1E5DD76B268) >> 2);
    if ( v10 > 0x35E50D79435E50DLL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0x35E50D79435E50DLL;
  }
  v11 = 76 * v10;
  v12 = (char *)operator_new(76 * v10);
  v13 = v12;
  v14 = &v12[76 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v14 + 2) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)v14 + 3) = *(_OWORD *)(a3 + 48);
  *((_QWORD *)v14 + 8) = *(_QWORD *)(a3 + 64);
  *((_DWORD *)v14 + 18) = *(_DWORD *)(a3 + 72);
  v15 = (char *)qword_1E5DD76B268;
  if ( a2 == (char *)xmmword_1E5DD76B270 )
  {
    v16 = xmmword_1E5DD76B270 - qword_1E5DD76B268;
  }
  else
  {
    memmove(v12, (const void *)qword_1E5DD76B268, (size_t)&a2[-qword_1E5DD76B268]);
    v13 = v14 + 76;
    v16 = xmmword_1E5DD76B270 - (_QWORD)a2;
    v15 = a2;
  }
  memmove(v13, v15, v16);
  v17 = (void *)qword_1E5DD76B268;
  if ( qword_1E5DD76B268 )
  {
    if ( (unsigned __int64)(4 * ((*((_QWORD *)&xmmword_1E5DD76B270 + 1) - qword_1E5DD76B268) >> 2)) >= 0x1000 )
    {
      v17 = *(void **)(qword_1E5DD76B268 - 8);
      if ( (unsigned __int64)(qword_1E5DD76B268 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  qword_1E5DD76B268 = (__int64)v12;
  *(_QWORD *)&xmmword_1E5DD76B270 = &v12[76 * v8];
  *((_QWORD *)&xmmword_1E5DD76B270 + 1) = &v12[v11];
  return v14;
}

