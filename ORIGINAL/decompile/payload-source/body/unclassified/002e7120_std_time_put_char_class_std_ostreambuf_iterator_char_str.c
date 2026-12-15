// RVA 0x2e7120  size 993 B  kind function
// class -
// symbol std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 002e7120.c
// RVA 0x2E7120  EA 0x1E5DCEE7120  size 993
// name std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8)
{
  int *v9; // r12
  size_t i; // rdi
  size_t v11; // r14
  unsigned __int64 v12; // r15
  LPVOID *v13; // rbx
  char *v14; // rbx
  char *v15; // rsi
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  char *v18; // r12
  _QWORD *v19; // rbx
  LPVOID *v20; // rcx
  __int64 v21; // r9
  int v22; // eax
  _OWORD *v23; // rbx
  void *v24; // rcx
  LPVOID *v25; // rsi
  _BYTE *v26; // r8
  unsigned __int64 v27; // rdx
  LPVOID *v28; // rdi
  __int128 v29; // xmm0
  unsigned __int8 *v30; // rsi
  unsigned __int8 *v31; // rdi
  __int64 v32; // rbx
  int v33; // r8d
  int *v34; // rcx
  _BYTE **v35; // rcx
  _BYTE *v36; // rdx
  int v37; // eax
  _BYTE *v38; // rax
  char *v40; // rbx
  __m128i *v41; // rax
  int v42; // [rsp+30h] [rbp-69h] BYREF
  char v43; // [rsp+34h] [rbp-65h]
  __int128 v44; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpMem[2]; // [rsp+50h] [rbp-49h] BYREF
  size_t v46; // [rsp+60h] [rbp-39h]
  unsigned __int64 v47; // [rsp+68h] [rbp-31h]
  _QWORD v48[12]; // [rsp+70h] [rbp-29h] BYREF
  int v52; // [rsp+118h] [rbp+7Fh]

  v42 = 7873825;
  v43 = 0;
  *(_OWORD *)lpMem = 0;
  v46 = 0;
  v47 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( a8 )
  {
    BYTE2(v42) = a8;
    HIBYTE(v42) = a7;
  }
  else
  {
    BYTE2(v42) = a7;
  }
  v9 = (int *)sub_1E5DD0C5C70(a1, a2, a3, a4);
  *(_QWORD *)&v44 = v9;
  v52 = *v9;
  for ( i = 16; ; i *= 2LL )
  {
    v11 = v46;
    v12 = v47;
    if ( i > v47 - v46 )
    {
      if ( 0x7FFFFFFFFFFFFFFFLL - v46 < i )
        std::_Xlength_error();
      v16 = (i + v46) | 0xF;
      if ( v16 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v17 = v47 >> 1;
        if ( v47 <= 0x7FFFFFFFFFFFFFFFLL - (v47 >> 1) )
        {
          if ( v16 < v17 + v47 )
            v16 = v17 + v47;
        }
        else
        {
          v16 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v15 = (char *)operator_new(v16 + 1);
      v46 = i + v11;
      v47 = v16;
      v18 = &v15[v11];
      if ( v12 <= 0xF )
      {
        memmove(v15, lpMem, v11);
        memset(v18, 0, i);
        v18[i] = 0;
      }
      else
      {
        v19 = lpMem[0];
        memmove(v15, lpMem[0], v11);
        memset(v18, 0, i);
        v18[i] = 0;
        if ( v12 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
          v19 = (_QWORD *)*(v19 - 1);
        }
        operator_delete(v19);
      }
      v9 = (int *)v44;
      lpMem[0] = v15;
    }
    else
    {
      v46 += i;
      v13 = lpMem;
      if ( v47 > 0xF )
        v13 = (LPVOID *)lpMem[0];
      v14 = (char *)v13 + v11;
      memset(v14, 0, i);
      v14[i] = 0;
      LODWORD(v15) = lpMem[0];
    }
    v20 = lpMem;
    if ( v47 > 0xF )
      LODWORD(v20) = (_DWORD)v15;
    v21 = sub_1E5DD0D3114((_DWORD)v20, v46, (unsigned int)&v42, a6, *(_QWORD *)(a1 + 16));
    if ( v21 )
      break;
    if ( *v9 == 22 )
    {
      *(_DWORD *)(a4 + 16) &= 0x13u;
      *(_DWORD *)(a4 + 16) |= 4u;
      v22 = *(_DWORD *)(a4 + 20) & *(_DWORD *)(a4 + 16);
      if ( v22 )
      {
        if ( (v22 & 4) != 0 )
        {
          v40 = "ios_base::badbit set";
        }
        else
        {
          v40 = "ios_base::failbit set";
          if ( (v22 & 2) == 0 )
            v40 = "ios_base::eofbit set";
        }
        v41 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v44, 1);
        sub_1E5DCC2F1B0(v48, v40, v41);
        sub_1E5DD0BE040(v48, &_TI5_AVfailure_ios_base_std__);
        goto LABEL_59;
      }
      v23 = a2;
      *a2 = *a3;
      if ( v47 > 0xF )
      {
        v24 = lpMem[0];
        if ( v47 + 1 < 0x1000
          || (v24 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) <= 0x1F) )
        {
LABEL_52:
          operator_delete(v24);
          return v23;
        }
LABEL_59:
        invalid_parameter_noinfo_noreturn();
      }
      return v23;
    }
  }
  *v9 = v52;
  v25 = lpMem;
  v26 = lpMem[0];
  v27 = v47;
  if ( v47 > 0xF )
    v25 = (LPVOID *)lpMem[0];
  v28 = lpMem;
  if ( v47 > 0xF )
    v28 = (LPVOID *)lpMem[0];
  v29 = *a3;
  v44 = *a3;
  v30 = (unsigned __int8 *)v25 + v21;
  v31 = (unsigned __int8 *)v28 + 1;
  if ( v31 != v30 )
  {
    v32 = *((_QWORD *)&v44 + 1);
    do
    {
      v33 = *v31;
      if ( !v32
        || (!**(_QWORD **)(v32 + 64) || (v34 = *(int **)(v32 + 88), *v34 <= 0)
          ? (v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, *v31))
          : (--*v34, v35 = *(_BYTE ***)(v32 + 64), v36 = *v35, ++*v35, *v36 = v33, v37 = v33),
            v37 == -1) )
      {
        LOBYTE(v44) = 1;
      }
      ++v31;
    }
    while ( v31 != v30 );
    v27 = v47;
    v26 = lpMem[0];
    v29 = v44;
  }
  v23 = a2;
  *a2 = v29;
  if ( v27 > 0xF )
  {
    v38 = v26;
    if ( v27 + 1 < 0x1000 || (v26 = *((_BYTE **)v26 - 1), (unsigned __int64)(v38 - v26 - 8) <= 0x1F) )
    {
      v24 = v26;
      goto LABEL_52;
    }
    goto LABEL_59;
  }
  return v23;
}

