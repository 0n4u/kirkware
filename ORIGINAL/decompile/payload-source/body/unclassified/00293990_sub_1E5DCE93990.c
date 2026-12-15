// RVA 0x293990  size 1342 B  kind function
// class -
// symbol sub_1E5DCE93990  category unclassified
// body is Hex-Rays output, unmodified: 00293990.c
// RVA 0x293990  EA 0x1E5DCE93990  size 1342
// name sub_1E5DCE93990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE93990()
{
  __int64 v0; // rcx
  __int64 v1; // r13
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r12d
  int v8; // eax
  int v9; // r14d
  char *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r14
  char *v13; // rsi
  char *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // r12
  char *v23; // rdx
  char *v24; // rcx
  size_t v25; // r8
  unsigned __int64 v26; // rax
  void *v27; // rcx
  __int64 i; // rdi
  __int64 v29; // rcx
  void *v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-78h]
  __int128 v32; // [rsp+38h] [rbp-70h]
  char *v33; // [rsp+48h] [rbp-60h]
  int v34; // [rsp+B0h] [rbp+8h]
  int v35; // [rsp+B8h] [rbp+10h]
  __int64 v36; // [rsp+C0h] [rbp+18h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  if ( dword_1E5DD76C6FC >= 0
    && dword_1E5DD76C6FC < (int)((__int64)(*((_QWORD *)&xmmword_1E5DD76E4D0 + 1) - xmmword_1E5DD76E4D0) >> 6) )
  {
    v0 = (__int64)dword_1E5DD76C6FC << 6;
    v1 = *(_QWORD *)(v0 + xmmword_1E5DD76E4D0 + 40);
    v31 = v1;
    v2 = *(_QWORD *)(v0 + xmmword_1E5DD76E4D0 + 48);
    if ( v1 != v2 )
    {
      v3 = *(int *)(v0 + xmmword_1E5DD76E4D0 + 8);
      if ( (int)v3 >= 0 && (int)v3 < (int)(-1431655765 * ((v2 - v1) >> 3)) )
      {
        v4 = 3 * v3;
        v36 = v4;
        v5 = *(_QWORD *)(v1 + 8 * v4);
        v6 = *(_QWORD *)(v1 + 8 * v4 + 8);
        if ( v5 != v6 )
        {
          v7 = 0;
          do
          {
            v8 = *(_DWORD *)(v5 + 32);
            if ( v7 > v8 )
              v8 = v7;
            v7 = v8;
            v35 = v8;
            v5 += 160;
          }
          while ( v5 != v6 );
          v9 = 0;
          v34 = 0;
          while ( v9 <= v7 )
          {
            v32 = 0;
            v10 = nullptr;
            v33 = nullptr;
            v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(v1 + 8 * v4 + 8) - *(_QWORD *)(v1 + 8 * v4)) >> 5);
            if ( v11 )
            {
              if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v12 = 0x6666666666666668LL * ((__int64)(*(_QWORD *)(v1 + 8 * v4 + 8) - *(_QWORD *)(v1 + 8 * v4)) >> 5);
              v13 = (char *)operator_new(v12);
              memmove(v13, nullptr, 0);
              *(_QWORD *)&v32 = v13;
              v14 = v13;
              *((_QWORD *)&v32 + 1) = v13;
              v10 = &v13[v12];
              v33 = &v13[v12];
              v9 = v34;
              v4 = v36;
            }
            else
            {
              v14 = nullptr;
              v13 = nullptr;
            }
            v15 = *(_QWORD *)(v1 + 8 * v4);
            v16 = *(_QWORD *)(v1 + 8 * v4 + 8);
            v37 = v16;
            while ( v15 != v16 )
            {
              if ( *(_DWORD *)(v15 + 32) == v9 )
              {
                if ( v14 == v10 )
                {
                  v17 = (v14 - v13) >> 3;
                  if ( v17 == 0x1FFFFFFFFFFFFFFFLL )
                    sub_1E5DCC21F50();
                  v18 = v17 + 1;
                  v19 = (v10 - v13) >> 3;
                  v20 = v19 >> 1;
                  if ( v19 <= 0x1FFFFFFFFFFFFFFFLL - (v19 >> 1) )
                  {
                    v26 = v20 + v19;
                    v21 = v17 + 1;
                    if ( v26 >= v18 )
                      v21 = v26;
                    if ( v21 > 0x1FFFFFFFFFFFFFFFLL )
                      sub_1E5DCC05B10(v21, v20);
                  }
                  else
                  {
                    v21 = 0x1FFFFFFFFFFFFFFFLL;
                  }
                  v22 = 8 * v21;
                  v13 = (char *)operator_new(8 * v21);
                  *(_QWORD *)&v13[8 * v17] = v15;
                  v23 = (char *)v32;
                  v24 = v13;
                  if ( v14 == *((char **)&v32 + 1) )
                  {
                    v25 = *((_QWORD *)&v32 + 1) - v32;
                  }
                  else
                  {
                    memmove(v13, (const void *)v32, (size_t)&v14[-v32]);
                    v25 = *((_QWORD *)&v32 + 1) - (_QWORD)v14;
                    v24 = &v13[8 * v17 + 8];
                    v23 = v14;
                  }
                  memmove(v24, v23, v25);
                  v27 = (void *)v32;
                  if ( (_QWORD)v32 )
                  {
                    if ( ((unsigned __int64)&v33[-v32] & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                    {
                      v27 = *(void **)(v32 - 8);
                      if ( (unsigned __int64)(v32 - (_QWORD)v27 - 8) > 0x1F )
                        invalid_parameter_noinfo_noreturn();
                    }
                    operator_delete(v27);
                  }
                  *(_QWORD *)&v32 = v13;
                  v14 = &v13[8 * v18];
                  v10 = &v13[v22];
                  v33 = &v13[v22];
                  v9 = v34;
                  v16 = v37;
                }
                else
                {
                  *(_QWORD *)v14 = v15;
                  v14 = (char *)(*((_QWORD *)&v32 + 1) + 8LL);
                  v10 = v33;
                  v13 = (char *)v32;
                }
                *((_QWORD *)&v32 + 1) = v14;
              }
              v15 += 160;
            }
            sub_1E5DCEE4840(v13, v14, (v14 - v13) >> 3, 0);
            sub_1E5DCDD6FA0();
            for ( i = v32; i != *((_QWORD *)&v32 + 1); i += 8 )
            {
              v29 = *(_QWORD *)(*(_QWORD *)i + 96LL);
              if ( v29 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
            sub_1E5DCDD70E0();
            v7 = v35;
            if ( v9 < v35 )
              sub_1E5DCDD6870(0.0, -1.0);
            v30 = (void *)v32;
            if ( (_QWORD)v32 )
            {
              if ( ((unsigned __int64)&v33[-v32] & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
              {
                v30 = *(void **)(v32 - 8);
                if ( (unsigned __int64)(v32 - (_QWORD)v30 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v30);
            }
            v34 = ++v9;
            v1 = v31;
            v4 = v36;
          }
          sub_1E5DCE85CF0("legit", "left");
          sub_1E5DCE85CF0("legit", "right");
          sub_1E5DCE85CF0("rage", "left");
          sub_1E5DCE85CF0("rage", "right");
          sub_1E5DCE85CF0("players", "left");
          sub_1E5DCE85CF0("players", "right");
          sub_1E5DCE85CF0("entities", "right");
          sub_1E5DCE85CF0("exploits", "left");
          sub_1E5DCE85CF0("exploits", "right");
          sub_1E5DCE85CF0("misc", "left");
          sub_1E5DCE85CF0("misc", "right");
          sub_1E5DCE85CF0("lua", "right");
        }
      }
    }
  }
}

