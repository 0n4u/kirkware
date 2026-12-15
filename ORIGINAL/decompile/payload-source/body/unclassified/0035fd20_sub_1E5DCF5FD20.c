// RVA 0x35fd20  size 1334 B  kind function
// class -
// symbol sub_1E5DCF5FD20  category unclassified
// body is Hex-Rays output, unmodified: 0035fd20.c
// RVA 0x35FD20  EA 0x1E5DCF5FD20  size 1334
// name sub_1E5DCF5FD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5FD20(__int64 a1)
{
  __int64 v1; // r15
  int v2; // r13d
  __int64 v3; // rsi
  __int64 **v4; // r14
  __int64 *v5; // rbx
  unsigned __int64 v6; // r14
  __int128 *v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  void *v14; // rcx
  _QWORD *v15; // rax
  __int128 *v16; // rax
  const void **v17; // r8
  const void *v18; // rax
  LPVOID *v19; // r9
  char *v20; // r14
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // r13
  __int64 v23; // r12
  __int128 *v24; // rsi
  __int64 v25; // rcx
  char *v26; // rax
  __int128 *v27; // rdx
  __int64 v28; // rax
  __int64 **v29; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _WORD *v32; // rax
  __int64 *v33; // rdi
  __int64 *v34; // rbx
  char v35; // bl
  void *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 result; // rax
  unsigned __int8 v40; // [rsp+40h] [rbp-39h]
  int v41; // [rsp+44h] [rbp-35h]
  __int64 v42; // [rsp+48h] [rbp-31h]
  __int64 **v43; // [rsp+50h] [rbp-29h]
  __int128 v45; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp-9h]
  unsigned __int64 v47; // [rsp+78h] [rbp-1h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h]

  v1 = a1;
  v2 = 0;
  v3 = 0;
  v42 = 0;
  v4 = (__int64 **)(a1 + 192);
  v43 = (__int64 **)(a1 + 192);
  v5 = **(__int64 ***)(a1 + 192);
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_57;
  do
  {
    v45 = 0;
    v46 = 0;
    v47 = 0;
    v6 = v5[6];
    v7 = (__int128 *)(v5 + 4);
    if ( (unsigned __int64)v5[7] > 0xF )
      v7 = (__int128 *)v5[4];
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v6 <= 0xF )
    {
      v46 = v5[6];
      v8 = 15;
      v47 = 15;
      v45 = *v7;
      goto LABEL_19;
    }
    v9 = v6 | 0xF;
    if ( (v6 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
      v10 = 0x8000000000000027uLL;
LABEL_13:
      v12 = sub_1E5DD09BEE4(v10);
      v14 = (void *)v12;
      if ( !v12 )
        goto LABEL_82;
      v15 = (_QWORD *)((v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v15 - 1) = v14;
      goto LABEL_18;
    }
    if ( v9 < 0x16 )
      v9 = 22;
    v11 = v9 + 1;
    if ( v9 + 1 >= 0x1000 )
    {
      v10 = v9 + 40;
      if ( v9 + 40 < v9 + 1 )
        sub_1E5DCC05B10(v11, 22);
      goto LABEL_13;
    }
    if ( v9 == -1 )
      v15 = nullptr;
    else
      v15 = (_QWORD *)sub_1E5DD09BEE4(v11);
LABEL_18:
    *(_QWORD *)&v45 = v15;
    v46 = v6;
    v47 = v9;
    memmove(v15, v7, v6 + 1);
    v8 = v47;
    v6 = v46;
    v3 = v42;
LABEL_19:
    if ( v5[10] )
    {
      v17 = (const void **)(v5 + 8);
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v5[10]) < 2 )
        std::_Xlength_error();
      v18 = v5 + 8;
      if ( (unsigned __int64)v5[11] > 0xF )
        v18 = *v17;
      sub_1E5DCC10D60((char *)lpMem, v40, (__int64)v17, ": ", 2u, v18, v5[10]);
      v41 = v2 | 2;
      v19 = lpMem;
      v20 = (char *)lpMem[0];
      v21 = si128.m128i_u64[1];
      if ( si128.m128i_i64[1] > 0xFuLL )
        v19 = (LPVOID *)lpMem[0];
      v22 = v46;
      v23 = si128.m128i_i64[0];
      if ( si128.m128i_i64[0] > v47 - v46 )
      {
        sub_1E5DCF5C720((void **)&v45, si128.m128i_u64[0], 0, v19, si128.m128i_u64[0]);
        v21 = si128.m128i_u64[1];
        v20 = (char *)lpMem[0];
      }
      else
      {
        v46 += si128.m128i_i64[0];
        v24 = &v45;
        if ( v47 > 0xF )
          v24 = (__int128 *)v45;
        memmove((char *)v24 + v22, v19, si128.m128i_u64[0]);
        *((_BYTE *)v24 + v23 + v22) = 0;
      }
      if ( v21 > 0xF )
      {
        v26 = v20;
        if ( v21 + 1 >= 0x1000 )
        {
          v20 = *((char **)v20 - 1);
          if ( (unsigned __int64)(v26 - v20 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v25, v21 + 40);
        }
        operator_delete(v20);
      }
      v2 = v41;
      v3 = v42;
    }
    else if ( v8 == v6 )
    {
      sub_1E5DCF5C720((void **)&v45, 1u, 0, ";", 1u);
    }
    else
    {
      v46 = v6 + 1;
      v16 = &v45;
      if ( v8 > 0xF )
        v16 = (__int128 *)v45;
      *(_WORD *)((char *)v16 + v6) = 59;
    }
    v27 = &v45;
    if ( v47 > 0xF )
      v27 = (__int128 *)v45;
    v28 = sub_1E5DCFE1F60(v3, v27);
    if ( v28 )
      v3 = v28;
    v42 = v3;
    if ( v47 > 0xF )
    {
      v14 = (void *)v45;
      if ( v47 + 1 >= 0x1000 )
      {
        v13 = v47 + 40;
        v14 = *(void **)(v45 - 8);
        if ( (unsigned __int64)(v45 - (_QWORD)v14 - 8) > 0x1F )
LABEL_82:
          sub_1E5DD0C1FF4(v14, v13);
      }
      operator_delete(v14);
    }
    v46 = 0;
    v47 = 15;
    LOBYTE(v45) = 0;
    v29 = (__int64 **)v5[2];
    if ( *((_BYTE *)v29 + 25) )
    {
      for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v5 != (__int64 *)i[2] )
          break;
        v5 = i;
      }
      v5 = i;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( j = *v29; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v5 = j;
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  v4 = v43;
  v1 = a1;
LABEL_57:
  if ( !*(_BYTE *)(v1 + 16) )
    goto LABEL_67;
  lpMem[1] = nullptr;
  v32 = (_WORD *)sub_1E5DD09BEE4(32);
  lpMem[0] = v32;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  *(_OWORD *)v32 = *(_OWORD *)"Transfer-Encoding";
  v32[8] = (unsigned __int8)aTransferEncodi[16];
  LOBYTE(v2) = v2 | 1;
  v33 = *v4;
  v34 = (__int64 *)(*v4)[1];
  while ( !*((_BYTE *)v34 + 25) )
  {
    if ( (unsigned __int8)sub_1E5DCF60260(v4, v34 + 4, lpMem) )
    {
      v34 = (__int64 *)v34[2];
    }
    else
    {
      v33 = v34;
      v34 = (__int64 *)*v34;
    }
  }
  if ( *((_BYTE *)v33 + 25) || (unsigned __int8)sub_1E5DCF60260(v4, lpMem, v33 + 4) || v33 == *v4 )
    v35 = 1;
  else
LABEL_67:
    v35 = 0;
  if ( (v2 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v36 = lpMem[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v36 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v36 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v36, si128.m128i_i64[1] + 40);
    }
    operator_delete(v36);
  }
  if ( v35 )
  {
    v37 = sub_1E5DCFE1F60(v3, "Transfer-Encoding:chunked");
    if ( v37 )
      v3 = v37;
  }
  v38 = sub_1E5DCFE1F60(v3, "Expect:");
  if ( v38 )
    v3 = v38;
  sub_1E5DCFE2A90(**(_QWORD **)(v1 + 72), 10023, v3);
  sub_1E5DCFE2000(*(LPVOID *)(*(_QWORD *)(v1 + 72) + 8LL));
  result = *(_QWORD *)(v1 + 72);
  *(_QWORD *)(result + 8) = v3;
  return result;
}

