// RVA 0x287D30  EA 0x1E5DCE87D30  size 1564
// name sub_1E5DCE87D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE87D30(unsigned int *a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // rdx
  __int128 *v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rdx
  unsigned __int64 i; // rbx
  __int128 *v14; // rax
  char v15; // al
  __int128 *v16; // rcx
  unsigned __int64 v17; // rdi
  __int128 *v18; // rsi
  char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdi
  void *v22; // rcx
  void *v23; // rcx
  __int128 *v24; // rdx
  void *v25; // rcx
  void *v26; // rcx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r9
  __int128 *v29; // r14
  unsigned __int64 v30; // rdi
  char *v31; // rbx
  __int64 v32; // rax
  __int128 *v33; // rax
  void *v34; // rcx
  unsigned int v35; // [rsp+30h] [rbp-89h] BYREF
  __int128 v36; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-71h]
  unsigned __int64 v38; // [rsp+50h] [rbp-69h]
  __int128 v39; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-51h]
  unsigned __int64 v41; // [rsp+70h] [rbp-49h]
  __int128 v42; // [rsp+78h] [rbp-41h] BYREF
  __int128 v43; // [rsp+88h] [rbp-31h]
  __int64 v44; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v45[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v47; // [rsp+C0h] [rbp+7h]
  __int64 v48; // [rsp+D0h] [rbp+17h] BYREF
  char v49; // [rsp+D8h] [rbp+1Fh]
  _QWORD v50[2]; // [rsp+E0h] [rbp+27h] BYREF

  if ( qword_1E5DD76C700 )
  {
    v7 = *a1;
    if ( (_DWORD)v7 )
    {
      v48 = a2;
      v49 = a3;
      if ( !a4
        && *((_BYTE *)a1 + 16)
        && a1[5] == 200
        && (v35 = 0,
            (*(unsigned __int8 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)qword_1E5DD76C700 + 88LL))(
              qword_1E5DD76C700,
              v7,
              &v35))
        && v35 - 1 <= 0x3FFFFF )
      {
        v39 = 0;
        v40 = 0;
        v41 = 15;
        LOBYTE(v39) = 0;
        sub_1E5DCC36B40((unsigned __int64 *)&v39, v35, 0);
        v8 = &v39;
        if ( v41 > 0xF )
          v8 = (__int128 *)v39;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 96LL))(
               qword_1E5DD76C700,
               *a1,
               v8,
               v35) )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
          if ( a3 )
          {
            v44 = a2;
            v11 = *(_QWORD *)sub_1E5DCEE6950(v9, v50, &v44);
            if ( v40 )
            {
              v36 = 0;
              v37 = 0;
              v38 = 15;
              LOBYTE(v36) = 0;
              sub_1E5DCC36B40((unsigned __int64 *)&v36, v40, 0);
              for ( i = 0; i < v40; ++i )
              {
                v14 = &v39;
                if ( v41 > 0xF )
                  v14 = (__int128 *)v39;
                v15 = sub_1E5DD0C718C(*((unsigned __int8 *)v14 + i));
                v16 = &v36;
                if ( v38 > 0xF )
                  v16 = (__int128 *)v36;
                *((_BYTE *)v16 + i) = v15;
              }
              v45[0] = &v36;
              v45[1] = &v39;
              v17 = 0;
              while ( 1 )
              {
                v18 = &v36;
                if ( v38 > 0xF )
                  v18 = (__int128 *)v36;
                v10 = v37;
                if ( v37 < 0xD || v17 > v37 - 13 )
                  goto LABEL_57;
                v19 = (char *)v18 + v37;
                v20 = sub_1E5DD09FBB0((char *)v18 + v17, (char *)v18 + v37, ">4000</appid>", 13);
                if ( (char *)v20 == v19 )
                  break;
                v21 = v20 - (_QWORD)v18;
                if ( v20 - (_QWORD)v18 == -1 )
                  break;
                sub_1E5DCE87640(v45, (__int64)&v46, v20 - (_QWORD)v18);
                if ( (_QWORD)v47 )
                {
LABEL_34:
                  v42 = v46;
                  v43 = v47;
                  if ( v38 > 0xF )
                  {
                    v23 = (void *)v36;
                    if ( v38 + 1 < 0x1000 )
                      goto LABEL_37;
                    v23 = *(void **)(v36 - 8);
                    if ( (unsigned __int64)(v36 - (_QWORD)v23 - 8) <= 0x1F )
                      goto LABEL_37;
LABEL_88:
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                  goto LABEL_38;
                }
                v17 = v21 + 1;
                v12 = *((_QWORD *)&v47 + 1);
                if ( *((_QWORD *)&v47 + 1) > 0xFu )
                {
                  v22 = (void *)v46;
                  if ( (unsigned __int64)(*((_QWORD *)&v47 + 1) + 1LL) >= 0x1000 )
                  {
                    v22 = *(void **)(v46 - 8);
                    if ( (unsigned __int64)(v46 - (_QWORD)v22 - 8) > 0x1F )
                      goto LABEL_90;
                  }
                  sub_1E5DD09C290(v22);
                }
              }
              v10 = v37;
LABEL_57:
              v27 = 0;
              while ( 1 )
              {
                v28 = -1;
                do
                  ++v28;
                while ( aApp4000[v28] );
                v29 = &v36;
                if ( v38 > 0xF )
                  v29 = (__int128 *)v36;
                if ( v28 > v10 || v27 > v10 - v28 )
                {
                  v30 = -1;
                }
                else if ( v28 )
                {
                  v31 = (char *)v29 + v10;
                  v32 = sub_1E5DD09FBB0((char *)v29 + v27, (char *)v29 + v10, "/app/4000", v28);
                  if ( (char *)v32 == v31 )
                    break;
                  v30 = v32 - (_QWORD)v29;
                  v10 = v37;
                }
                else
                {
                  v30 = v27;
                }
                if ( v30 == -1 )
                  break;
                v27 = v30 + 9;
                if ( v30 + 9 >= v10 )
                  goto LABEL_75;
                v33 = &v36;
                if ( v38 > 0xF )
                  v33 = (__int128 *)v36;
                if ( (unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v33 + v27), v12) )
                {
                  v27 = v30 + 1;
                  v10 = v37;
                }
                else
                {
LABEL_75:
                  sub_1E5DCE87640(v45, (__int64)&v46, v30);
                  if ( (_QWORD)v47 )
                    goto LABEL_34;
                  v12 = *((_QWORD *)&v47 + 1);
                  if ( *((_QWORD *)&v47 + 1) > 0xFu )
                  {
                    v34 = (void *)v46;
                    if ( (unsigned __int64)(*((_QWORD *)&v47 + 1) + 1LL) >= 0x1000 )
                    {
                      v34 = *(void **)(v46 - 8);
                      if ( (unsigned __int64)(v46 - (_QWORD)v34 - 8) > 0x1F )
                        goto LABEL_90;
                    }
                    sub_1E5DD09C290(v34);
                    v10 = v37;
                  }
                  else
                  {
                    v10 = v37;
                  }
                }
              }
              v42 = 0;
              *(_QWORD *)&v43 = 0;
              *((_QWORD *)&v43 + 1) = 15;
              LOBYTE(v42) = 0;
              if ( v38 > 0xF )
              {
                v23 = (void *)v36;
                if ( v38 + 1 >= 0x1000 )
                {
                  v23 = *(void **)(v36 - 8);
                  if ( (unsigned __int64)(v36 - (_QWORD)v23 - 8) > 0x1F )
                    goto LABEL_88;
                }
LABEL_37:
                sub_1E5DD09C290(v23);
              }
            }
            else
            {
              v42 = 0;
              *(_QWORD *)&v43 = 0;
              *((_QWORD *)&v43 + 1) = 15;
              LOBYTE(v42) = 0;
            }
LABEL_38:
            if ( (_QWORD)v43 )
            {
              v10 = v11 + 120;
              if ( (__int128 *)(v11 + 120) != &v42 )
              {
                v24 = &v42;
                if ( *((_QWORD *)&v43 + 1) > 0xFu )
                  v24 = (__int128 *)v42;
                sub_1E5DCC2A700(v10, (__int64)v24, v43);
              }
            }
            *(_BYTE *)(v11 + 157) = 1;
            v50[0] = v44;
            sub_1E5DCEE4460(v10, v45, v50);
            if ( v45[0] != qword_1E5DD76B868
              && qword_1E5DD3EA8B8
              && *((_BYTE *)v45[0] + 156)
              && *((_BYTE *)v45[0] + 157) )
            {
              *((_DWORD *)v45[0] + 38) = *(_DWORD *)qword_1E5DD3EA8B8;
            }
            if ( *((_QWORD *)&v43 + 1) > 0xFu )
            {
              v25 = (void *)v42;
              if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
              {
                v25 = *(void **)(v42 - 8);
                if ( (unsigned __int64)(v42 - (_QWORD)v25 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_90:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCE8834BLL);
                }
              }
              sub_1E5DD09C290(v25);
            }
          }
          else
          {
            sub_1E5DCE87AC0(&v39, a2);
          }
        }
        else
        {
          sub_1E5DCE88350(&v48);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
        }
        if ( v41 > 0xF )
        {
          v26 = (void *)v39;
          if ( v41 + 1 >= 0x1000 )
          {
            v26 = *(void **)(v39 - 8);
            if ( (unsigned __int64)(v39 - (_QWORD)v26 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_88;
            }
          }
          sub_1E5DD09C290(v26);
        }
      }
      else
      {
        sub_1E5DCE88350(&v48);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76C700 + 112LL))(qword_1E5DD76C700, *a1);
      }
    }
  }
}

