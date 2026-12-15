// RVA 0x39c400  size 901 B  kind function
// class -
// symbol sub_1E5DCF9C400  category unclassified
// body is Hex-Rays output, unmodified: 0039c400.c
// RVA 0x39C400  EA 0x1E5DCF9C400  size 901
// name sub_1E5DCF9C400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C400(__int64 a1, unsigned __int8 **a2, unsigned __int8 *a3, int a4)
{
  unsigned __int8 *v4; // rax
  unsigned __int8 *v6; // r12
  unsigned __int64 v7; // r15
  char v9; // si
  unsigned __int8 *v10; // rdi
  unsigned __int64 v11; // r14
  __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  unsigned __int8 v14; // cl
  unsigned __int64 v15; // rcx
  unsigned __int8 v16; // cl
  unsigned __int64 v17; // rcx
  unsigned __int8 v18; // cl
  int v19; // eax
  int v20; // ecx
  bool v21; // zf
  unsigned __int8 *v22; // rdi
  __int64 v23; // rbp
  __int64 v24; // rsi
  unsigned __int8 *v25; // rax
  const void *v26; // r14
  unsigned int v27; // esi
  char *v28; // rdi
  int v29; // eax
  const void *v30; // rbp
  int v31; // ecx
  __int64 result; // rax

  v4 = a2[7];
  v6 = nullptr;
  v7 = (unsigned __int64)&a3[a4];
  *a2 = a3;
  a2[2] = (unsigned __int8 *)v7;
  *((_DWORD *)a2 + 6) = 0;
  v9 = 0;
  ((void (__fastcall *)(unsigned __int8 **))v4)(a2);
  v10 = *a2;
  if ( (unsigned __int64)*a2 < v7 )
  {
    v11 = 0xA0000000A0000001uLL;
    while ( 1 )
    {
      v12 = 0x1000832100003601LL;
      if ( *v10 == 101 )
      {
        if ( v10 + 6 == (unsigned __int8 *)v7
          || (unsigned __int64)(v10 + 6) < v7
          && ((v13 = v10[5], (unsigned __int8)v13 <= 0x3Cu) && _bittest64(&v12, v13)
           || (v14 = v13 - 62, v14 <= 0x3Fu) && _bittest64((const __int64 *)&v11, v14)) )
        {
          if ( !(unsigned int)sub_1E5DD16BE50(v10, "eexec", 5) )
            return *((unsigned int *)a2 + 6);
        }
      }
      if ( *v10 == 99 )
      {
        if ( v10 + 10 == (unsigned __int8 *)v7
          || (unsigned __int64)(v10 + 10) < v7
          && ((v15 = v10[9], (unsigned __int8)v15 <= 0x3Cu) && _bittest64(&v12, v15)
           || (v16 = v15 - 62, v16 <= 0x3Fu) && _bittest64((const __int64 *)&v11, v16)) )
        {
          if ( !(unsigned int)sub_1E5DD16BE50(v10, "closefile", 9) )
            return *((unsigned int *)a2 + 6);
        }
      }
      if ( *v10 == 70 )
      {
        if ( v10 + 14 == (unsigned __int8 *)v7
          || (unsigned __int64)(v10 + 14) < v7
          && ((v17 = v10[13], (unsigned __int8)v17 <= 0x3Cu) && _bittest64(&v12, v17)
           || (v18 = v17 - 62, v18 <= 0x3Fu) && _bittest64((const __int64 *)&v11, v18)) )
        {
          if ( !(unsigned int)sub_1E5DD16BE50(v10, "FontDirectory", 13) )
          {
            v19 = *((_DWORD *)a2 + 165);
            if ( (v19 & 1) != 0 )
              *((_DWORD *)a2 + 165) = v19 | 2;
            *a2 += 13;
            goto LABEL_66;
          }
        }
      }
      v20 = *v10;
      if ( (unsigned int)(v20 - 48) < 0xA )
      {
        v6 = v10;
        ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2);
        if ( *((_DWORD *)a2 + 6) )
          return *((unsigned int *)a2 + 6);
        v9 = 1;
        goto LABEL_66;
      }
      if ( (_BYTE)v20 == 82 )
        break;
      if ( (_BYTE)v20 == 45 )
      {
        if ( (unsigned __int64)(v10 + 6) < v7 )
        {
          v21 = v10[1] == 124;
LABEL_36:
          if ( v21 && v9 )
          {
            v22 = a2[2];
            *a2 = v6;
            v23 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 80LL);
            ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
            if ( *a2 >= v22
              || (unsigned int)**a2 - 48 >= 0xA
              || (v24 = ((int (__fastcall *)(unsigned __int8 **))a2[9])(a2),
                  ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2),
                  (int)v24 < 0)
              || v24 >= v22 - *a2 - 1 )
            {
              if ( !v23 )
                *((_DWORD *)a2 + 6) = 3;
              return 3;
            }
            v21 = *((_DWORD *)a2 + 6) == 0;
            *a2 += (int)v24 + 1;
            if ( !v21 )
              return 3;
            goto LABEL_65;
          }
        }
LABEL_64:
        ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2);
        if ( *((_DWORD *)a2 + 6) )
          return *((unsigned int *)a2 + 6);
        goto LABEL_65;
      }
      if ( (_BYTE)v20 != 47 || (unsigned __int64)(v10 + 2) >= v7 )
        goto LABEL_64;
      v25 = a2[8];
      v26 = v10 + 1;
      *a2 = v10 + 1;
      ((void (__fastcall *)(unsigned __int8 **))v25)(a2);
      if ( *((_DWORD *)a2 + 6) )
        return *((unsigned int *)a2 + 6);
      v27 = *(_DWORD *)a2 - (_DWORD)v26;
      if ( v27 - 1 <= 0x14 && (unsigned __int64)*a2 < v7 )
      {
        v28 = (char *)&unk_1E5DD197C20;
        v29 = 7;
        while ( 1 )
        {
          if ( v29 == v27 )
          {
            v30 = *((const void **)v28 + 1);
            if ( !memcmp(v26, v30, v27) )
              break;
          }
          v29 = *((_DWORD *)v28 + 14);
          v28 += 56;
          if ( !v29 )
          {
            v11 = 0xA0000000A0000001uLL;
            goto LABEL_65;
          }
        }
        v31 = *((_DWORD *)a2 + 165);
        if ( (((v31 & 1) + 1) & *((_DWORD *)v28 + 12)) != 0
          && ((v31 & 2) == 0 || !(unsigned int)sub_1E5DD16BEE0(v30, "CharStrings")) )
        {
          result = sub_1E5DCF9CA30(a1, a2, v28);
          *((_DWORD *)a2 + 6) = result;
          if ( (_DWORD)result )
          {
            if ( (_BYTE)result != 0xA2 )
              return result;
            *((_DWORD *)a2 + 6) = 0;
          }
        }
      }
      v11 = 0xA0000000A0000001uLL;
LABEL_65:
      v9 = 0;
LABEL_66:
      ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
      v10 = *a2;
      if ( (unsigned __int64)*a2 >= v7 )
        return *((unsigned int *)a2 + 6);
    }
    if ( (unsigned __int64)(v10 + 6) < v7 )
    {
      v21 = v10[1] == 68;
      goto LABEL_36;
    }
    goto LABEL_64;
  }
  return *((unsigned int *)a2 + 6);
}

