// RVA 0x67850  size 1194 B  kind function
// class -
// symbol sub_1E5DCC67850  category unclassified
// body is Hex-Rays output, unmodified: 00067850.c
// RVA 0x67850  EA 0x1E5DCC67850  size 1194
// name sub_1E5DCC67850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC67850()
{
  char *v0; // r12
  char *v1; // r14
  __int64 v2; // r14
  unsigned int v3; // eax
  unsigned __int64 v4; // rbx
  __int128 *v5; // rsi
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rdi
  void *v8; // r15
  __int128 *v9; // rsi
  __int64 *v10; // rbx
  void (__fastcall *v11)(__int64, __int128 *); // r15
  unsigned __int64 v12; // rsi
  __int128 *v13; // r14
  unsigned __int64 v14; // rdi
  __int64 **v15; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v18; // rcx
  _BYTE *v19; // rax
  __int128 v21; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-41h]
  __int64 v23; // [rsp+60h] [rbp-39h]
  __int128 v24; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-21h]
  __int64 v26; // [rsp+80h] [rbp-19h]
  _QWORD v27[2]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-1h]
  unsigned __int64 v29; // [rsp+A0h] [rbp+7h]
  unsigned int v30; // [rsp+100h] [rbp+67h]
  void *v31; // [rsp+108h] [rbp+6Fh]
  __int64 v32; // [rsp+110h] [rbp+77h]
  char *v33; // [rsp+118h] [rbp+7Fh]

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2F9E60) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = (char *)qword_1E5DD76B368;
  v1 = (char *)xmmword_1E5DD76B370;
  v33 = (char *)xmmword_1E5DD76B370;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD76B370 - (_QWORD)qword_1E5DD76B368) >> 4) )
  {
    if ( qword_1E5DD76B368 == (LPVOID)xmmword_1E5DD76B370 )
      return sub_1E5DD0A02D0(&unk_1E5DD2F9E60);
    do
    {
      v2 = sub_1E5DCC571E0(*((_QWORD *)v0 + 5));
      v32 = v2;
      if ( sub_1E5DCC56EB0(v2) )
      {
        v3 = *((_DWORD *)v0 + 8);
        v30 = v3;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v4 = *((_QWORD *)v0 + 2);
        v5 = (__int128 *)v0;
        if ( *((_QWORD *)v0 + 3) > 0xFu )
          v5 = *(__int128 **)v0;
        if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v4 > 0xF )
        {
          v6 = v4 | 0xF;
          v7 = v4 | 0xF;
          if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v6 < 0x16 )
              v6 = 22;
          }
          else
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v8 = (void *)operator_new(v6 + 1);
          v31 = v8;
          *(_QWORD *)&v24 = v8;
          v25 = v4;
          v26 = v6;
          memmove(v8, v5, v4 + 1);
          v3 = v30;
        }
        else
        {
          v25 = *((_QWORD *)v0 + 2);
          v6 = 15;
          v26 = 15;
          v24 = *v5;
          v7 = v4 | 0xF;
          v8 = (void *)v24;
          v31 = (void *)v24;
        }
        sub_1E5DCC55970(v2, v3);
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v9 = &v24;
        if ( v6 > 0xF )
          v9 = (__int128 *)v8;
        if ( v4 > 0xF )
        {
          if ( v7 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v7 < 0x16 )
              v7 = 22;
          }
          else
          {
            v7 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v21 = operator_new(v7 + 1);
          v22 = v4;
          v23 = v7;
          memmove((void *)v21, v9, v4 + 1);
        }
        else
        {
          v22 = v4;
          v23 = 15;
          v21 = *v9;
        }
        sub_1E5DCC55850(v2, &v21);
        if ( (unsigned int)sub_1E5DCC55730(v2, 1u, 0) )
        {
          sub_1E5DCC557E0(v27, v2, 0xFFFFFFFF);
          sub_1E5DCC55E80(v2, 1u);
          v10 = *(__int64 **)qword_1E5DD769510;
          if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769510 + 25LL) )
          {
            do
            {
              v11 = (void (__fastcall *)(__int64, __int128 *))v10[8];
              v21 = 0;
              v22 = 0;
              v23 = 0;
              v12 = v28;
              v13 = (__int128 *)v27;
              if ( v29 > 0xF )
                v13 = (__int128 *)v27[0];
              if ( v28 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v28 > 0xF )
              {
                v14 = v28 | 0xF;
                if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v14 < 0x16 )
                    v14 = 22;
                }
                else
                {
                  v14 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v21 = operator_new(v14 + 1);
                v22 = v12;
                v23 = v14;
                memmove((void *)v21, v13, v12 + 1);
              }
              else
              {
                v22 = v28;
                v23 = 15;
                v21 = *v13;
              }
              v2 = v32;
              v11(v32, &v21);
              v15 = (__int64 **)v10[2];
              if ( *((_BYTE *)v15 + 25) )
              {
                for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
                {
                  if ( v10 != (__int64 *)i[2] )
                    break;
                  v10 = i;
                }
                v10 = i;
              }
              else
              {
                v10 = (__int64 *)v10[2];
                for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                  v10 = j;
              }
            }
            while ( !*((_BYTE *)v10 + 25) );
            v8 = v31;
          }
          if ( v29 > 0xF )
          {
            v18 = (void *)v27[0];
            if ( v29 + 1 >= 0x1000 )
            {
              v18 = *(void **)(v27[0] - 8LL);
              if ( (unsigned __int64)(v27[0] - (_QWORD)v18 - 8LL) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v18);
          }
        }
        sub_1E5DCC530D0(v2, v30);
        if ( v6 > 0xF )
        {
          v19 = v8;
          if ( v6 + 1 >= 0x1000 )
          {
            v8 = *((void **)v8 - 1);
            if ( (unsigned __int64)(v19 - (_BYTE *)v8 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v8);
        }
      }
      v0 += 48;
    }
    while ( v0 != v33 );
    v1 = (char *)xmmword_1E5DD76B370;
    v0 = (char *)qword_1E5DD76B368;
  }
  if ( v0 != v1 )
  {
    do
    {
      std::string::_Tidy_deallocate((__int64)v0);
      v0 += 48;
    }
    while ( v0 != v1 );
    *(_QWORD *)&xmmword_1E5DD76B370 = qword_1E5DD76B368;
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2F9E60);
}

