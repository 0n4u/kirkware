// RVA 0x86DC0  EA 0x1E5DCC86DC0  size 566
// name sub_1E5DCC86DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC86DC0(unsigned __int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 *v8; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rbp
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rcx
  unsigned __int64 *v18; // r14
  __int64 v19; // rcx
  unsigned __int8 *v20; // rdx
  int v21; // eax
  int *v22; // rcx
  unsigned __int8 **v23; // rcx
  unsigned __int8 *v24; // rdx
  int v25; // eax

  a1[2] = 0;
  a1[3] = 15;
  v6 = *a2;
  while ( 1 )
  {
    if ( !*((_BYTE *)a2 + 8) )
    {
      sub_1E5DCC89470(a2);
      v6 = *a2;
    }
    if ( !*((_BYTE *)a3 + 8) )
      sub_1E5DCC89470(a3);
    v7 = *a3;
    if ( v6 )
      break;
    if ( !v7 )
      goto LABEL_8;
LABEL_12:
    v10 = a1[3];
    v11 = a1[2];
    if ( v11 == v10 )
    {
      if ( v11 == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v12 = a1;
      if ( v10 > 0xF )
        v12 = (unsigned __int64 *)*a1;
      v13 = (v11 + 1) | 0xF;
      if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
        {
          v14 = v10 + (v10 >> 1);
          v10 = v13;
          if ( v13 < v14 )
            v10 = v14;
        }
        else
        {
          v10 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v15 = sub_1E5DCC108E0(v10 + 1);
      sub_1E5DD16B4D0(v15, v12, a1[2]);
      v16 = a1[3];
      if ( v16 > 0xF )
      {
        v17 = (_QWORD *)*a1;
        if ( v16 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
          v17 = (_QWORD *)*(v17 - 1);
        }
        sub_1E5DD09C290(v17);
      }
      *a1 = v15;
      a1[3] = v10;
    }
    v18 = a1;
    if ( v10 > 0xF )
      v18 = (unsigned __int64 *)*a1;
    if ( !*((_BYTE *)a2 + 8) )
    {
      v19 = *a2;
      if ( !*a2
        || ((v20 = **(unsigned __int8 ***)(v19 + 56)) == nullptr || **(int **)(v19 + 80) <= 0
          ? (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19))
          : (v21 = *v20),
            v21 == -1) )
      {
        *a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v21;
      }
    }
    *((_BYTE *)v18 + a1[2]++) = *((_BYTE *)a2 + 9);
    v6 = *a2;
    if ( !*a2
      || (!**(_QWORD **)(v6 + 56) || (v22 = *(int **)(v6 + 80), *v22 <= 0)
        ? (v25 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 56LL))(*a2))
        : (--*v22, v23 = *(unsigned __int8 ***)(v6 + 56), v24 = *v23, ++*v23, v25 = *v24),
          v25 == -1) )
    {
      *a2 = 0;
      *((_BYTE *)a2 + 8) = 1;
      v6 = 0;
    }
    else
    {
      *((_BYTE *)a2 + 8) = 0;
    }
  }
  if ( !v7 )
    goto LABEL_12;
LABEL_8:
  v8 = a1;
  if ( a1[3] > 0xF )
    v8 = (unsigned __int64 *)*a1;
  result = a1[2];
  *((_BYTE *)v8 + result) = 0;
  return result;
}

