// RVA 0x266350  EA 0x1E5DCE66350  size 597
// name sub_1E5DCE66350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE66350(__int64 a1, char *a2, const void *a3, unsigned __int64 a4)
{
  _BYTE *v8; // rbp
  char *v9; // rsi
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r14
  char *v13; // r12
  size_t v14; // r8
  const void *v15; // rdx
  char *v16; // rcx
  signed __int64 v17; // r12

  if ( a4 )
  {
    v8 = *(_BYTE **)a1;
    v9 = *(char **)(a1 + 8);
    if ( a4 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v9) / 12LL )
    {
      v17 = 12 * a4;
      if ( a4 >= 0xAAAAAAAAAAAAAAABuLL * ((v9 - a2) >> 2) )
      {
        memcpy(&a2[v17], a2, v9 - a2);
        *(_QWORD *)(a1 + 8) = &a2[4 * ((v9 - a2) >> 2) + v17];
      }
      else
      {
        memcpy(*(void **)(a1 + 8), &v9[-v17], v17);
        *(_QWORD *)(a1 + 8) = &v9[12 * (v17 / 12)];
        memcpy(&a2[v17], a2, &v9[-v17] - a2);
      }
      memcpy(a2, a3, v17);
    }
    else
    {
      if ( a4 > 0x1555555555555555LL - 0xAAAAAAAAAAAAAAABuLL * ((v9 - v8) >> 2) )
        unknown_libname_69();
      v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 2);
      v11 = v10 >> 1;
      if ( v10 <= 0x1555555555555555LL - (v10 >> 1) )
      {
        v12 = a4 - 0x5555555555555555LL * ((v9 - v8) >> 2);
        if ( v11 - 0x5555555555555555LL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 2) >= v12 )
          v12 = v11 - 0x5555555555555555LL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 2);
        if ( v12 > 0x1555555555555555LL )
          __scrt_throw_std_bad_alloc();
      }
      else
      {
        v12 = 0x1555555555555555LL;
      }
      v13 = (char *)sub_1E5DCC108E0(12 * v12);
      memcpy(&v13[4 * ((a2 - v8) >> 2)], a3, 12 * a4);
      if ( a4 == 1 && a2 == v9 )
      {
        v14 = v9 - v8;
        v15 = v8;
        v16 = v13;
      }
      else
      {
        memcpy(v13, v8, a2 - v8);
        v16 = &v13[12 * (a4 - 0x5555555555555555LL * ((a2 - v8) >> 2))];
        v14 = v9 - a2;
        v15 = a2;
      }
      memcpy(v16, v15, v14);
      sub_1E5DCD4AD20(a1, (__int64)v13, a4 - 0x5555555555555555LL * ((v9 - v8) >> 2), v12);
    }
  }
}

