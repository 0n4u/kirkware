// RVA 0x25f1a0  size 747 B  kind function
// class -
// symbol sub_1E5DCE5F1A0  category unknown
// body is Hex-Rays output, unmodified: 0025f1a0.c
// RVA 0x25F1A0  EA 0x1E5DCE5F1A0  size 747
// name sub_1E5DCE5F1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE5F1A0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rax
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _BYTE *v14; // rdi
  _BYTE *v15; // rbp
  char v16; // si
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  char *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rdi
  __int64 result; // rax
  int v27; // ecx
  __int128 v28; // [rsp+30h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-28h]
  __int128 v30; // [rsp+48h] [rbp-20h] BYREF
  __int64 v31; // [rsp+58h] [rbp-10h]

  v5 = (_QWORD *)xmmword_1E5DD769E90;
  v6 = qword_1E5DD769E88;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    do
    {
      sub_1E5DCC3DF40(v6);
      v6 += 24;
    }
    while ( (_QWORD *)v6 != v5 );
    v5 = (_QWORD *)qword_1E5DD769E88;
    *(_QWORD *)&xmmword_1E5DD769E90 = qword_1E5DD769E88;
  }
  v28 = 0;
  v7 = 0;
  v29 = 0;
  if ( v5 == *((_QWORD **)&xmmword_1E5DD769E90 + 1) )
  {
    sub_1E5DCE67690(&qword_1E5DD769E88, v5, &v28);
    v8 = v29;
    v9 = (char *)v28;
  }
  else
  {
    v8 = 0;
    v9 = nullptr;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    *(_QWORD *)&xmmword_1E5DD769E90 = xmmword_1E5DD769E90 + 24;
  }
  if ( v9 )
  {
    v10 = 4 * ((v8 - (__int64)v9) >> 2);
    v11 = v9;
    if ( v10 >= 0x1000 )
    {
      v9 = *((char **)v9 - 1);
      if ( (unsigned __int64)(v11 - v9 - 8) > 0x1F )
LABEL_41:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  v12 = a2;
  if ( a2[3] <= 0xFu )
  {
    v14 = a2;
    v13 = a2;
  }
  else
  {
    v12 = (_QWORD *)*a2;
    v13 = (_QWORD *)*a2;
    v14 = (_BYTE *)*a2;
  }
  v15 = (char *)v13 + a2[2];
  if ( v12 != (_QWORD *)v15 )
  {
    v16 = BYTE8(v28);
    do
    {
      if ( *v14 != 13 )
      {
        if ( *v14 == 10 )
        {
          v30 = 0;
          v31 = 0;
          v17 = xmmword_1E5DD769E90;
          if ( (_QWORD)xmmword_1E5DD769E90 == *((_QWORD *)&xmmword_1E5DD769E90 + 1) )
          {
            sub_1E5DCE67690(&qword_1E5DD769E88, xmmword_1E5DD769E90, &v30);
            v18 = v31;
            v19 = (char *)v30;
          }
          else
          {
            v18 = 0;
            v19 = nullptr;
            *(_QWORD *)xmmword_1E5DD769E90 = 0;
            *(_QWORD *)(v17 + 8) = 0;
            *(_QWORD *)(v17 + 16) = 0;
            *(_QWORD *)&xmmword_1E5DD769E90 = xmmword_1E5DD769E90 + 24;
          }
          if ( v19 )
          {
            v20 = 4 * ((v18 - (__int64)v19) >> 2);
            v21 = v19;
            if ( v20 >= 0x1000 )
            {
              v19 = *((char **)v19 - 1);
              if ( (unsigned __int64)(v21 - v19 - 8) > 0x1F )
                goto LABEL_41;
            }
            operator_delete(v19);
          }
        }
        else
        {
          v22 = xmmword_1E5DD769E90 - 24;
          LOBYTE(v28) = *v14;
          DWORD1(v28) = 0;
          v16 &= 0xF8u;
          BYTE8(v28) = v16;
          v23 = *(_QWORD *)(xmmword_1E5DD769E90 - 24 + 8);
          if ( v23 == *(_QWORD *)(xmmword_1E5DD769E90 - 24 + 16) )
          {
            sub_1E5DCE67830(v22, v23, &v28, a4);
          }
          else
          {
            *(_QWORD *)v23 = v28;
            *(_DWORD *)(v23 + 8) = DWORD2(v28);
            *(_QWORD *)(v22 + 8) += 12LL;
          }
        }
      }
      ++v14;
    }
    while ( v14 != v15 );
  }
  word_1E5DD769EDC = 257;
  v24 = xmmword_1E5DD769EC0;
  v25 = qword_1E5DD769EB8;
  if ( qword_1E5DD769EB8 != (_QWORD)xmmword_1E5DD769EC0 )
  {
    do
    {
      std::string::_Tidy_deallocate(v25 + 48);
      std::string::_Tidy_deallocate(v25);
      v25 += 144;
    }
    while ( v25 != v24 );
    *(_QWORD *)&xmmword_1E5DD769EC0 = qword_1E5DD769EB8;
  }
  dword_1E5DD769ED0 = 0;
  result = (unsigned int)qword_1E5DD769EEC;
  if ( (int)qword_1E5DD769EEC > 0 )
    result = 0;
  v27 = HIDWORD(qword_1E5DD769EEC);
  if ( SHIDWORD(qword_1E5DD769EEC) < (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
    v27 = -1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( (int)result > 0 )
    v7 = result;
  LODWORD(qword_1E5DD769EEC) = v7;
  if ( v7 < v27 )
    v7 = v27;
  HIDWORD(qword_1E5DD769EEC) = v7;
  byte_1E5DD76A1C8 = 1;
  return result;
}

