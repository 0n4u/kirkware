// RVA 0x187b70  size 1312 B  kind function
// class -
// symbol sub_1E5DCD87B70  category unclassified
// body is Hex-Rays output, unmodified: 00187b70.c
// RVA 0x187B70  EA 0x1E5DCD87B70  size 1312
// name sub_1E5DCD87B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD87B70(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 v3; // r12
  void *v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rdi
  unsigned int v15; // r14d
  LPVOID *v16; // rax
  size_t *v17; // r8
  LPVOID *v18; // rdx
  char *v19; // rdi
  unsigned __int64 v20; // r14
  char *v21; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-89h]
  unsigned __int64 v24; // [rsp+48h] [rbp-81h]
  __int128 v25; // [rsp+50h] [rbp-79h] BYREF
  __int64 v26; // [rsp+60h] [rbp-69h]
  __int64 v27; // [rsp+68h] [rbp-61h]
  __int64 v28; // [rsp+70h] [rbp-59h] BYREF
  __int64 v29; // [rsp+78h] [rbp-51h]
  __int128 v30; // [rsp+88h] [rbp-41h] BYREF
  __int64 v31; // [rsp+98h] [rbp-31h]
  __int64 v32; // [rsp+A0h] [rbp-29h]
  __int128 v33; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-11h]
  __int64 v35; // [rsp+C0h] [rbp-9h]
  __int128 v36; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+Fh]
  __int64 v38; // [rsp+E0h] [rbp+17h]
  __int64 v39; // [rsp+140h] [rbp+77h] BYREF
  unsigned __int64 v40; // [rsp+148h] [rbp+7Fh] BYREF

  result = qword_1E5DD3EA778();
  v3 = result;
  if ( (_BYTE)result )
  {
    v4 = (void *)(a1 + 40);
    sub_1E5DCC57020(&v28);
    v5 = v28;
    v6 = v29;
    if ( v28 != v29 )
    {
      do
      {
        v7 = *(_QWORD *)(v5 + 32);
        v30 = 0;
        v31 = 0;
        v32 = 0;
        *(_QWORD *)&v30 = operator_new(0x20u);
        v31 = 17;
        v32 = 31;
        strcpy((char *)v30, "Player.ConCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v7, (size_t *)&v30) )
        {
          qword_1E5DD3EA3C8(v7, "[C]");
          qword_1E5DD3EA3C8(v7, v4);
          v33 = 0;
          v34 = 0;
          v35 = 0;
          *(_QWORD *)&v33 = operator_new(0x20u);
          v34 = 17;
          v35 = 31;
          strcpy((char *)v33, "Player.ConCommand");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v7, (size_t *)&v33, 2u);
        }
        v5 += 40;
      }
      while ( v5 != v6 );
      v8 = v29;
      v9 = v28;
      if ( v28 != v29 )
      {
        do
        {
          v10 = *(_QWORD *)(v9 + 32);
          v36 = 0;
          v37 = 0;
          v38 = 0;
          *(_QWORD *)&v36 = operator_new(0x20u);
          v37 = 17;
          v38 = 31;
          strcpy((char *)v36, "Player.ConCommand");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v10, (size_t *)&v36) )
          {
            qword_1E5DD3EA3C8(v10, "[C]");
            qword_1E5DD3EA3C8(v10, v4);
            *(_OWORD *)lpMem = 0;
            v23 = 0;
            v24 = 0;
            lpMem[0] = (LPVOID)operator_new(0x20u);
            v23 = 17;
            v24 = 31;
            strcpy((char *)lpMem[0], "Player.ConCommand");
            v11 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v10, (__int64)lpMem, 2u, 1);
            if ( sub_1E5DCC55C00(v10, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v10, 0xFFFFFFFFLL) )
            {
              sub_1E5DCC55E80(v10, v11);
              memset(v4, 0, 0x400u);
              v3 = 1;
              goto LABEL_20;
            }
            sub_1E5DCC55E80(v10, v11);
          }
          v9 += 40;
        }
        while ( v9 != v8 );
        v12 = v29;
        for ( i = v28; i != v12; i += 40 )
        {
          v14 = *(_QWORD *)(i + 32);
          v25 = 0;
          v26 = 0;
          v27 = 0;
          *(_QWORD *)&v25 = operator_new(0x20u);
          v26 = 17;
          v27 = 31;
          strcpy((char *)v25, "Player.ConCommand");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v14, (size_t *)&v25) )
          {
            qword_1E5DD3EA3C8(v14, "[C]");
            qword_1E5DD3EA3C8(v14, v4);
            v25 = 0;
            v26 = 0;
            v27 = 0;
            *(_QWORD *)&v25 = operator_new(0x20u);
            v26 = 17;
            v27 = 31;
            strcpy((char *)v25, "Player.ConCommand");
            v15 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v14, (__int64)&v25, 2u, 1);
            if ( (unsigned int)qword_1E5DD3EA118(v14, 0xFFFFFFFFLL) )
            {
              sub_1E5DCC557E0(lpMem, v14, 0xFFFFFFFF);
              sub_1E5DCC55E80(v14, v15);
              if ( v23 < 0x3FF )
              {
                sub_1E5DCC36B40(lpMem, 1023 - v23, 0);
              }
              else
              {
                v23 = 1023;
                v16 = lpMem;
                if ( v24 > 0xF )
                  v16 = (LPVOID *)lpMem[0];
                *((_BYTE *)v16 + 1023) = 0;
              }
              memset(v4, 0, 0x400u);
              v39 = 1024;
              v40 = v23;
              v17 = (size_t *)&v39;
              if ( v23 <= 0x400 )
                v17 = &v40;
              v18 = lpMem;
              v19 = (char *)lpMem[0];
              v20 = v24;
              if ( v24 > 0xF )
                v18 = (LPVOID *)lpMem[0];
              memmove(v4, v18, *v17);
              if ( v20 > 0xF )
              {
                v21 = v19;
                if ( v20 + 1 >= 0x1000 )
                {
                  v19 = *((char **)v19 - 1);
                  if ( (unsigned __int64)(v21 - v19 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v19);
              }
              v23 = 0;
              v24 = 15;
              LOBYTE(lpMem[0]) = 0;
            }
          }
        }
      }
    }
LABEL_20:
    sub_1E5DCC0EAC0(&v28);
    return v3;
  }
  return result;
}

