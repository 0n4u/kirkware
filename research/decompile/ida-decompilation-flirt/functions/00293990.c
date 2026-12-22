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
  size_t v12; // r14
  _QWORD *v13; // rsi
  char *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // r12
  char *v22; // rdx
  _QWORD *v23; // rcx
  size_t v24; // r8
  unsigned __int64 v25; // rax
  void *v26; // rcx
  char *i; // rdi
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-78h]
  void *Src[2]; // [rsp+38h] [rbp-70h]
  char *v32; // [rsp+48h] [rbp-60h]
  int v33; // [rsp+B0h] [rbp+8h]
  int v34; // [rsp+B8h] [rbp+10h]
  __int64 v35; // [rsp+C0h] [rbp+18h]
  __int64 v36; // [rsp+C8h] [rbp+20h]

  if ( dword_1E5DD76C6FC >= 0
    && dword_1E5DD76C6FC < (int)((__int64)(*((_QWORD *)&xmmword_1E5DD76E4D0 + 1) - xmmword_1E5DD76E4D0) >> 6) )
  {
    v0 = (__int64)dword_1E5DD76C6FC << 6;
    v1 = *(_QWORD *)(v0 + xmmword_1E5DD76E4D0 + 40);
    v30 = v1;
    v2 = *(_QWORD *)(v0 + xmmword_1E5DD76E4D0 + 48);
    if ( v1 != v2 )
    {
      v3 = *(int *)(v0 + xmmword_1E5DD76E4D0 + 8);
      if ( (int)v3 >= 0 && (int)v3 < (int)(-1431655765 * ((v2 - v1) >> 3)) )
      {
        v4 = 3 * v3;
        v35 = v4;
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
            v34 = v8;
            v5 += 160;
          }
          while ( v5 != v6 );
          v9 = 0;
          v33 = 0;
          while ( v9 <= v7 )
          {
            *(_OWORD *)Src = 0;
            v10 = nullptr;
            v32 = nullptr;
            v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(v1 + 8 * v4 + 8) - *(_QWORD *)(v1 + 8 * v4)) >> 5);
            if ( v11 )
            {
              if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
                unknown_libname_69();
              v12 = 0xCCCCCCCCCCCCCCDLL * ((__int64)(*(_QWORD *)(v1 + 8 * v4 + 8) - *(_QWORD *)(v1 + 8 * v4)) >> 5);
              v13 = sub_1E5DCC108E0(v12 * 8);
              Src[0] = v13;
              v14 = (char *)v13;
              Src[1] = v13;
              v10 = (char *)&v13[v12];
              v32 = (char *)&v13[v12];
              v9 = v33;
              v4 = v35;
            }
            else
            {
              v14 = nullptr;
              v13 = nullptr;
            }
            v15 = *(_QWORD *)(v1 + 8 * v4);
            v16 = *(_QWORD *)(v1 + 8 * v4 + 8);
            v36 = v16;
            while ( v15 != v16 )
            {
              if ( *(_DWORD *)(v15 + 32) == v9 )
              {
                if ( v14 == v10 )
                {
                  v17 = (v14 - (char *)v13) >> 3;
                  if ( v17 == 0x1FFFFFFFFFFFFFFFLL )
                    unknown_libname_69();
                  v18 = v17 + 1;
                  v19 = (v10 - (char *)v13) >> 3;
                  if ( v19 <= 0x1FFFFFFFFFFFFFFFLL - (v19 >> 1) )
                  {
                    v25 = (v19 >> 1) + v19;
                    v20 = v17 + 1;
                    if ( v25 >= v18 )
                      v20 = v25;
                    if ( v20 > 0x1FFFFFFFFFFFFFFFLL )
                      __scrt_throw_std_bad_alloc();
                  }
                  else
                  {
                    v20 = 0x1FFFFFFFFFFFFFFFLL;
                  }
                  v21 = v20;
                  v13 = sub_1E5DCC108E0(8 * v20);
                  v13[v17] = v15;
                  v22 = (char *)Src[0];
                  v23 = v13;
                  if ( v14 == Src[1] )
                  {
                    v24 = (char *)Src[1] - (char *)Src[0];
                  }
                  else
                  {
                    memcpy(v13, Src[0], v14 - (char *)Src[0]);
                    v24 = (char *)Src[1] - (char *)v14;
                    v23 = &v13[v17 + 1];
                    v22 = v14;
                  }
                  memcpy(v23, v22, v24);
                  v26 = Src[0];
                  if ( Src[0] )
                  {
                    if ( ((v32 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                    {
                      v26 = *((void **)Src[0] - 1);
                      if ( (unsigned __int64)((char *)Src[0] - (char *)v26 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v26);
                  }
                  Src[0] = v13;
                  v14 = (char *)&v13[v18];
                  v10 = (char *)&v13[v21];
                  v32 = (char *)&v13[v21];
                  v9 = v33;
                  v16 = v36;
                }
                else
                {
                  *(_QWORD *)v14 = v15;
                  v14 = (char *)Src[1] + 8;
                  v10 = v32;
                  v13 = Src[0];
                }
                Src[1] = v14;
              }
              v15 += 160;
            }
            sub_1E5DCEE4840(v13, v14, (v14 - (char *)v13) >> 3, 0);
            sub_1E5DCDD6FA0();
            for ( i = (char *)Src[0]; i != Src[1]; i += 8 )
            {
              v28 = *(_QWORD *)(*(_QWORD *)i + 96LL);
              if ( v28 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
            sub_1E5DCDD70E0();
            v7 = v34;
            if ( v9 < v34 )
              sub_1E5DCDD6870(0.0, -1.0);
            v29 = Src[0];
            if ( Src[0] )
            {
              if ( ((v32 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
              {
                v29 = *((void **)Src[0] - 1);
                if ( (unsigned __int64)((char *)Src[0] - (char *)v29 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v29);
            }
            v33 = ++v9;
            v1 = v30;
            v4 = v35;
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

