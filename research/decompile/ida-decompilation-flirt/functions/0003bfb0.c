// RVA 0x3BFB0  EA 0x1E5DCC3BFB0  size 448
// name sub_1E5DCC3BFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3BFB0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *i; // r15
  unsigned __int64 v6; // rax
  size_t v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, __int64); // rcx

  for ( i = a1; i != a2; i += 3 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(i[1] - *i) >> 5);
    if ( v6 )
    {
      if ( v6 > 0x199999999999999LL )
        unknown_libname_69();
      v7 = 4 * ((__int64)(i[1] - *i) >> 5);
      v8 = sub_1E5DCC108E0(v7 * 8);
      *a3 = v8;
      a3[1] = v8;
      a3[2] = &v8[v7];
      v9 = i[1];
      if ( *i != v9 )
      {
        v10 = *i + 36LL;
        do
        {
          sub_1E5DCC0F400((__int64)v8, v10 - 36);
          *((_DWORD *)v8 + 8) = *(_DWORD *)(v10 - 4);
          *((_DWORD *)v8 + 9) = *(_DWORD *)v10;
          v8[12] = 0;
          v11 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v10 + 60);
          if ( v11 )
            v8[12] = (**v11)(v11, (__int64)(v8 + 5));
          *((_BYTE *)v8 + 104) = *(_BYTE *)(v10 + 68);
          *((_BYTE *)v8 + 105) = *(_BYTE *)(v10 + 69);
          *(_OWORD *)((char *)v8 + 108) = *(_OWORD *)(v10 + 72);
          *((_BYTE *)v8 + 124) = *(_BYTE *)(v10 + 88);
          *((_BYTE *)v8 + 125) = *(_BYTE *)(v10 + 89);
          *((_BYTE *)v8 + 126) = *(_BYTE *)(v10 + 90);
          sub_1E5DCC0F400((__int64)(v8 + 16), v10 + 92);
          v8 += 20;
          v10 += 160;
        }
        while ( v10 - 36 != v9 );
      }
      a3[1] = v8;
    }
    a3 += 3;
  }
  return a3;
}

