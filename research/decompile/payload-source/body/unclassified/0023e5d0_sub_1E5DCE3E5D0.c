// RVA 0x23e5d0  size 504 B  kind function
// class -
// symbol sub_1E5DCE3E5D0  category unclassified
// body is Hex-Rays output, unmodified: 0023e5d0.c
// RVA 0x23E5D0  EA 0x1E5DCE3E5D0  size 504
// name sub_1E5DCE3E5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE3E5D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  char *v3; // rsi
  _QWORD *result; // rax
  char **v5; // rdi
  __int64 v6; // rbx
  char *v7; // rdx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // r14
  __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r15
  char *v15; // r12
  char *v16; // r8
  char *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *v20; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h]
  char *v24; // [rsp+A0h] [rbp+18h]

  v2 = a1;
  *(_OWORD *)lpMem = 0;
  v22 = 0;
  sub_1E5DCE35170(*(_QWORD *)(a1 + 8), a2, (const void **)lpMem);
  v3 = (char *)lpMem[0];
  result = lpMem[1];
  v24 = (char *)lpMem[1];
  if ( lpMem[0] != lpMem[1] )
  {
    v5 = (char **)(v2 + 56);
    do
    {
      v6 = *(_QWORD *)v3;
      *(_BYTE *)(*(_QWORD *)v3 + 18LL) = 1;
      v7 = *v5;
      v8 = *(char **)(v2 + 64);
      result = *v5;
      if ( *v5 == v8 )
      {
LABEL_6:
        v9 = v5[2];
        v10 = v5[1];
        if ( v10 == v9 )
        {
          v11 = (v10 - v7) >> 3;
          if ( v11 == 0x1FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v12 = (v9 - v7) >> 3;
          v13 = v12 >> 1;
          if ( v12 <= 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) )
          {
            v14 = v11 + 1;
            if ( v13 + v12 >= v11 + 1 )
              v14 = v13 + v12;
            if ( v14 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v12, v13);
          }
          else
          {
            v14 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v15 = (char *)operator_new(8 * v14);
          *(_QWORD *)&v15[8 * v11] = v6;
          v16 = v5[1];
          v17 = *v5;
          v18 = v15;
          if ( v10 == v16 )
          {
            v19 = v16 - v17;
          }
          else
          {
            memmove(v15, v17, v10 - v17);
            v19 = v5[1] - v10;
            v18 = &v15[8 * v11 + 8];
            v17 = v10;
          }
          memmove(v18, v17, v19);
          result = (_QWORD *)sub_1E5DCC50890((__int64)v5, (__int64)v15, v11 + 1, v14);
          v2 = a1;
        }
        else
        {
          *(_QWORD *)v10 = v6;
          v5[1] += 8;
        }
      }
      else
      {
        while ( *result != v6 )
        {
          if ( ++result == (_QWORD *)v8 )
            goto LABEL_6;
        }
      }
      v3 += 8;
    }
    while ( v3 != v24 );
    v3 = (char *)lpMem[0];
  }
  if ( v3 )
  {
    v20 = v3;
    if ( ((v22 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v3 = *((char **)v3 - 1);
      if ( (unsigned __int64)(v20 - v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return (_QWORD *)operator_delete(v3);
  }
  return result;
}

