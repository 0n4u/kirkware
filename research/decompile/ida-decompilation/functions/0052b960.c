// RVA 0x52B960  EA 0x1E5DD12B960  size 1151
// name sub_1E5DD12B960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B960(__int64 *a1, __int64 a2, unsigned __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  __int64 v5; // r14
  __int64 v7; // rbp
  __int64 v9; // rax
  _DWORD *v10; // rcx
  unsigned __int64 v11; // r12
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  int v14; // r8d
  __int64 *v15; // rsi
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // [rsp+40h] [rbp-38h]
  __int64 v23; // [rsp+80h] [rbp+8h]

  v5 = a4;
  v7 = a2;
  if ( !*a1 )
    return 4294942464LL;
  *a5 = 0;
  v9 = *a1;
  v10 = (_DWORD *)(*a1 + 8);
  if ( v9 )
    LODWORD(v9) = *v10 & 0x1F;
  v11 = (unsigned int)v9;
  if ( !(_DWORD)v9 )
    return 4294941824LL;
  v13 = (unsigned int)*v10;
  v14 = v13 & 0xF000;
  if ( v14 != 4096 )
  {
    if ( v14 == 24576 )
      return sub_1E5DD12CE40(a1[10], a2, a3, a4, a3, (__int64)a5);
    if ( v14 == 36864 )
      return sub_1E5DD12DC80(a1[10], a2, a3, a4, a3, (__int64)a5);
    if ( BYTE2(v13) == 77 )
    {
      *a5 = a3;
      return sub_1E5DD12E3A0(a1[10], a3, a2);
    }
    if ( a2 != a4 || !a1[6] && !(a3 % (unsigned int)v9) )
    {
      v15 = a1 + 6;
      if ( v14 == 0x2000 )
      {
        v16 = *((_DWORD *)a1 + 3);
        if ( !v16 )
        {
          v17 = a1[6];
          v18 = (unsigned int)v9 - v17;
          if ( a1[2] )
          {
            if ( a3 > v18 )
            {
              v15 = a1 + 6;
              goto LABEL_25;
            }
            goto LABEL_40;
          }
          if ( a3 < v18 )
            goto LABEL_40;
        }
        if ( v16 != 1 || (v17 = a1[6], a3 >= v11 - v17) )
        {
LABEL_25:
          v19 = *v15;
          if ( *v15 )
          {
            v23 = v11 - v19;
            sub_1E5DD16B4D0((char *)a1 + v19 + 32, v7, v11 - v19);
            result = (*((__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64 *, __int64 *, __int64))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(*a1 + 8) >> 26) & 0x1F))
                      + 2))(
                       a1[10],
                       *((unsigned int *)a1 + 3),
                       v11,
                       a1 + 7,
                       a1 + 4,
                       v5);
            if ( (_DWORD)result )
              return result;
            *a5 += v11;
            v5 += v11;
            v7 += v23;
            a3 -= v23;
            *v15 = 0;
            v15 = a1 + 6;
          }
          if ( a3 )
          {
            v22 = a3 % v11;
            v20 = a3 % v11;
            if ( !(a3 % v11) && !*((_DWORD *)a1 + 3) )
            {
              if ( a1[2] )
              {
                v20 = v11;
                v22 = v11;
              }
            }
            sub_1E5DD16B4D0(a1 + 4, a3 + v7 - v20, v20);
            *v15 = v22 + a1[6];
            v21 = a3 - v22;
            if ( v21 )
            {
              result = (*((__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64 *, __int64, __int64))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(*a1 + 8) >> 26) & 0x1F))
                        + 2))(
                         a1[10],
                         *((unsigned int *)a1 + 3),
                         v21,
                         a1 + 7,
                         v7,
                         v5);
              if ( (_DWORD)result )
                return result;
              *a5 += v21;
            }
          }
          return 0;
        }
LABEL_40:
        sub_1E5DD16B4D0((char *)a1 + v17 + 32, v7, a3);
        *v15 += a3;
        return 0;
      }
      switch ( v13 & 0xF000 )
      {
        case 0x3000uLL:
          result = (*((__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64 *, __int64 *, __int64, __int64))*(&off_1E5DD2F9CA0 + ((v13 >> 26) & 0x1F))
                    + 3))(
                     a1[10],
                     *((unsigned int *)a1 + 3),
                     a3,
                     a1 + 6,
                     a1 + 7,
                     a2,
                     a4);
          if ( (_DWORD)result )
            return result;
          goto LABEL_56;
        case 0x4000uLL:
          result = (*((__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, __int64 *, __int64, __int64))*(&off_1E5DD2F9CA0 + ((v13 >> 26) & 0x1F))
                    + 4))(
                     a1[10],
                     a3,
                     a1 + 6,
                     a1 + 7,
                     a2,
                     a4);
          if ( (_DWORD)result )
            return result;
          goto LABEL_56;
        case 0x5000uLL:
          result = (*((__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, __int64 *, __int64 *, __int64, __int64))*(&off_1E5DD2F9CA0 + ((v13 >> 26) & 0x1F))
                    + 5))(
                     a1[10],
                     a3,
                     a1 + 6,
                     a1 + 7,
                     a1 + 4,
                     a2,
                     a4);
          if ( (_DWORD)result )
            return result;
          goto LABEL_56;
        case 0xA000uLL:
          if ( !*v15 )
          {
            result = (*((__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64 *, __int64, __int64))*(&off_1E5DD2F9CA0 + ((v13 >> 26) & 0x1F))
                      + 6))(
                       a1[10],
                       *((unsigned int *)a1 + 3),
                       a3,
                       a1 + 7,
                       a2,
                       a4);
            if ( (_DWORD)result )
              return result;
LABEL_56:
            *a5 = a3;
            return 0;
          }
          break;
        case 0x7000uLL:
          result = (*((__int64 (__fastcall **)(__int64, unsigned __int64, __int64))*(&off_1E5DD2F9CA0
                                                                                   + ((v13 >> 26) & 0x1F))
                    + 7))(
                     a1[10],
                     a3,
                     a2);
          if ( (_DWORD)result )
            return result;
          goto LABEL_56;
      }
      return 4294942592LL;
    }
    return 4294942464LL;
  }
  if ( a3 != (unsigned int)v9 )
    return 4294942080LL;
  *a5 = a3;
  result = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64))*(&off_1E5DD2F9CA0
                                                                 + ((*(_DWORD *)(*a1 + 8) >> 26) & 0x1F))
            + 1))(
             a1[10],
             *((unsigned int *)a1 + 3),
             a2);
  if ( !(_DWORD)result )
    return 0;
  return result;
}

