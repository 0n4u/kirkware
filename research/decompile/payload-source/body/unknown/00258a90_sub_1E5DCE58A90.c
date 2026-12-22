// RVA 0x258a90  size 1024 B  kind function
// class -
// symbol sub_1E5DCE58A90  category unknown
// body is Hex-Rays output, unmodified: 00258a90.c
// RVA 0x258A90  EA 0x1E5DCE58A90  size 1024
// name sub_1E5DCE58A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58A90(__int64 a1, int a2, int a3)
{
  __int64 v3; // r12
  __int64 v4; // r15
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 *v7; // rbx
  int v8; // ecx
  int v9; // eax
  int v10; // esi
  LPVOID v11; // r14
  _QWORD *v12; // rdx
  int v13; // ecx
  _BYTE *v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rdi
  __int64 **v17; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v20; // rcx
  __int64 v21; // rdi
  __int64 *v22; // rbx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rdi
  __int64 k; // rbx
  void *v35; // rcx
  _QWORD *v36; // rdi
  void *v37; // rbx
  _QWORD *v38; // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-79h] BYREF
  __int64 v41; // [rsp+28h] [rbp-71h]
  _QWORD *v42; // [rsp+30h] [rbp-69h] BYREF
  int v43; // [rsp+38h] [rbp-61h]
  int v44; // [rsp+50h] [rbp-49h] BYREF
  __int64 v45; // [rsp+58h] [rbp-41h] BYREF
  __int64 v46; // [rsp+60h] [rbp-39h]
  __int64 v47; // [rsp+68h] [rbp-31h] BYREF
  __int64 v48; // [rsp+70h] [rbp-29h]
  __int64 v49; // [rsp+78h] [rbp-21h]
  __int64 v50; // [rsp+80h] [rbp-19h]
  __int64 v51; // [rsp+88h] [rbp-11h]
  LPVOID *p_lpMem; // [rsp+90h] [rbp-9h]
  __int64 v53; // [rsp+98h] [rbp-1h]
  int v54; // [rsp+A0h] [rbp+7h]
  _BYTE v55[40]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v56; // [rsp+100h] [rbp+67h] BYREF

  v56 = a1;
  v3 = a3;
  v4 = a2;
  v41 = 0;
  v5 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  lpMem = v5;
  v6 = qword_1E5DD76A210;
  v7 = *(__int64 **)qword_1E5DD76A210;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD76A210 + 25LL) )
  {
    do
    {
      v8 = *((_DWORD *)v7 + 8);
      v9 = v8 - 1;
      if ( v8 < (int)v4 )
        v9 = *((_DWORD *)v7 + 8);
      v54 = v9;
      sub_1E5DCC0F400((__int64)v55, (__int64)(v7 + 5));
      v10 = v54;
      if ( v54 < (int)v4 || v54 > (int)v3 )
      {
        v11 = lpMem;
        v12 = *((_QWORD **)lpMem + 1);
        v13 = 0;
        v14 = lpMem;
        if ( !*((_BYTE *)v12 + 25) )
        {
          v15 = *((_QWORD **)lpMem + 1);
          do
          {
            v12 = v15;
            if ( *((_DWORD *)v15 + 8) >= v54 )
            {
              v13 = 1;
              v14 = v15;
            }
            else
            {
              v13 = 0;
              v15 += 2;
            }
            v15 = (_QWORD *)*v15;
          }
          while ( !*((_BYTE *)v15 + 25) );
        }
        v42 = v12;
        v43 = v13;
        if ( v14[25] || v54 < *((_DWORD *)v14 + 8) )
        {
          if ( v41 == 0x38E38E38E38E38ELL )
            sub_1E5DCC2D740();
          p_lpMem = &lpMem;
          v53 = 0;
          v16 = sub_1E5DD09BEE4(72);
          v53 = v16;
          *(_DWORD *)(v16 + 32) = v10;
          sub_1E5DCC0F400(v16 + 40, (__int64)v55);
          *(_QWORD *)v16 = v11;
          *(_QWORD *)(v16 + 8) = v11;
          *(_QWORD *)(v16 + 16) = v11;
          *(_WORD *)(v16 + 24) = 0;
          v53 = 0;
          sub_1E5DCC2E560(&lpMem, (__int64)&v42, v16);
        }
      }
      std::string::_Tidy_deallocate((__int64)v55);
      v17 = (__int64 **)v7[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v7 != (__int64 *)i[2] )
            break;
          v7 = i;
        }
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
    v6 = qword_1E5DD76A210;
  }
  sub_1E5DCC633E0((__int64)&qword_1E5DD76A210, (__int64)&qword_1E5DD76A210, v6[1]);
  v6[1] = v6;
  *v6 = v6;
  v6[2] = v6;
  v20 = qword_1E5DD76A210;
  qword_1E5DD76A210 = lpMem;
  lpMem = v20;
  qword_1E5DD76A218 = v41;
  v41 = 0;
  sub_1E5DCC0EFC0((__int64)&v44);
  v21 = qword_1E5DD76A1D8;
  v22 = *(__int64 **)qword_1E5DD76A1D8;
  if ( *(_QWORD *)qword_1E5DD76A1D8 != qword_1E5DD76A1D8 )
  {
    while ( 1 )
    {
      v23 = *((_DWORD *)v22 + 4);
      if ( v23 < (int)v4 )
        goto LABEL_29;
      if ( v23 > (int)v3 )
        break;
LABEL_30:
      v22 = (__int64 *)*v22;
      if ( v22 == (__int64 *)v21 )
        goto LABEL_31;
    }
    --v23;
LABEL_29:
    LODWORD(v56) = v23;
    sub_1E5DCDAE840((__int64)&v44, (__int64)&v42, (unsigned __int8 *)&v56);
    goto LABEL_30;
  }
LABEL_31:
  sub_1E5DCCD5470(&dword_1E5DD76A1D0);
  dword_1E5DD76A1D0 = v44;
  v24 = qword_1E5DD76A1D8;
  qword_1E5DD76A1D8 = v45;
  v45 = v24;
  v25 = qword_1E5DD76A1E0;
  qword_1E5DD76A1E0 = v46;
  v46 = v25;
  v26 = qword_1E5DD76A1E8;
  qword_1E5DD76A1E8 = v47;
  v47 = v26;
  v27 = qword_1E5DD76A1F0;
  qword_1E5DD76A1F0 = v48;
  v48 = v27;
  v28 = qword_1E5DD76A1F8;
  qword_1E5DD76A1F8 = v49;
  v49 = v28;
  v29 = qword_1E5DD76A200;
  qword_1E5DD76A200 = v50;
  v50 = v29;
  v30 = qword_1E5DD76A208;
  qword_1E5DD76A208 = v51;
  v51 = v30;
  v31 = qword_1E5DD769E88 + 24 * v3;
  if ( qword_1E5DD769E88 + 24 * v4 != v31 )
  {
    v32 = sub_1E5DCE66E40(v31, xmmword_1E5DD769E90);
    v33 = xmmword_1E5DD769E90;
    for ( k = v32; k != v33; k += 24 )
      sub_1E5DCC3DF40(k);
    *(_QWORD *)&xmmword_1E5DD769E90 = v32;
  }
  HIBYTE(word_1E5DD769EDC) = 1;
  sub_1E5DCC0E9C0((__int64)&v47);
  sub_1E5DCC0EC70((LPVOID *)&v45);
  v35 = lpMem;
  v36 = *((_QWORD **)lpMem + 1);
  if ( !*((_BYTE *)v36 + 25) )
  {
    do
    {
      sub_1E5DCC633E0((__int64)&lpMem, (__int64)&lpMem, v36[2]);
      v37 = v36;
      v38 = v36;
      v36 = (_QWORD *)*v36;
      std::string::_Tidy_deallocate((__int64)(v38 + 5));
      operator_delete(v37);
    }
    while ( !*((_BYTE *)v36 + 25) );
    v35 = lpMem;
  }
  return operator_delete(v35);
}

