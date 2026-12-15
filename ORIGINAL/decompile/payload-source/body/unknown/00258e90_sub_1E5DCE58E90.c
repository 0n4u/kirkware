// RVA 0x258e90  size 992 B  kind function
// class -
// symbol sub_1E5DCE58E90  category unknown
// body is Hex-Rays output, unmodified: 00258e90.c
// RVA 0x258E90  EA 0x1E5DCE58E90  size 992
// name sub_1E5DCE58E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58E90(__int64 a1, int a2)
{
  __int64 v2; // r15
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 *v5; // rbx
  int v6; // ecx
  int v7; // eax
  int v8; // esi
  LPVOID v9; // r14
  _QWORD *v10; // rdx
  int v11; // ecx
  _BYTE *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdi
  __int64 **v15; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v18; // rcx
  __int64 v19; // rdi
  __int64 *k; // rbx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  void *v30; // rcx
  _QWORD *v31; // rdi
  void *v32; // rbx
  _QWORD *v33; // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-79h] BYREF
  __int64 v36; // [rsp+28h] [rbp-71h]
  _QWORD *v37; // [rsp+30h] [rbp-69h] BYREF
  int v38; // [rsp+38h] [rbp-61h]
  int v39; // [rsp+50h] [rbp-49h] BYREF
  __int64 v40; // [rsp+58h] [rbp-41h] BYREF
  __int64 v41; // [rsp+60h] [rbp-39h]
  __int64 v42; // [rsp+68h] [rbp-31h] BYREF
  __int64 v43; // [rsp+70h] [rbp-29h]
  __int64 v44; // [rsp+78h] [rbp-21h]
  __int64 v45; // [rsp+80h] [rbp-19h]
  __int64 v46; // [rsp+88h] [rbp-11h]
  LPVOID *p_lpMem; // [rsp+90h] [rbp-9h]
  __int64 v48; // [rsp+98h] [rbp-1h]
  int v49; // [rsp+A0h] [rbp+7h]
  _BYTE v50[40]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v51; // [rsp+100h] [rbp+67h] BYREF

  v51 = a1;
  v2 = a2;
  v36 = 0;
  v3 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  lpMem = v3;
  v4 = qword_1E5DD76A210;
  v5 = *(__int64 **)qword_1E5DD76A210;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD76A210 + 25LL) )
  {
    do
    {
      v6 = *((_DWORD *)v5 + 8);
      v7 = v6 - 1;
      if ( v6 <= (int)v2 )
        v7 = *((_DWORD *)v5 + 8);
      v49 = v7;
      sub_1E5DCC0F400((__int64)v50, (__int64)(v5 + 5));
      v8 = v49;
      if ( v49 - 1 != (_DWORD)v2 )
      {
        v9 = lpMem;
        v10 = *((_QWORD **)lpMem + 1);
        v11 = 0;
        v12 = lpMem;
        if ( !*((_BYTE *)v10 + 25) )
        {
          v13 = *((_QWORD **)lpMem + 1);
          do
          {
            v10 = v13;
            if ( *((_DWORD *)v13 + 8) >= v49 )
            {
              v11 = 1;
              v12 = v13;
            }
            else
            {
              v11 = 0;
              v13 += 2;
            }
            v13 = (_QWORD *)*v13;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
        v37 = v10;
        v38 = v11;
        if ( v12[25] || v49 < *((_DWORD *)v12 + 8) )
        {
          if ( v36 == 0x38E38E38E38E38ELL )
            sub_1E5DCC2D740();
          p_lpMem = &lpMem;
          v48 = 0;
          v14 = sub_1E5DD09BEE4(72);
          v48 = v14;
          *(_DWORD *)(v14 + 32) = v8;
          sub_1E5DCC0F400(v14 + 40, (__int64)v50);
          *(_QWORD *)v14 = v9;
          *(_QWORD *)(v14 + 8) = v9;
          *(_QWORD *)(v14 + 16) = v9;
          *(_WORD *)(v14 + 24) = 0;
          v48 = 0;
          sub_1E5DCC2E560(&lpMem, (__int64)&v37, v14);
        }
      }
      std::string::_Tidy_deallocate((__int64)v50);
      v15 = (__int64 **)v5[2];
      if ( *((_BYTE *)v15 + 25) )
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
        for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v5 = j;
      }
    }
    while ( !*((_BYTE *)v5 + 25) );
    v4 = qword_1E5DD76A210;
  }
  sub_1E5DCC633E0((__int64)&qword_1E5DD76A210, (__int64)&qword_1E5DD76A210, v4[1]);
  v4[1] = v4;
  *v4 = v4;
  v4[2] = v4;
  v18 = qword_1E5DD76A210;
  qword_1E5DD76A210 = lpMem;
  lpMem = v18;
  qword_1E5DD76A218 = v36;
  v36 = 0;
  sub_1E5DCC0EFC0((__int64)&v39);
  v19 = qword_1E5DD76A1D8;
  for ( k = *(__int64 **)qword_1E5DD76A1D8; k != (__int64 *)v19; k = (__int64 *)*k )
  {
    v21 = *((_DWORD *)k + 4);
    if ( v21 != (_DWORD)v2 )
    {
      v22 = v21 - 1;
      if ( v21 < (int)v2 )
        v22 = *((_DWORD *)k + 4);
      LODWORD(v51) = v22;
      sub_1E5DCDAE840((__int64)&v39, (__int64)&v37, (unsigned __int8 *)&v51);
    }
  }
  sub_1E5DCCD5470(&dword_1E5DD76A1D0);
  dword_1E5DD76A1D0 = v39;
  v23 = qword_1E5DD76A1D8;
  qword_1E5DD76A1D8 = v40;
  v40 = v23;
  v24 = qword_1E5DD76A1E0;
  qword_1E5DD76A1E0 = v41;
  v41 = v24;
  v25 = qword_1E5DD76A1E8;
  qword_1E5DD76A1E8 = v42;
  v42 = v25;
  v26 = qword_1E5DD76A1F0;
  qword_1E5DD76A1F0 = v43;
  v43 = v26;
  v27 = qword_1E5DD76A1F8;
  qword_1E5DD76A1F8 = v44;
  v44 = v27;
  v28 = qword_1E5DD76A200;
  qword_1E5DD76A200 = v45;
  v45 = v28;
  v29 = qword_1E5DD76A208;
  qword_1E5DD76A208 = v46;
  v46 = v29;
  sub_1E5DCE66E40(qword_1E5DD769E88 + 24 * v2 + 24, xmmword_1E5DD769E90);
  sub_1E5DCC3DF40(xmmword_1E5DD769E90 - 24);
  *(_QWORD *)&xmmword_1E5DD769E90 = xmmword_1E5DD769E90 - 24;
  HIBYTE(word_1E5DD769EDC) = 1;
  sub_1E5DCC0E9C0((__int64)&v42);
  sub_1E5DCC0EC70((LPVOID *)&v40);
  v30 = lpMem;
  v31 = *((_QWORD **)lpMem + 1);
  if ( !*((_BYTE *)v31 + 25) )
  {
    do
    {
      sub_1E5DCC633E0((__int64)&lpMem, (__int64)&lpMem, v31[2]);
      v32 = v31;
      v33 = v31;
      v31 = (_QWORD *)*v31;
      std::string::_Tidy_deallocate((__int64)(v33 + 5));
      operator_delete(v32);
    }
    while ( !*((_BYTE *)v31 + 25) );
    v30 = lpMem;
  }
  return operator_delete(v30);
}

