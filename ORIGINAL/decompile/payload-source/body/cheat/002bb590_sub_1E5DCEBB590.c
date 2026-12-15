// RVA 0x2bb590  size 562 B  kind function
// class -
// symbol sub_1E5DCEBB590  category cheat
// body is Hex-Rays output, unmodified: 002bb590.c
// RVA 0x2BB590  EA 0x1E5DCEBB590  size 562
// name sub_1E5DCEBB590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEBB590(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // ebx
  int v3; // edx
  __int64 *v4; // rcx
  int *v5; // rax
  __int64 v6; // rdi
  void *v7; // rcx
  __int128 *v8; // rax
  __int64 result; // rax
  void *v10; // rcx
  _BYTE v11[16]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h] BYREF
  __m128i v13; // [rsp+60h] [rbp+17h]
  __int128 v14; // [rsp+70h] [rbp+27h] BYREF
  __m128i si128; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+B0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+6Fh] BYREF
  int v18; // [rsp+C0h] [rbp+77h] BYREF

  v16 = a1;
  v1 = qword_1E5DD76C528;
  if ( !qword_1E5DD76C528 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
           qword_1E5DD3EA888,
           "cl_cmdrate");
    qword_1E5DD76C528 = v1;
  }
  v2 = 66;
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 88) ^ v1;
    LODWORD(v17) = v3;
    v18 = 128;
    LODWORD(v16) = 1;
    v4 = &v16;
    if ( v3 >= 1 )
      v4 = &v17;
    v5 = &v18;
    if ( v3 <= 128 )
      v5 = (int *)v4;
    v2 = *v5;
  }
  v14 = 0;
  si128 = 0;
  *(_QWORD *)&v14 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v14, "misc_reduce_latency_amt");
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v11, &v14);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v14) = 0;
  v12 = 0;
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
  strcpy((char *)&v12, "%d");
  if ( *(_DWORD *)(v6 + 48) == v2 )
    sub_1E5DCC2A7F0((void **)&v12, " - no change", 0xCu);
  v8 = &v12;
  if ( v13.m128i_i64[1] > 0xFuLL )
    v8 = (__int128 *)v12;
  LODWORD(v16) = v2;
  LODWORD(v17) = 1;
  result = sub_1E5DCE11570("desired latency", 4, (_BYTE *)(v6 + 48), &v17, &v16, v8, 16);
  if ( v13.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v12;
    if ( (unsigned __int64)(v13.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v10);
  }
  return result;
}

