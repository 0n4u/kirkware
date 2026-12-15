// RVA 0x8e030  size 525 B  kind function
// class -
// symbol sub_1E5DCC8E030  category crt-stl
// body is Hex-Rays output, unmodified: 0008e030.c
// RVA 0x8E030  EA 0x1E5DCC8E030  size 525
// name sub_1E5DCC8E030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8E030(_QWORD *a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  char *v7; // rsi
  unsigned __int64 v8; // rbp
  char *v9; // r15
  char *v10; // rdi
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  void *v13; // rcx
  char *v14; // rax
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF
  __m128i si128; // [rsp+60h] [rbp-38h]

  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  if ( a3 == a4 )
    return a2;
  v7 = nullptr;
  v8 = a4 - a3;
  v9 = nullptr;
  if ( a4 == a3 )
  {
    v10 = nullptr;
  }
  else
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v10 = (char *)operator_new(v8);
    v7 = &v10[v8];
    memmove(v10, a3, v8);
    v9 = &v10[v8];
  }
  (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)a1[1] + 24LL))(a1[1], v10, v9);
  (*(void (__fastcall **)(_QWORD, __int128 *, char *, char *))(*(_QWORD *)*a1 + 32LL))(*a1, &v16, v10, v9);
  if ( (__int128 *)a2 != &v16 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 > 0xF )
    {
      v12 = *(_QWORD **)a2;
      if ( v11 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
          goto LABEL_24;
        v12 = (_QWORD *)*(v12 - 1);
      }
      operator_delete(v12);
    }
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)a2 = 0;
    *(_OWORD *)a2 = v16;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v16) = 0;
  }
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v13 = (void *)v16;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v13 = *(void **)(v16 - 8);
    if ( (unsigned __int64)(v16 - (_QWORD)v13 - 8) > 0x1F )
LABEL_24:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v13);
LABEL_17:
  if ( v10 )
  {
    v14 = v10;
    if ( (unsigned __int64)(v7 - v10) >= 0x1000 )
    {
      v10 = *((char **)v10 - 1);
      if ( (unsigned __int64)(v14 - v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  return a2;
}

