// RVA 0xe3ee0  size 467 B  kind function
// class -
// symbol sub_1E5DCCE3EE0  category unclassified
// body is Hex-Rays output, unmodified: 000e3ee0.c
// RVA 0xE3EE0  EA 0x1E5DCCE3EE0  size 467
// name sub_1E5DCCE3EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE3EE0(unsigned int *a1, char *a2, unsigned __int64 a3)
{
  __int64 result; // rax
  int v7; // r13d
  char *v8; // r14
  char v9; // si
  __int64 v10; // rcx
  char v11; // al
  unsigned __int8 *v12; // rdi
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int8 *v15; // rdx
  unsigned int *v16; // rcx
  unsigned __int8 *v17; // r8
  __int16 v18; // cx
  unsigned int v19; // ecx
  _BYTE v20[32]; // [rsp+20h] [rbp-48h] BYREF

  if ( !a1[1] )
  {
    sub_1E5DCCD9BF0((__int64)v20, (__int64)"current state is empty");
    sub_1E5DD0BE040(v20, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCCE40B2LL);
  }
  result = *a1;
  if ( !(_DWORD)result || (unsigned int)(result - 1) <= 2 )
  {
    *a1 = 2;
    result = 2;
    if ( a3 )
    {
      v7 = 3983;
      v8 = a2;
      while ( 1 )
      {
        v9 = *v8;
        if ( *((_BYTE *)a1 + 88) )
        {
          v10 = (*((_QWORD *)a1 + 13))++ & 3LL;
          v9 ^= *((_BYTE *)a1 + v10 + 96);
        }
        v11 = *((_BYTE *)a1 + 20);
        if ( v11 == 1 )
          goto LABEL_11;
        if ( !v11 )
          break;
        if ( v11 == 8 )
        {
          v12 = (unsigned __int8 *)(a1 + 12);
          if ( *((_QWORD *)a1 + 8) != *((_QWORD *)a1 + 5) )
          {
            sub_1E5DCC29E30((void **)a1 + 6, v9);
            v13 = *((_QWORD *)a1 + 8);
            if ( v13 == *((_QWORD *)a1 + 5) )
            {
              v14 = 0;
              if ( *((_QWORD *)a1 + 9) <= 0xFu )
              {
                v15 = (unsigned __int8 *)(a1 + 12);
                v16 = a1 + 12;
              }
              else
              {
                v15 = *(unsigned __int8 **)v12;
                v16 = *(unsigned int **)v12;
                v12 = *(unsigned __int8 **)v12;
              }
              v17 = (unsigned __int8 *)v16 + v13;
              if ( v12 == v17 )
                goto LABEL_27;
              do
              {
                v18 = *v15++;
                v14 = v18 | (v14 << 8);
              }
              while ( v15 != v17 );
              v19 = v14;
              if ( (unsigned __int16)(v14 - 1000) > 0xBu || (LOWORD(v19) = v14 - 1000, !_bittest(&v7, v19)) )
              {
                if ( (unsigned __int16)(v14 - 3000) > 0x7CFu )
LABEL_27:
                  *a1 = 11;
              }
            }
            goto LABEL_13;
          }
          if ( !sub_1E5DCCE2F80(a1 + 20, v9) )
            goto LABEL_12;
        }
LABEL_13:
        *v8 = v9;
        result = *a1;
        if ( (_DWORD)result == 2 && ++v8 - a2 < a3 )
          continue;
        return result;
      }
      if ( a1[2] != 1 )
        goto LABEL_13;
LABEL_11:
      if ( sub_1E5DCCE2F80(a1 + 20, v9) )
        goto LABEL_13;
LABEL_12:
      *a1 = 12;
      goto LABEL_13;
    }
  }
  return result;
}

