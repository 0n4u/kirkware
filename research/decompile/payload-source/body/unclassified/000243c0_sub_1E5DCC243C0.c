// RVA 0x243c0  size 622 B  kind function
// class -
// symbol sub_1E5DCC243C0  category unclassified
// body is Hex-Rays output, unmodified: 000243c0.c
// RVA 0x243C0  EA 0x1E5DCC243C0  size 622
// name sub_1E5DCC243C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC243C0(__int64 a1, __int64 a2, char a3, __int128 *a4, __int64 a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rdi
  __int64 *v11; // r12
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // rax
  char v14; // di
  _QWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  int *v20; // rcx
  __int64 v21; // rax
  __int128 v23; // [rsp+30h] [rbp-31h] BYREF
  int v24; // [rsp+40h] [rbp-21h]
  _QWORD v25[2]; // [rsp+50h] [rbp-11h] BYREF
  __m128i si128; // [rsp+60h] [rbp-1h]
  _QWORD v27[3]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp+27h]

  v8 = a1;
  v9 = *((_BYTE *)a4 + 8);
  if ( !v9 || v9 == 115 )
  {
    if ( *((_BYTE *)a4 + 12) )
    {
      *((_BYTE *)a4 + 12) = 0;
      if ( a5 )
      {
        v10 = *(_QWORD *)(a5 + 8);
        *((_QWORD *)&v23 + 1) = v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      else
      {
        LOBYTE(a1) = 1;
        v10 = sub_1E5DD09FDC8(a1);
        *((_QWORD *)&v23 + 1) = v10;
      }
      v11 = (__int64 *)sub_1E5DCC21D70((__int64)&v23);
      if ( v10 )
      {
        v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v12 )
          (**v12)(v12, 1);
      }
      v13 = *v11;
      if ( a3 )
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 56))(v11, v27);
        v14 = 5;
        v15 = v27;
        if ( v28 > 0xF )
          v15 = (_QWORD *)v27[0];
        *(_QWORD *)&v23 = v15;
        v16 = v27[2];
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 48))(v11, v25);
        v14 = 10;
        v17 = v25;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v17 = (_QWORD *)v25[0];
        *(_QWORD *)&v23 = v17;
        v16 = si128.m128i_i64[0];
      }
      *((_QWORD *)&v23 + 1) = v16;
      sub_1E5DCC25AB0(v8, a2, &v23, a4);
      if ( (v14 & 2) != 0 )
      {
        v14 &= ~2u;
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v18 = (void *)v25[0];
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v18 = *(void **)(v25[0] - 8LL);
            if ( (unsigned __int64)(v25[0] - (_QWORD)v18 - 8LL) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v18);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v25[0]) = 0;
      }
      if ( (v14 & 1) != 0 && v28 > 0xF )
      {
        v19 = (void *)v27[0];
        if ( v28 + 1 >= 0x1000 )
        {
          v19 = *(void **)(v27[0] - 8LL);
          if ( (unsigned __int64)(v27[0] - (_QWORD)v19 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v19);
      }
    }
    else
    {
      v20 = &dword_1E5DD243C38;
      if ( a3 )
        v20 = &dword_1E5DD243C40;
      v21 = -1;
      do
        ++v21;
      while ( *((_BYTE *)v20 + v21) );
      *(_QWORD *)&v23 = v20;
      *((_QWORD *)&v23 + 1) = v21;
      sub_1E5DCC25AB0(v8, a2, &v23, a4);
    }
  }
  else
  {
    v23 = *a4;
    v24 = *((_DWORD *)a4 + 4);
    sub_1E5DCC25FF0(a1, a2, a3, (unsigned int)&v23, a5);
  }
  return v8;
}

