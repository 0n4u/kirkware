// RVA 0x35f170  size 1516 B  kind function
// class -
// symbol sub_1E5DCF5F170  category unclassified
// body is Hex-Rays output, unmodified: 0035f170.c
// RVA 0x35F170  EA 0x1E5DCF5F170  size 1516
// name sub_1E5DCF5F170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5F170(__int64 a1)
{
  __int64 v1; // r15
  unsigned int v2; // esi
  __int64 result; // rax
  __int64 v4; // rcx
  __int128 *v5; // r8
  void *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rdx
  void *v11; // rcx
  _QWORD *v12; // r14
  _QWORD *v13; // r13
  _QWORD *i; // rdi
  __int64 v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  unsigned __int64 v21; // r14
  unsigned int v22; // eax
  unsigned int v23; // r15d
  int v24; // esi
  __int64 v25; // rax
  int v26; // ebx
  __int128 *v27; // r9
  unsigned int v28; // esi
  __int64 v29; // rax
  const WCHAR *v30; // r12
  unsigned __int64 v31; // r15
  UINT v32; // eax
  unsigned __int64 v33; // rcx
  int v34; // esi
  __int64 v35; // rax
  int v36; // ebx
  unsigned __int64 v37; // rdx
  LPSTR *v38; // rax
  unsigned __int64 v39; // r14
  LPSTR *v40; // rdi
  char *v41; // rdi
  CHAR *v42; // r9
  LPSTR *v43; // rdx
  LPSTR v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rbx
  _QWORD *v47; // rdx
  unsigned __int64 v48; // rax
  _QWORD *v49; // rdx
  _QWORD *v50; // rdx
  _QWORD *v51; // rdx
  UINT CodePage; // [rsp+30h] [rbp-79h]
  int CodePage_4; // [rsp+34h] [rbp-75h]
  int CodePage_4a; // [rsp+34h] [rbp-75h]
  _QWORD *v55; // [rsp+40h] [rbp-69h] BYREF
  _QWORD *v56; // [rsp+48h] [rbp-61h] BYREF
  _QWORD *v57; // [rsp+50h] [rbp-59h]
  __int128 *v58; // [rsp+58h] [rbp-51h]
  __int64 v59; // [rsp+60h] [rbp-49h]
  __int64 v60; // [rsp+68h] [rbp-41h]
  _QWORD *v61; // [rsp+70h] [rbp-39h]
  LPSTR lpMultiByteStr[2]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v63; // [rsp+88h] [rbp-21h]
  unsigned __int64 v64; // [rsp+90h] [rbp-19h]
  __int128 v65; // [rsp+98h] [rbp-11h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-1h]
  unsigned __int64 v67; // [rsp+B0h] [rbp+7h]
  _BYTE v68[32]; // [rsp+B8h] [rbp+Fh] BYREF

  v1 = a1;
  v60 = a1;
  v2 = 0;
  result = *(unsigned __int8 *)(a1 + 64);
  if ( (_BYTE)result != 1 )
  {
    if ( (_BYTE)result == 2 )
    {
      v7 = (_QWORD *)(a1 + 32);
      sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 30120, *(_QWORD *)(a1 + 48));
      if ( v7[3] > 0xFu )
        v7 = (_QWORD *)*v7;
      v8 = *(_QWORD **)(v1 + 72);
      v9 = v7;
      v10 = 10165;
    }
    else
    {
      if ( (_BYTE)result != 3 )
        return result;
      v11 = *(void **)(*(_QWORD *)(a1 + 72) + 24LL);
      if ( v11 )
        sub_1E5DCFE0C20(v11);
      *(_QWORD *)(*(_QWORD *)(v1 + 72) + 24LL) = sub_1E5DCFE0D20(**(_QWORD **)(v1 + 72));
      if ( *(_BYTE *)(v1 + 64) != 3 )
        sub_1E5DCCD6030();
      v12 = *(_QWORD **)(v1 + 24);
      v57 = v12;
      v61 = *(_QWORD **)(v1 + 32);
      if ( v12 != v61 )
      {
        v13 = v12 + 7;
        do
        {
          if ( *((_BYTE *)v13 + 56) )
          {
            sub_1E5DCC0E880(v13 + 8, &v55);
            sub_1E5DCC0E870((__int64)(v13 + 8), &v56);
            for ( i = v55; i != v56; v55 = i )
            {
              v15 = sub_1E5DCFE0800(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 24LL));
              v16 = v15;
              v59 = v15;
              if ( v13[3] )
              {
                v17 = v13 + 1;
                if ( v13[4] > 0xFu )
                  v17 = (_QWORD *)*v17;
                sub_1E5DCFE0F60(v15, v17);
              }
              v18 = i;
              if ( i[3] > 0xFu )
                v18 = (_QWORD *)*i;
              sub_1E5DCFE09F0(v16, v18);
              v19 = v12;
              if ( *(v13 - 4) > 0xFu )
                v19 = (_QWORD *)*v12;
              sub_1E5DCFE0DC0(v16, v19);
              if ( i[6] )
              {
                v20 = i + 4;
                if ( i[7] > 0xFu )
                  v20 = (_QWORD *)*v20;
                sub_1E5DCFE0BA0(v16, v20);
              }
              else
              {
                v58 = &v65;
                v21 = i[2];
                if ( i[3] > 0xFu )
                  i = (_QWORD *)*i;
                v22 = sub_1E5DD0A0D10();
                v23 = v22;
                v65 = 0;
                v66 = 0;
                v67 = 7;
                LOWORD(v65) = 0;
                v24 = v2 | 0x40;
                if ( v21 )
                {
                  if ( v21 > 0x7FFFFFFF )
                    sub_1E5DCC64030(22);
                  v25 = sub_1E5DD0A0D38(v22, i, (unsigned int)v21, 0, 0);
                  v26 = v25;
                  if ( HIDWORD(v25) )
                    sub_1E5DCC7A310(SHIDWORD(v25));
                  sub_1E5DCC852E0(&v65, (int)v25, 0);
                  v27 = &v65;
                  if ( v67 > 7 )
                    v27 = (__int128 *)v65;
                  CodePage_4 = (unsigned __int64)sub_1E5DD0A0D38(v23, i, (unsigned int)v21, v27, v26) >> 32;
                  if ( CodePage_4 )
                    sub_1E5DCC7A310(CodePage_4);
                }
                v28 = v24 & 0xFFFFFF8F | 0x30;
                v29 = sub_1E5DCC7ACA0((__int64)&v65, (__int64)v68);
                v30 = (const WCHAR *)v29;
                if ( *(_QWORD *)(v29 + 24) > 7u )
                  v30 = *(const WCHAR **)v29;
                v31 = *(_QWORD *)(v29 + 16);
                v32 = sub_1E5DD0A0D10();
                CodePage = v32;
                *(_OWORD *)lpMultiByteStr = 0;
                v63 = 0;
                v33 = 15;
                v64 = 15;
                LOBYTE(lpMultiByteStr[0]) = 0;
                v34 = v28 | 8;
                if ( v31 )
                {
                  if ( v31 > 0x7FFFFFFF )
                    sub_1E5DCC64030(22);
                  v35 = sub_1E5DD0A0D80(v32, v30, v31, nullptr, 0);
                  v36 = v35;
                  v58 = (__int128 *)v35;
                  if ( HIDWORD(v35) )
                    sub_1E5DCC7A310(SHIDWORD(v58));
                  v37 = v63;
                  if ( (int)v35 > v63 )
                  {
                    v39 = (int)v35 - v63;
                    if ( v39 > v64 - v63 )
                    {
                      sub_1E5DCF5DBD0((void **)lpMultiByteStr, (int)v35 - v63, 0, (int)v35 - v63, 0);
                    }
                    else
                    {
                      v63 = (int)v35;
                      v40 = lpMultiByteStr;
                      if ( v64 > 0xF )
                        v40 = (LPSTR *)lpMultiByteStr[0];
                      v41 = (char *)v40 + v37;
                      memset(v41, 0, (int)v35 - v37);
                      v41[v39] = 0;
                    }
                  }
                  else
                  {
                    v63 = (int)v35;
                    v38 = lpMultiByteStr;
                    if ( v64 > 0xF )
                      v38 = (LPSTR *)lpMultiByteStr[0];
                    *((_BYTE *)v38 + v36) = 0;
                  }
                  v42 = (CHAR *)lpMultiByteStr;
                  if ( v64 > 0xF )
                    v42 = lpMultiByteStr[0];
                  CodePage_4a = (unsigned __int64)sub_1E5DD0A0D80(CodePage, v30, v31, v42, v36) >> 32;
                  if ( CodePage_4a )
                    sub_1E5DCC7A310(CodePage_4a);
                  v33 = v64;
                }
                v2 = v34 & 0xFFFFFFF0 | 7;
                v43 = lpMultiByteStr;
                if ( v33 > 0xF )
                  v43 = (LPSTR *)lpMultiByteStr[0];
                sub_1E5DCFE0BA0(v59, v43);
                if ( v64 > 0xF )
                {
                  v44 = lpMultiByteStr[0];
                  if ( v64 + 1 >= 0x1000 )
                  {
                    v44 = *((LPSTR *)lpMultiByteStr[0] - 1);
                    if ( (unsigned __int64)(lpMultiByteStr[0] - v44 - 8) > 0x1F )
                      sub_1E5DD0C1FF4(v44, v64 + 40);
                  }
                  operator_delete(v44);
                }
                v63 = 0;
                v64 = 15;
                LOBYTE(lpMultiByteStr[0]) = 0;
                sub_1E5DCC877E0((__int64)v68);
                sub_1E5DCC877E0((__int64)&v65);
                v12 = v57;
                v1 = v60;
              }
              i = v55 + 8;
            }
          }
          else
          {
            v45 = sub_1E5DCFE0800(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 24LL));
            v46 = v45;
            if ( v13[3] )
            {
              v47 = v13 + 1;
              if ( v13[4] > 0xFu )
                v47 = (_QWORD *)*v47;
              sub_1E5DCFE0F60(v45, v47);
            }
            v48 = *(v13 - 4);
            v49 = v12;
            if ( *((_BYTE *)v13 + 57) )
            {
              if ( v48 > 0xF )
                v49 = (_QWORD *)*v12;
              sub_1E5DCFE0DC0(v46, v49);
              sub_1E5DCFE08C0(v46, v13[5], v13[6]);
              v50 = v13 - 3;
              if ( *v13 > 0xFu )
                v50 = (_QWORD *)*v50;
              sub_1E5DCFE0BA0(v46, v50);
            }
            else
            {
              if ( v48 > 0xF )
                v49 = (_QWORD *)*v12;
              sub_1E5DCFE0DC0(v46, v49);
              v51 = v13 - 3;
              if ( *v13 > 0xFu )
                v51 = (_QWORD *)*v51;
              sub_1E5DCFE08C0(v46, v51, -1);
            }
          }
          v12 += 18;
          v57 = v12;
          v13 += 18;
        }
        while ( v12 != v61 );
      }
      v8 = *(_QWORD **)(v1 + 72);
      v9 = (_QWORD *)v8[3];
      v10 = 10269;
    }
    return sub_1E5DCFE2A90(*v8, v10, v9);
  }
  v4 = a1 + 24;
  if ( *(_BYTE *)(v4 + 40) != 1 )
    sub_1E5DCCD6030();
  sub_1E5DCF5C9C0(v4, (char *)&v65, *(_QWORD *)(v1 + 72));
  sub_1E5DCFE2A90(**(_QWORD **)(v1 + 72), 30120, v66);
  v5 = &v65;
  if ( v67 > 0xF )
    v5 = (__int128 *)v65;
  result = sub_1E5DCFE2A90(**(_QWORD **)(v1 + 72), 10165, v5);
  if ( v67 > 0xF )
  {
    v6 = (void *)v65;
    if ( v67 + 1 >= 0x1000 )
    {
      v6 = *(void **)(v65 - 8);
      if ( (unsigned __int64)(v65 - (_QWORD)v6 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v6, v67 + 40);
    }
    return operator_delete(v6);
  }
  return result;
}

