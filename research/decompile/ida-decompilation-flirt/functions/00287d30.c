// RVA 0x287D30  EA 0x1E5DCE87D30  size 1564
// name sub_1E5DCE87D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE87D30(unsigned int *a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // rdx
  __int128 *v8; // r8
  __int64 v9; // rcx
  void **v10; // rcx
  __int64 v11; // r15
  size_t i; // rbx
  __int128 *v13; // rax
  char v14; // al
  __int128 *v15; // rcx
  unsigned __int64 v16; // rdi
  __int128 *v17; // rsi
  char *v18; // rbx
  __int64 traits; // rax
  __int64 v20; // rdi
  void *v21; // rcx
  void *v22; // rcx
  __int128 *v23; // rdx
  void *v24; // rcx
  void *v25; // rcx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r9
  __int128 *v28; // r14
  unsigned __int64 v29; // rdi
  char *v30; // rbx
  __int64 v31; // rax
  __int128 *v32; // rax
  void *v33; // rcx
  unsigned int v34; // [rsp+30h] [rbp-89h] BYREF
  __int128 v35; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-71h]
  unsigned __int64 v37; // [rsp+50h] [rbp-69h]
  __int128 v38; // [rsp+58h] [rbp-61h] BYREF
  size_t v39; // [rsp+68h] [rbp-51h]
  unsigned __int64 v40; // [rsp+70h] [rbp-49h]
  __int128 v41; // [rsp+78h] [rbp-41h] BYREF
  __int128 v42; // [rsp+88h] [rbp-31h]
  __int64 v43; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v44[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v46; // [rsp+C0h] [rbp+7h]
  __int64 v47; // [rsp+D0h] [rbp+17h] BYREF
  char v48; // [rsp+D8h] [rbp+1Fh]
  _QWORD v49[2]; // [rsp+E0h] [rbp+27h] BYREF

  if ( qword_1E5DD76C700 )
  {
    v7 = *a1;
    if ( (_DWORD)v7 )
    {
      v47 = a2;
      v48 = a3;
      if ( !a4
        && *((_BYTE *)a1 + 16)
        && a1[5] == 200
        && (v34 = 0,
            (*(unsigned __int8 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)qword_1E5DD76C700 + 88LL))(
              qword_1E5DD76C700,
              v7,
              &v34))
        && v34 - 1 <= 0x3FFFFF )
      {
        v38 = 0;
        v39 = 0;
        v40 = 15;
        LOBYTE(v38) = 0;
        sub_1E5DCC36B40(&v38, v34, 0);
        v8 = &v38;
        if ( v40 > 0xF )
          v8 = (__int128 *)v38;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 96LL))(
               qword_1E5DD76C700,
               *a1,
               v8,
               v34) )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
          if ( a3 )
          {
            v43 = a2;
            v11 = *(_QWORD *)sub_1E5DCEE6950(v9, v49, &v43);
            if ( v39 )
            {
              v35 = 0;
              v36 = 0;
              v37 = 15;
              LOBYTE(v35) = 0;
              sub_1E5DCC36B40(&v35, v39, 0);
              for ( i = 0; i < v39; ++i )
              {
                v13 = &v38;
                if ( v40 > 0xF )
                  v13 = (__int128 *)v38;
                v14 = tolower(*((unsigned __int8 *)v13 + i));
                v15 = &v35;
                if ( v37 > 0xF )
                  v15 = (__int128 *)v35;
                *((_BYTE *)v15 + i) = v14;
              }
              v44[0] = &v35;
              v44[1] = &v38;
              v16 = 0;
              while ( 1 )
              {
                v17 = &v35;
                if ( v37 > 0xF )
                  v17 = (__int128 *)v35;
                v10 = (void **)v36;
                if ( v36 < 0xD || v16 > v36 - 13 )
                  goto LABEL_57;
                v18 = (char *)v17 + v36;
                traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                           (char *)v17 + v16,
                           (char *)v17 + v36,
                           ">4000</appid>",
                           13);
                if ( (char *)traits == v18 )
                  break;
                v20 = traits - (_QWORD)v17;
                if ( traits - (_QWORD)v17 == -1 )
                  break;
                sub_1E5DCE87640(v44, (__int64)&v45, traits - (_QWORD)v17);
                if ( (_QWORD)v46 )
                {
LABEL_34:
                  v41 = v45;
                  v42 = v46;
                  if ( v37 > 0xF )
                  {
                    v22 = (void *)v35;
                    if ( v37 + 1 < 0x1000 )
                      goto LABEL_37;
                    v22 = *(void **)(v35 - 8);
                    if ( (unsigned __int64)(v35 - (_QWORD)v22 - 8) <= 0x1F )
                      goto LABEL_37;
LABEL_88:
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  goto LABEL_38;
                }
                v16 = v20 + 1;
                if ( *((_QWORD *)&v46 + 1) > 0xFu )
                {
                  v21 = (void *)v45;
                  if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) >= 0x1000 )
                  {
                    v21 = *(void **)(v45 - 8);
                    if ( (unsigned __int64)(v45 - (_QWORD)v21 - 8) > 0x1F )
LABEL_90:
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v21);
                }
              }
              v10 = (void **)v36;
LABEL_57:
              v26 = 0;
              while ( 1 )
              {
                v27 = -1;
                do
                  ++v27;
                while ( aApp4000[v27] );
                v28 = &v35;
                if ( v37 > 0xF )
                  v28 = (__int128 *)v35;
                if ( v27 > (unsigned __int64)v10 || v26 > (unsigned __int64)v10 - v27 )
                {
                  v29 = -1;
                }
                else if ( v27 )
                {
                  v30 = (char *)v28 + (_QWORD)v10;
                  v31 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                          (char *)v28 + v26,
                          (char *)v28 + (_QWORD)v10,
                          "/app/4000",
                          v27);
                  if ( (char *)v31 == v30 )
                    break;
                  v29 = v31 - (_QWORD)v28;
                  v10 = (void **)v36;
                }
                else
                {
                  v29 = v26;
                }
                if ( v29 == -1 )
                  break;
                v26 = v29 + 9;
                if ( v29 + 9 >= (unsigned __int64)v10 )
                  goto LABEL_75;
                v32 = &v35;
                if ( v37 > 0xF )
                  v32 = (__int128 *)v35;
                if ( isdigit(*((unsigned __int8 *)v32 + v26)) )
                {
                  v26 = v29 + 1;
                  v10 = (void **)v36;
                }
                else
                {
LABEL_75:
                  sub_1E5DCE87640(v44, (__int64)&v45, v29);
                  if ( (_QWORD)v46 )
                    goto LABEL_34;
                  if ( *((_QWORD *)&v46 + 1) > 0xFu )
                  {
                    v33 = (void *)v45;
                    if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) >= 0x1000 )
                    {
                      v33 = *(void **)(v45 - 8);
                      if ( (unsigned __int64)(v45 - (_QWORD)v33 - 8) > 0x1F )
                        goto LABEL_90;
                    }
                    j_j_j__free_base(v33);
                    v10 = (void **)v36;
                  }
                  else
                  {
                    v10 = (void **)v36;
                  }
                }
              }
              v41 = 0;
              *(_QWORD *)&v42 = 0;
              *((_QWORD *)&v42 + 1) = 15;
              LOBYTE(v41) = 0;
              if ( v37 > 0xF )
              {
                v22 = (void *)v35;
                if ( v37 + 1 >= 0x1000 )
                {
                  v22 = *(void **)(v35 - 8);
                  if ( (unsigned __int64)(v35 - (_QWORD)v22 - 8) > 0x1F )
                    goto LABEL_88;
                }
LABEL_37:
                j_j_j__free_base(v22);
              }
            }
            else
            {
              v41 = 0;
              *(_QWORD *)&v42 = 0;
              *((_QWORD *)&v42 + 1) = 15;
              LOBYTE(v41) = 0;
            }
LABEL_38:
            if ( (_QWORD)v42 )
            {
              v10 = (void **)(v11 + 120);
              if ( (__int128 *)(v11 + 120) != &v41 )
              {
                v23 = &v41;
                if ( *((_QWORD *)&v42 + 1) > 0xFu )
                  v23 = (__int128 *)v41;
                sub_1E5DCC2A700(v10, v23, v42);
              }
            }
            *(_BYTE *)(v11 + 157) = 1;
            v49[0] = v43;
            sub_1E5DCEE4460(v10, v44, v49);
            if ( v44[0] != qword_1E5DD76B868
              && qword_1E5DD3EA8B8
              && *((_BYTE *)v44[0] + 156)
              && *((_BYTE *)v44[0] + 157) )
            {
              *((_DWORD *)v44[0] + 38) = *(_DWORD *)qword_1E5DD3EA8B8;
            }
            if ( *((_QWORD *)&v42 + 1) > 0xFu )
            {
              v24 = (void *)v41;
              if ( (unsigned __int64)(*((_QWORD *)&v42 + 1) + 1LL) >= 0x1000 )
              {
                v24 = *(void **)(v41 - 8);
                if ( (unsigned __int64)(v41 - (_QWORD)v24 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v24);
            }
          }
          else
          {
            sub_1E5DCE87AC0(&v38, a2);
          }
        }
        else
        {
          sub_1E5DCE88350(&v47);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
        }
        if ( v40 > 0xF )
        {
          v25 = (void *)v38;
          if ( v40 + 1 >= 0x1000 )
          {
            v25 = *(void **)(v38 - 8);
            if ( (unsigned __int64)(v38 - (_QWORD)v25 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v25);
        }
      }
      else
      {
        sub_1E5DCE88350(&v47);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
      }
    }
  }
}

