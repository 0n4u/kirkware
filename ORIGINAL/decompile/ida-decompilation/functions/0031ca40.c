// RVA 0x31CA40  EA 0x1E5DCF1CA40  size 803
// name sub_1E5DCF1CA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1CA40(__int64 a1, __int128 *a2)
{
  unsigned __int64 v4; // r8
  char *v5; // r15
  char *v6; // r12
  char *v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  char v16; // al
  char v17; // al
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  char *v20; // rdx
  char *v21; // r11
  char *v22; // rcx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r10
  bool v26; // zf
  char v27; // al
  void *v28; // rcx
  void *v29; // rcx
  char *v30; // rax
  __int128 v32; // [rsp+40h] [rbp-49h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-39h] BYREF
  char *v34; // [rsp+58h] [rbp-31h]
  __int64 v35; // [rsp+60h] [rbp-29h]
  __int128 v36; // [rsp+68h] [rbp-21h] BYREF
  __int128 v37; // [rsp+78h] [rbp-11h]
  __int128 v38; // [rsp+88h] [rbp-1h] BYREF
  __int128 v39; // [rsp+98h] [rbp+Fh]
  int v40; // [rsp+F8h] [rbp+6Fh] BYREF

  v40 = 0;
  sub_1E5DCC10B00(a1, &v40);
  v32 = *a2;
  sub_1E5DCF1C750(&lpMem, &v32);
  v5 = (char *)lpMem;
  v6 = v34;
  if ( lpMem != v34 )
  {
    do
    {
      v7 = *(char **)v5;
      v8 = *((_QWORD *)v5 + 1);
      if ( v8 )
      {
        LOBYTE(v4) = 61;
        v9 = sub_1E5DD09F690(*(_QWORD *)v5, &v7[v8], v4);
        if ( (char *)v9 != &v7[v8] )
        {
          v10 = v9 - (_QWORD)v7;
          if ( v9 - (_QWORD)v7 != -1 )
          {
            v11 = v9 - (_QWORD)v7;
            if ( v8 < v10 )
              v11 = v8;
            v12 = v7;
            if ( v11 )
            {
              v13 = v11;
              v14 = v11;
              v15 = v11;
              while ( 1 )
              {
                v16 = *v12;
                if ( *v12 != 32 && v16 != 9 )
                  break;
                ++v12;
                if ( v16 == 32 )
                  v14 = v13;
                v11 = v14 - 1;
                v13 = v11;
                --v14;
                v15 = v11;
                if ( !v11 )
                  goto LABEL_19;
              }
              if ( v15 )
              {
                do
                {
                  v17 = v12[v11 - 1];
                  if ( v17 != 32 && v17 != 9 )
                    break;
                  --v11;
                }
                while ( v11 );
              }
            }
LABEL_19:
            v18 = v10 + 1;
            if ( v8 < v18 )
              sub_1E5DCD0E2E0();
            v19 = v8 - v18;
            v20 = &v7[v18];
            v4 = -1;
            if ( v19 != -1 )
              v4 = v19;
            if ( v4 )
            {
              v21 = v20;
              v22 = v20;
              v23 = v4;
              v24 = v4;
              v25 = v4;
              do
              {
                v26 = *v20 == 32;
                if ( *v20 != 32 )
                {
                  if ( *v20 != 9 )
                  {
                    if ( v25 )
                    {
                      do
                      {
                        v27 = v20[v4 - 1];
                        if ( v27 != 32 && v27 != 9 )
                          break;
                        --v4;
                      }
                      while ( v4 );
                    }
                    break;
                  }
                  v26 = 0;
                }
                if ( v26 )
                  v22 = v21;
                v20 = v22 + 1;
                if ( v26 )
                  v24 = v23;
                v4 = v24 - 1;
                v21 = ++v22;
                v23 = v4;
                --v24;
                v25 = v4;
              }
              while ( v4 );
            }
            if ( v11 && v4 )
            {
              v38 = 0;
              v39 = 0;
              sub_1E5DCC0CA90((__int64 *)&v38, (__int64)v20, v4);
              v36 = 0;
              v37 = 0;
              sub_1E5DCC0CA90((__int64 *)&v36, (__int64)v12, v11);
              sub_1E5DCF3B8E0(a1, &v32, &v36, &v38);
              if ( *((_QWORD *)&v37 + 1) > 0xFu )
              {
                v28 = (void *)v36;
                if ( (unsigned __int64)(*((_QWORD *)&v37 + 1) + 1LL) >= 0x1000 )
                {
                  v28 = *(void **)(v36 - 8);
                  if ( (unsigned __int64)(v36 - (_QWORD)v28 - 8) > 0x1F )
                    goto LABEL_56;
                }
                sub_1E5DD09C290(v28);
              }
              if ( *((_QWORD *)&v39 + 1) > 0xFu )
              {
                v29 = (void *)v38;
                if ( (unsigned __int64)(*((_QWORD *)&v39 + 1) + 1LL) >= 0x1000 )
                {
                  v29 = *(void **)(v38 - 8);
                  if ( (unsigned __int64)(v38 - (_QWORD)v29 - 8) > 0x1F )
                    goto LABEL_57;
                }
                sub_1E5DD09C290(v29);
              }
            }
          }
        }
      }
      v5 += 16;
    }
    while ( v5 != v6 );
    v5 = (char *)lpMem;
  }
  if ( v5 )
  {
    v30 = v5;
    if ( ((v35 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v5 = *((char **)v5 - 1);
      if ( (unsigned __int64)(v30 - v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_56:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_57:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCF1CD62LL);
      }
    }
    sub_1E5DD09C290(v5);
  }
  return a1;
}

