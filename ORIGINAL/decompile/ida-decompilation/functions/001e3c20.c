// RVA 0x1E3C20  EA 0x1E5DCDE3C20  size 1352
// name sub_1E5DCDE3C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDE3C20()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r14
  LPVOID *v10; // rsi
  LPVOID *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  LPVOID *v14; // rax
  _BYTE *v15; // r12
  __int64 v16; // rbx
  unsigned __int64 v17; // r15
  __int64 v18; // rdi
  LPVOID *v19; // rdx
  LPVOID *v20; // rbx
  unsigned __int64 v21; // r14
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // r15
  LPVOID *v25; // rdx
  LPVOID *v26; // rax
  LPVOID *v27; // rax
  LPVOID *v28; // rcx
  unsigned __int64 v29; // rdi
  LPVOID *v30; // r15
  __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // r9
  void *v34; // rcx
  void *v35; // rcx
  LPVOID *v36; // rax
  _BYTE *v37; // rax
  LPVOID v38[2]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-59h]
  unsigned __int64 v40; // [rsp+48h] [rbp-51h]
  int v41; // [rsp+50h] [rbp-49h] BYREF
  __int128 v42; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-31h]
  unsigned __int64 v44; // [rsp+70h] [rbp-29h]
  __int128 v45; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-11h]
  unsigned __int64 v47; // [rsp+90h] [rbp-9h]
  char v48; // [rsp+98h] [rbp-1h]
  LPVOID lpMem[2]; // [rsp+A0h] [rbp+7h] BYREF
  unsigned __int64 v50; // [rsp+B0h] [rbp+17h]
  unsigned __int64 v51; // [rsp+B8h] [rbp+1Fh]
  LPVOID *v52; // [rsp+100h] [rbp+67h]
  unsigned __int64 v53; // [rsp+108h] [rbp+6Fh]

  if ( qword_1E5DD3EA8A8 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 216LL))(qword_1E5DD3EA8A8) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
      {
        if ( qword_1E5DD3EA848 )
        {
          v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
          if ( v0 )
          {
            *(_OWORD *)v38 = 0;
            v39 = 0;
            v40 = 0;
            v1 = -1;
            v2 = -1;
            do
              ++v2;
            while ( *(_BYTE *)(qword_1E5DD3EA848 + v2) );
            sub_1E5DCC0CA90((__int64 *)v38, qword_1E5DD3EA848, v2);
            v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 8LL))(v0);
            *(_OWORD *)lpMem = 0;
            v50 = 0;
            v51 = 0;
            do
              ++v1;
            while ( *(_BYTE *)(v3 + v1) );
            sub_1E5DCC0CA90((__int64 *)lpMem, v3, v1);
            v5 = qword_1E5DD76B8A0;
            v6 = qword_1E5DD76B8A0;
            v7 = qword_1E5DD76B8A8;
            v8 = v51;
            v9 = v50;
            v10 = (LPVOID *)lpMem[0];
            if ( qword_1E5DD76B8A0 != qword_1E5DD76B8A8 )
            {
              while ( 1 )
              {
                v11 = lpMem;
                if ( v8 > 0xF )
                  v11 = v10;
                v12 = *(_QWORD *)(v6 + 56);
                v13 = (_QWORD *)(v6 + 40);
                if ( *(_QWORD *)(v6 + 64) > 0xFu )
                  v13 = (_QWORD *)*v13;
                if ( v12 == v9 && (!v12 || !(unsigned int)sub_1E5DD16BBF0(v13, v11, v12, v4)) )
                  break;
                v6 += 80;
                if ( v6 == v7 )
                  goto LABEL_19;
              }
              v18 = v6 + 8;
              v19 = v38;
              v20 = (LPVOID *)v38[0];
              v21 = v40;
              if ( v40 > 0xF )
                v19 = (LPVOID *)v38[0];
              v22 = *(_QWORD *)(v18 + 16);
              v23 = v18;
              if ( *(_QWORD *)(v18 + 24) > 0xFu )
                v23 = *(_QWORD *)v18;
              v24 = v39;
              if ( v22 != v39 || v22 && (unsigned int)sub_1E5DD16BBF0(v23, v19, v22, v4) )
              {
                if ( (LPVOID *)v18 != v38 )
                {
                  v25 = v38;
                  if ( v21 > 0xF )
                    v25 = v20;
                  sub_1E5DCC2A700(v18, (__int64)v25, v24);
                  v21 = v40;
                  v20 = (LPVOID *)v38[0];
                }
                sub_1E5DCDE2EF0(v23, (__int64)v19, v22, v4);
              }
              if ( v8 <= 0xF )
              {
LABEL_40:
                if ( v21 <= 0xF )
                  return;
                v27 = v20;
                if ( v21 + 1 < 0x1000
                  || (v20 = (LPVOID *)*(v20 - 1), (unsigned __int64)((char *)v27 - (char *)v20 - 8) <= 0x1F) )
                {
                  v28 = v20;
LABEL_77:
                  sub_1E5DD09C290(v28);
                  return;
                }
LABEL_79:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                goto LABEL_80;
              }
              v26 = v10;
              if ( v8 + 1 < 0x1000
                || (v10 = (LPVOID *)*(v10 - 1), (unsigned __int64)((char *)v26 - (char *)v10 - 8) <= 0x1F) )
              {
                sub_1E5DD09C290(v10);
                goto LABEL_40;
              }
LABEL_83:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCDE4167LL);
            }
LABEL_19:
            v53 = 0xCCCCCCCCCCCCCCCDuLL * ((v7 - v5) >> 4);
            v41 = -858993459 * ((v7 - v5) >> 4);
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v14 = v38;
            v15 = v38[0];
            if ( v40 > 0xF )
              v14 = (LPVOID *)v38[0];
            v52 = v14;
            v16 = 0x7FFFFFFFFFFFFFFFLL;
            v17 = v39;
            if ( v39 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_80:
              sub_1E5DCC05CE0();
            if ( v39 > 0xF )
            {
              v29 = v39 | 0xF;
              if ( (v39 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v29 < 0x16 )
                  v29 = 22;
              }
              else
              {
                v29 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v42 = sub_1E5DCC108E0(v29 + 1);
              v43 = v17;
              v44 = v29;
              sub_1E5DD16B4D0(v42, v52, v17 + 1);
              v7 = qword_1E5DD76B8A8;
            }
            else
            {
              v43 = v39;
              v44 = 15;
              v42 = *(_OWORD *)v14;
            }
            v45 = 0;
            v46 = 0;
            v47 = 0;
            v30 = lpMem;
            if ( v8 > 0xF )
              v30 = v10;
            if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v9 > 0xF )
            {
              if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v16 = v9 | 0xF;
                if ( (v9 | 0xF) < 0x16 )
                  v16 = 22;
              }
              *(_QWORD *)&v45 = sub_1E5DCC108E0(v16 + 1);
              v46 = v9;
              v47 = v16;
              sub_1E5DD16B4D0(v45, v30, v9 + 1);
              v7 = qword_1E5DD76B8A8;
            }
            else
            {
              v46 = v9;
              v47 = 15;
              v45 = *(_OWORD *)v30;
            }
            v48 = 0;
            if ( v7 == qword_1E5DD76B8B0 )
            {
              sub_1E5DCDF19B0(&qword_1E5DD76B8A0, v7, &v41);
            }
            else
            {
              *(_DWORD *)v7 = v53;
              sub_1E5DCC0F400(v7 + 8, (__int64)&v42);
              sub_1E5DCC0F400(v7 + 40, (__int64)&v45);
              *(_BYTE *)(v7 + 72) = v48;
              qword_1E5DD76B8A8 += 80;
            }
            sub_1E5DCDE2920((char *)&v41, v31, v32, v33);
            if ( v47 > 0xF )
            {
              v34 = (void *)v45;
              if ( v47 + 1 >= 0x1000 )
              {
                v34 = *(void **)(v45 - 8);
                if ( (unsigned __int64)(v45 - (_QWORD)v34 - 8) > 0x1F )
                  goto LABEL_82;
              }
              sub_1E5DD09C290(v34);
            }
            if ( v44 <= 0xF )
              goto LABEL_69;
            v35 = (void *)v42;
            if ( v44 + 1 < 0x1000 || (v35 = *(void **)(v42 - 8), (unsigned __int64)(v42 - (_QWORD)v35 - 8) <= 0x1F) )
            {
              sub_1E5DD09C290(v35);
LABEL_69:
              if ( v8 > 0xF )
              {
                v36 = v10;
                if ( v8 + 1 >= 0x1000 )
                {
                  v10 = (LPVOID *)*(v10 - 1);
                  if ( (unsigned __int64)((char *)v36 - (char *)v10 - 8) > 0x1F )
                    goto LABEL_83;
                }
                sub_1E5DD09C290(v10);
              }
              if ( v40 <= 0xF )
                return;
              v37 = v15;
              if ( v40 + 1 < 0x1000 || (v15 = *((_BYTE **)v15 - 1), (unsigned __int64)(v37 - v15 - 8) <= 0x1F) )
              {
                v28 = (LPVOID *)v15;
                goto LABEL_77;
              }
              goto LABEL_79;
            }
LABEL_82:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_83;
          }
        }
      }
    }
  }
}

