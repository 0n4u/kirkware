// RVA 0x8ecc0  size 1306 B  kind function
// class -
// symbol sub_1E5DCC8ECC0  category crt-stl
// body is Hex-Rays output, unmodified: 0008ecc0.c
// RVA 0x8ECC0  EA 0x1E5DCC8ECC0  size 1306
// name sub_1E5DCC8ECC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8ECC0(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rax
  unsigned __int64 v6; // r15
  __int64 v7; // rdx
  char *v8; // rsi
  char *v9; // rdi
  __int64 v10; // rax
  char *v11; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // r8
  unsigned __int64 v14; // r10
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  char *v18; // rax
  char *v19; // rax
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  char *v21; // [rsp+40h] [rbp-C0h]
  int v22; // [rsp+4Ch] [rbp-B4h]
  _QWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[160]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[12]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v26; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v27[160]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v28[17]; // [rsp+208h] [rbp+108h] BYREF

  v4 = (__int64)a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    v4 = *a1;
  sub_1E5DCC87BD0((__int64)v23, v4, 36, 0x40u, 1);
  if ( (v24[*(int *)(v23[0] + 4LL)] & 6) == 0 )
  {
    v5 = (_QWORD *)sub_1E5DCCCFBE0(v23, &v20);
    v6 = *v5 + v5[1];
    sub_1E5DCCCFCC0(v23, v7, 0);
    v20 = 0;
    v8 = nullptr;
    v21 = nullptr;
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v9 = (char *)operator_new(v6);
      *(_QWORD *)&v20 = v9;
      v8 = &v9[v6];
      v21 = &v9[v6];
      memset(v9, 0, v6);
      *((_QWORD *)&v20 + 1) = &v9[v6];
    }
    else
    {
      v9 = (char *)v20;
    }
    v10 = sub_1E5DCCCFEC0(v23, v9, v6);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v10 + 4LL) + v10 + 16) & 6) != 0 )
    {
      if ( v9 )
      {
        v11 = v9;
        if ( (unsigned __int64)(v8 - v9) < 0x1000 || (v9 = *((char **)v9 - 1), (unsigned __int64)(v11 - v9 - 8) <= 0x1F) )
        {
          operator_delete(v9);
          goto LABEL_37;
        }
LABEL_39:
        invalid_parameter_noinfo_noreturn();
      }
    }
    else
    {
      sub_1E5DCCCF900(v23);
      v12 = a2;
      if ( a2[3] > 0xFu )
        v12 = (_BYTE *)*a2;
      if ( v6 )
      {
        v13 = v9;
        v14 = v6;
        do
        {
          *v13 ^= *v12++;
          v15 = a2;
          v16 = a2[3];
          if ( v16 > 0xF )
            v15 = (_QWORD *)*a2;
          if ( v12 == (char *)v15 + a2[2] )
          {
            v12 = a2;
            if ( v16 > 0xF )
              v12 = (_BYTE *)*a2;
          }
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      v17 = (__int64)a1;
      if ( (unsigned __int64)a1[3] > 0xF )
        v17 = *a1;
      sub_1E5DCC87A20((__int64)&v26, v17, 32);
      if ( (v27[*(int *)(v26 + 4) + 8] & 6) != 0 )
      {
        *(_QWORD *)&v27[*(int *)(v26 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
        *(_DWORD *)((char *)&v25[11] + *(int *)(v26 + 4) + 4) = *(_DWORD *)(v26 + 4) - 168;
        sub_1E5DCC86680((__int64)v27);
        *(_QWORD *)&v27[*(int *)(v26 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
        *(_DWORD *)((char *)&v25[11] + *(int *)(v26 + 4) + 4) = *(_DWORD *)(v26 + 4) - 16;
        v28[0] = &std::ios_base::vtable;
        sub_1E5DD0A07C4(v28);
        if ( !v9 )
          goto LABEL_37;
        v18 = v9;
        if ( (unsigned __int64)(v8 - v9) < 0x1000 || (v9 = *((char **)v9 - 1), (unsigned __int64)(v18 - v9 - 8) <= 0x1F) )
        {
          operator_delete(v9);
          goto LABEL_37;
        }
        goto LABEL_39;
      }
      sub_1E5DCC867E0(&v26, (__int64)v9, v6);
      sub_1E5DCC857E0((__int64)&v26);
      *(_QWORD *)&v27[*(int *)(v26 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v25[11] + *(int *)(v26 + 4) + 4) = *(_DWORD *)(v26 + 4) - 168;
      sub_1E5DCC86680((__int64)v27);
      *(_QWORD *)&v27[*(int *)(v26 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
      *(_DWORD *)((char *)&v25[11] + *(int *)(v26 + 4) + 4) = *(_DWORD *)(v26 + 4) - 16;
      v28[0] = &std::ios_base::vtable;
      sub_1E5DD0A07C4(v28);
      if ( v9 )
      {
        v19 = v9;
        if ( (unsigned __int64)(v8 - v9) >= 0x1000 )
        {
          v9 = *((char **)v9 - 1);
          if ( (unsigned __int64)(v19 - v9 - 8) > 0x1F )
            goto LABEL_39;
        }
        operator_delete(v9);
      }
    }
LABEL_37:
    *(_QWORD *)((char *)v23 + *(int *)(v23[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v22 + *(int *)(v23[0] + 4LL)) = *(_DWORD *)(v23[0] + 4LL) - 176;
    sub_1E5DCC86680((__int64)v24);
    *(_QWORD *)((char *)v23 + *(int *)(v23[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v22 + *(int *)(v23[0] + 4LL)) = *(_DWORD *)(v23[0] + 4LL) - 24;
    v25[0] = &std::ios_base::vtable;
    sub_1E5DD0A07C4(v25);
    goto LABEL_38;
  }
  *(_QWORD *)((char *)v23 + *(int *)(v23[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v22 + *(int *)(v23[0] + 4LL)) = *(_DWORD *)(v23[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v24);
  *(_QWORD *)((char *)v23 + *(int *)(v23[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v22 + *(int *)(v23[0] + 4LL)) = *(_DWORD *)(v23[0] + 4LL) - 24;
  v25[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v25);
LABEL_38:
  std::string::_Tidy_deallocate((__int64)a1);
  std::string::_Tidy_deallocate((__int64)a2);
}

