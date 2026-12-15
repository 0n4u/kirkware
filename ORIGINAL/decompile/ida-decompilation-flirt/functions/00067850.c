// RVA 0x67850  EA 0x1E5DCC67850  size 1194
// name sub_1E5DCC67850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC67850()
{
  int v0; // eax
  char *v1; // r12
  char *v2; // r14
  __int64 v3; // r14
  unsigned int v4; // eax
  unsigned __int64 v5; // rbx
  __int128 *v6; // rsi
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rdi
  _QWORD *v9; // r15
  __int128 *v10; // rsi
  __int64 *v11; // rbx
  void (__fastcall *v12)(__int64, __int128 *); // r15
  unsigned __int64 v13; // rsi
  void **v14; // r14
  unsigned __int64 v15; // rdi
  __int64 **v16; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v19; // rcx
  char *v20; // rax
  __int128 v22; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-41h]
  __int64 v24; // [rsp+60h] [rbp-39h]
  __int128 v25; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  void *Src[2]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v29; // [rsp+98h] [rbp-1h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+7h]
  unsigned int v31; // [rsp+100h] [rbp+67h]
  _QWORD *v32; // [rsp+108h] [rbp+6Fh]
  __int64 v33; // [rsp+110h] [rbp+77h]
  char *v34; // [rsp+118h] [rbp+7Fh]

  __ExceptionPtrDestroy(&unk_1E5DD2F9E60);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v1 = (char *)qword_1E5DD76B368;
  v2 = (char *)xmmword_1E5DD76B370;
  v34 = (char *)xmmword_1E5DD76B370;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD76B370 - (_QWORD)qword_1E5DD76B368) >> 4) )
  {
    if ( qword_1E5DD76B368 == (LPVOID)xmmword_1E5DD76B370 )
      return Mtx_unlock((_Mtx_t)&unk_1E5DD2F9E60);
    do
    {
      v3 = sub_1E5DCC571E0(*((_QWORD *)v1 + 5));
      v33 = v3;
      if ( sub_1E5DCC56EB0(v3) )
      {
        v4 = *((_DWORD *)v1 + 8);
        v31 = v4;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v5 = *((_QWORD *)v1 + 2);
        v6 = (__int128 *)v1;
        if ( *((_QWORD *)v1 + 3) > 0xFu )
          v6 = *(__int128 **)v1;
        if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v5 > 0xF )
        {
          v7 = v5 | 0xF;
          v8 = v5 | 0xF;
          if ( (v5 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v7 < 0x16 )
              v7 = 22;
          }
          else
          {
            v7 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v9 = sub_1E5DCC108E0(v7 + 1);
          v32 = v9;
          *(_QWORD *)&v25 = v9;
          v26 = v5;
          v27 = v7;
          memcpy(v9, v6, v5 + 1);
          v4 = v31;
        }
        else
        {
          v26 = *((_QWORD *)v1 + 2);
          v7 = 15;
          v27 = 15;
          v25 = *v6;
          v8 = v5 | 0xF;
          v9 = (_QWORD *)v25;
          v32 = (_QWORD *)v25;
        }
        sub_1E5DCC55970(v3, v4);
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v10 = &v25;
        if ( v7 > 0xF )
          v10 = (__int128 *)v9;
        if ( v5 > 0xF )
        {
          if ( v8 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v8 < 0x16 )
              v8 = 22;
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v22 = sub_1E5DCC108E0(v8 + 1);
          v23 = v5;
          v24 = v8;
          memcpy((void *)v22, v10, v5 + 1);
        }
        else
        {
          v23 = v5;
          v24 = 15;
          v22 = *v10;
        }
        sub_1E5DCC55850(v3, &v22);
        if ( (unsigned int)sub_1E5DCC55730(v3, 1u, 0) )
        {
          sub_1E5DCC557E0(Src, v3, 0xFFFFFFFF);
          sub_1E5DCC55E80(v3, 1u);
          v11 = *(__int64 **)qword_1E5DD769510;
          if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769510 + 25LL) )
          {
            do
            {
              v12 = (void (__fastcall *)(__int64, __int128 *))v11[8];
              v22 = 0;
              v23 = 0;
              v24 = 0;
              v13 = v29;
              v14 = Src;
              if ( v30 > 0xF )
                v14 = (void **)Src[0];
              if ( v29 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v29 > 0xF )
              {
                v15 = v29 | 0xF;
                if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v15 < 0x16 )
                    v15 = 22;
                }
                else
                {
                  v15 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v22 = sub_1E5DCC108E0(v15 + 1);
                v23 = v13;
                v24 = v15;
                memcpy((void *)v22, v14, v13 + 1);
              }
              else
              {
                v23 = v29;
                v24 = 15;
                v22 = *(_OWORD *)v14;
              }
              v3 = v33;
              v12(v33, &v22);
              v16 = (__int64 **)v11[2];
              if ( *((_BYTE *)v16 + 25) )
              {
                for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
                {
                  if ( v11 != (__int64 *)i[2] )
                    break;
                  v11 = i;
                }
                v11 = i;
              }
              else
              {
                v11 = (__int64 *)v11[2];
                for ( j = *v16; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                  v11 = j;
              }
            }
            while ( !*((_BYTE *)v11 + 25) );
            v9 = v32;
          }
          if ( v30 > 0xF )
          {
            v19 = Src[0];
            if ( v30 + 1 >= 0x1000 )
            {
              v19 = *((void **)Src[0] - 1);
              if ( (unsigned __int64)((char *)Src[0] - (char *)v19 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v19);
          }
        }
        sub_1E5DCC530D0(v3, v31);
        if ( v7 > 0xF )
        {
          v20 = (char *)v9;
          if ( v7 + 1 >= 0x1000 )
          {
            v9 = (_QWORD *)*(v9 - 1);
            if ( (unsigned __int64)(v20 - (char *)v9 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v9);
        }
      }
      v1 += 48;
    }
    while ( v1 != v34 );
    v2 = (char *)xmmword_1E5DD76B370;
    v1 = (char *)qword_1E5DD76B368;
  }
  if ( v1 != v2 )
  {
    do
    {
      sub_1E5DCC10CE0((__int64)v1);
      v1 += 48;
    }
    while ( v1 != v2 );
    *(_QWORD *)&xmmword_1E5DD76B370 = qword_1E5DD76B368;
  }
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2F9E60);
}

