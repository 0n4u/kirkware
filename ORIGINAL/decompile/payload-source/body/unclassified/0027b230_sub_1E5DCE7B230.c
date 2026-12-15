// RVA 0x27b230  size 1535 B  kind function
// class -
// symbol sub_1E5DCE7B230  category unclassified
// body is Hex-Rays output, unmodified: 0027b230.c
// RVA 0x27B230  EA 0x1E5DCE7B230  size 1535
// name sub_1E5DCE7B230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE7B230(__int64 *a1, unsigned int *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 **v7; // r14
  __int64 *v8; // r9
  __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 *v11; // rax
  __int64 **v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r10
  _QWORD *v16; // r8
  __int64 *v17; // rdx
  _QWORD *v18; // rcx
  __int64 *v19; // rdi
  __int64 *v20; // rsi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // r12
  __int64 v27; // rbx
  __int64 *v28; // rax
  __int64 **v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rbx
  unsigned int v32; // edi
  __int64 v33; // rsi
  __int64 v34; // r8
  int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rbp
  __int64 v42; // rsi
  _QWORD *v43; // rbx
  __int64 v44; // rax
  _QWORD *v45; // rdi
  unsigned int *v46; // r11
  __int64 v47; // rax
  __int64 v48; // r9
  __int64 v49; // rcx
  unsigned int v50; // r8d
  unsigned int v51; // edx
  __int64 *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rax
  __int128 v58; // [rsp+30h] [rbp-68h]
  __int128 v59; // [rsp+40h] [rbp-58h] BYREF
  __int128 v60; // [rsp+50h] [rbp-48h]
  __int64 v61; // [rsp+60h] [rbp-38h]

  if ( dword_1E5DD76ED30 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76ED30);
    if ( dword_1E5DD76ED30 == -1 )
    {
      qword_1E5DD76ED40 = 0;
      qword_1E5DD76ED48 = 0;
      v56 = (_QWORD *)sub_1E5DD09BEE4(40);
      *v56 = v56;
      v56[1] = v56;
      qword_1E5DD76ED40 = (__int64)v56;
      qword_1E5DD76ED50 = 0;
      qword_1E5DD76ED58 = 0;
      v57 = sub_1E5DD09BEE4(48);
      *(_QWORD *)v57 = v57;
      *(_QWORD *)(v57 + 8) = v57;
      *(_QWORD *)(v57 + 16) = v57;
      *(_WORD *)(v57 + 24) = 257;
      qword_1E5DD76ED50 = v57;
      sub_1E5DD09C278(sub_1E5DD18C230);
      sub_1E5DD09BDFC(&dword_1E5DD76ED30);
    }
  }
  v4 = *(_QWORD *)(qword_1E5DD76ED50 + 8);
  v5 = qword_1E5DD76ED50;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    if ( *(_DWORD *)(v4 + 32) >= *a2 )
    {
      v5 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( *(_BYTE *)(v5 + 25) || *a2 < *(_DWORD *)(v5 + 32) )
    v5 = qword_1E5DD76ED50;
  if ( v5 == qword_1E5DD76ED50 )
  {
    v24 = sub_1E5DD09BEE4(1088);
    v25 = sub_1E5DCE7B9F0(v24, *a2);
    v26 = sub_1E5DD09BEE4(24);
    *(_OWORD *)v26 = 0;
    *(_DWORD *)(v26 + 8) = 1;
    *(_DWORD *)(v26 + 12) = 1;
    *(_QWORD *)v26 = std::_Ref_count_class_boost::re_detail_500::w32_regex_traits_implementation_char__::vtable;
    *(_QWORD *)(v26 + 16) = v25;
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    *(_QWORD *)&v60 = v25;
    *((_QWORD *)&v60 + 1) = v26;
    v61 = 0;
    v27 = qword_1E5DD76ED40;
    if ( qword_1E5DD76ED48 == 0x666666666666666LL )
      sub_1E5DD09D640("list too long");
    *(_QWORD *)&v59 = &qword_1E5DD76ED40;
    *((_QWORD *)&v59 + 1) = 0;
    v28 = (__int64 *)sub_1E5DD09BEE4(40);
    v28[2] = v25;
    v28[3] = v26;
    v28[4] = 0;
    ++qword_1E5DD76ED48;
    v29 = *(__int64 ***)(v27 + 8);
    *v28 = v27;
    v28[1] = (__int64)v29;
    *(_QWORD *)(v27 + 8) = v28;
    *v29 = v28;
    v30 = qword_1E5DD76ED40;
    v31 = *(_QWORD *)(qword_1E5DD76ED40 + 8);
    v32 = *a2;
    v33 = qword_1E5DD76ED50;
    v34 = *(_QWORD *)(qword_1E5DD76ED50 + 8);
    v35 = 0;
    v36 = qword_1E5DD76ED50;
    v37 = v34;
    while ( !*(_BYTE *)(v37 + 25) )
    {
      v34 = v37;
      if ( *(_DWORD *)(v37 + 32) >= v32 )
      {
        v35 = 1;
        v36 = v37;
        v37 = *(_QWORD *)v37;
      }
      else
      {
        v35 = 0;
        v37 = *(_QWORD *)(v37 + 16);
      }
    }
    *(_QWORD *)&v60 = v34;
    DWORD2(v60) = v35;
    if ( *(_BYTE *)(v36 + 25) || v32 < *(_DWORD *)(v36 + 32) )
    {
      if ( qword_1E5DD76ED58 == 0x555555555555555LL )
        sub_1E5DCC2D740();
      v38 = sub_1E5DD09BEE4(48);
      *(_DWORD *)(v38 + 32) = v32;
      *(_QWORD *)(v38 + 40) = v31;
      *(_QWORD *)v38 = v33;
      *(_QWORD *)(v38 + 8) = v33;
      *(_QWORD *)(v38 + 16) = v33;
      *(_WORD *)(v38 + 24) = 0;
      v59 = v60;
      sub_1E5DCC2E560(&qword_1E5DD76ED50, (__int64)&v59, v38);
      v33 = qword_1E5DD76ED50;
      v30 = qword_1E5DD76ED40;
    }
    v39 = *(_QWORD *)(v33 + 8);
    v40 = v33;
    while ( !*(_BYTE *)(v39 + 25) )
    {
      if ( *(_DWORD *)(v39 + 32) >= *a2 )
      {
        v40 = v39;
        v39 = *(_QWORD *)v39;
      }
      else
      {
        v39 = *(_QWORD *)(v39 + 16);
      }
    }
    if ( *(_BYTE *)(v40 + 25) || *a2 < *(_DWORD *)(v40 + 32) )
      v40 = v33;
    *(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL) = v40 + 32;
    v41 = qword_1E5DD76ED58;
    if ( (unsigned __int64)qword_1E5DD76ED58 > 5 )
    {
      v42 = qword_1E5DD76ED40;
      v43 = *(_QWORD **)qword_1E5DD76ED40;
      while ( v43 != (_QWORD *)v42 )
      {
        if ( v41 <= 5 )
          break;
        v44 = v43[3];
        if ( v44 && *(_DWORD *)(v44 + 8) == 1 )
        {
          v45 = v43;
          v43 = (_QWORD *)*v43;
          v46 = (unsigned int *)v45[4];
          v47 = *(_QWORD *)(qword_1E5DD76ED50 + 8);
          v48 = qword_1E5DD76ED50;
          v49 = qword_1E5DD76ED50;
          if ( !*(_BYTE *)(v47 + 25) )
          {
            v50 = *v46;
            do
            {
              v51 = *(_DWORD *)(v47 + 32);
              if ( v51 >= v50 )
              {
                if ( *(_BYTE *)(v49 + 25) && v50 < v51 )
                  v49 = v47;
                v48 = v47;
                v47 = *(_QWORD *)v47;
              }
              else
              {
                v47 = *(_QWORD *)(v47 + 16);
              }
            }
            while ( !*(_BYTE *)(v47 + 25) );
          }
          v52 = (__int64 *)(qword_1E5DD76ED50 + 8);
          if ( !*(_BYTE *)(v49 + 25) )
            v52 = (__int64 *)v49;
          v53 = *v52;
          while ( !*(_BYTE *)(v53 + 25) )
          {
            if ( *v46 >= *(_DWORD *)(v53 + 32) )
            {
              v53 = *(_QWORD *)(v53 + 16);
            }
            else
            {
              v49 = v53;
              v53 = *(_QWORD *)v53;
            }
          }
          *(_QWORD *)&v58 = v48;
          *((_QWORD *)&v58 + 1) = v49;
          v59 = v58;
          sub_1E5DCE7CA90(&qword_1E5DD76ED50, &v59);
          *(_QWORD *)v45[1] = *v45;
          v54 = *v45;
          *(_QWORD *)(v54 + 8) = v45[1];
          --qword_1E5DD76ED48;
          sub_1E5DCE7CA00(v54, v45);
          --v41;
        }
        else
        {
          v43 = (_QWORD *)*v43;
        }
      }
    }
    *a1 = v25;
    a1[1] = v26;
  }
  else
  {
    v6 = qword_1E5DD76ED40;
    if ( *(_QWORD *)(qword_1E5DD76ED40 + 8) != *(_QWORD *)(v5 + 40) )
    {
      v7 = (__int64 **)sub_1E5DD09BEE4(40);
      *v7 = (__int64 *)v7;
      v7[1] = (__int64 *)v7;
      v8 = *(__int64 **)(v5 + 40);
      v9 = *v8;
      --qword_1E5DD76ED48;
      v10 = (_QWORD *)v8[1];
      *v10 = v9;
      v11 = *(__int64 **)(v9 + 8);
      *v11 = (__int64)v7;
      v12 = (__int64 **)v7[1];
      *v12 = v8;
      v7[1] = v11;
      *(_QWORD *)(v9 + 8) = v10;
      v8[1] = (__int64)v12;
      v13 = *v7;
      v14 = qword_1E5DD76ED40;
      v15 = **v7;
      if ( qword_1E5DD76ED48 == 0x666666666666666LL )
        sub_1E5DD09D640("list too long");
      ++qword_1E5DD76ED48;
      v16 = (_QWORD *)v13[1];
      *v16 = v15;
      v17 = *(__int64 **)(v15 + 8);
      *v17 = v14;
      v18 = *(_QWORD **)(v14 + 8);
      *v18 = v13;
      *(_QWORD *)(v14 + 8) = v17;
      *(_QWORD *)(v15 + 8) = v16;
      v13[1] = (__int64)v18;
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(qword_1E5DD76ED40 + 8);
      *v7[1] = 0;
      v19 = *v7;
      if ( *v7 )
      {
        do
        {
          v20 = (__int64 *)*v19;
          v21 = (volatile signed __int32 *)v19[3];
          if ( v21 )
          {
            if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
              if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
            }
          }
          operator_delete(v19);
          v19 = v20;
        }
        while ( v20 );
      }
      operator_delete(v7);
      v6 = qword_1E5DD76ED40;
    }
    v22 = *(_QWORD *)(v6 + 8);
    *a1 = 0;
    a1[1] = 0;
    v23 = *(_QWORD *)(v22 + 24);
    if ( v23 )
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
    *a1 = *(_QWORD *)(v22 + 16);
    a1[1] = *(_QWORD *)(v22 + 24);
  }
  return a1;
}

