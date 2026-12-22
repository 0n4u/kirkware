// RVA 0x4BF3A0  EA 0x1E5DD0BF3A0  size 1335
// name sub_1E5DD0BF3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BF3A0(
        ULONG_PTR a1,
        void **a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        int a7,
        __int64 a8)
{
  ULONG_PTR v8; // rbx
  int v9; // r12d
  int v12; // esi
  _BYTE *v13; // rdx
  __int64 v14; // rcx
  _BYTE *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 result; // rax
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r13
  int *v27; // r13
  __int64 v28; // rbx
  int i; // r12d
  __int64 v30; // rbx
  __int64 v31; // rbx
  _BYTE *v32; // r10
  __int64 v33; // rcx
  __int64 v34; // r9
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  _BYTE *v38; // rdx
  __int64 v39; // rcx
  _DWORD *v40; // r10
  __int64 v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+28h] [rbp-D8h]
  int v43; // [rsp+50h] [rbp-B0h]
  char v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+64h] [rbp-9Ch]
  int v46; // [rsp+68h] [rbp-98h]
  ULONG_PTR v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  int v50[6]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h]
  void **v52; // [rsp+A8h] [rbp-58h]
  __int128 v53; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v54; // [rsp+C8h] [rbp-38h]
  _OWORD v55[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+F0h] [rbp-10h]
  int v57[10]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v58[6]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v59; // [rsp+138h] [rbp+38h]
  __int128 v60; // [rsp+148h] [rbp+48h]
  __int64 v61; // [rsp+158h] [rbp+58h]

  LODWORD(v8) = a3;
  v9 = (int)a2;
  v52 = a2;
  v47 = a3;
  v51 = a8;
  v44 = 0;
  v12 = sub_1E5DD0BE630(a5, (_QWORD *)a4);
  if ( *(_DWORD *)(a4 + 72) )
  {
    if ( *(_DWORD *)(sub_1E5DD0BE3E4() + 120) != -2 )
      goto LABEL_57;
    v12 = *(_DWORD *)(a4 + 72) - 2;
  }
  else if ( *(_DWORD *)(sub_1E5DD0BE3E4() + 120) != -2 )
  {
    v12 = *(_DWORD *)(sub_1E5DD0BE3E4() + 120);
    *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = -2;
  }
  if ( v12 < -1 )
    goto LABEL_57;
  if ( *(_DWORD *)(a5 + 8) )
  {
    v15 = (_BYTE *)(*(int *)(a5 + 8) + *(_QWORD *)(a4 + 8));
    v14 = *v15 & 0xF;
    v16 = byte_1E5DD1F40A0[v14];
    LOBYTE(v14) = byte_1E5DD1F40A0[v14 + 16];
    v13 = &v15[-v16];
    v17 = *((_DWORD *)v13 - 1) >> v14;
  }
  else
  {
    v17 = 0;
  }
  if ( v12 >= v17 )
    goto LABEL_57;
  if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) == 4 )
  {
    v18 = *(_DWORD *)(a1 + 32);
    if ( (v18 == 429065504 || (unsigned int)(v18 - 429065505) <= 1) && !*(_QWORD *)(a1 + 48) )
    {
      result = sub_1E5DD0BE3E4();
      if ( !*(_QWORD *)(result + 32) )
        return result;
      a1 = *(_QWORD *)(sub_1E5DD0BE3E4() + 32);
      v44 = 1;
      v8 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
      v47 = v8;
      sub_1E5DD0BD7C8(*(_QWORD *)(a1 + 56));
      if ( !a1 )
        goto LABEL_57;
      if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) == 4 )
      {
        v20 = *(_DWORD *)(a1 + 32);
        if ( (v20 == 429065504 || (unsigned int)(v20 - 429065505) <= 1) && !*(_QWORD *)(a1 + 48) )
          goto LABEL_57;
      }
      if ( *(_QWORD *)(sub_1E5DD0BE3E4() + 56) )
      {
        v21 = *(_QWORD *)(sub_1E5DD0BE3E4() + 56);
        *(_QWORD *)(sub_1E5DD0BE3E4() + 56) = 0;
        if ( !(unsigned __int8)sub_1E5DD0C12E4(a1, v21) )
        {
          if ( (unsigned __int8)sub_1E5DD0C13CC(v21) )
          {
            sub_1E5DD0BDA00(a1);
            sub_1E5DD0A1B74(v50);
            sub_1E5DD0BE040(v50, &_TI2_AVbad_exception_std__);
            __debugbreak();
          }
          sub_1E5DD0C5B10();
        }
        LODWORD(v8) = v47;
      }
    }
  }
  sub_1E5DD0C0654(v57, a5, *(_QWORD *)(a4 + 8));
  if ( *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && ((v22 = *(_DWORD *)(a1 + 32), v22 == 429065504) || (unsigned int)(v22 - 429065505) <= 1) )
  {
    if ( v57[0] )
    {
      v42 = a7;
      v41 = a5;
      sub_1E5DD0BD168(&v53, v57, v12);
      *(_OWORD *)v50 = v53;
      if ( DWORD2(v53) < v54 )
      {
        v23 = v50[2];
        v24 = v53;
        v45 = v50[2];
        v49 = v53;
        do
        {
          *(_OWORD *)v50 = *(_OWORD *)(v24 + 24);
          if ( v50[0] <= v12 && v12 <= v50[1] )
          {
            sub_1E5DD0C05D0(v58, v50, *(_QWORD *)(a4 + 8), **(unsigned int **)(a4 + 16), v41, v42);
            v46 = 0;
            v48 = v58[0];
            if ( v58[0] )
            {
              while ( 2 )
              {
                v25 = *(_QWORD *)(a1 + 48);
                v55[0] = v59;
                v56 = v61;
                v55[1] = v60;
                v26 = *(int *)(v25 + 12);
                v27 = (int *)(sub_1E5DD0BD79C() + 4 + v26);
                v28 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                for ( i = *(_DWORD *)(sub_1E5DD0BD79C() + v28); i > 0; --i )
                {
                  v30 = *v27;
                  v31 = sub_1E5DD0BD79C() + v30;
                  if ( (unsigned int)sub_1E5DD0BFF64(v55, v31, *(_QWORD *)(a1 + 48)) )
                  {
                    LOBYTE(v43) = v44;
                    sub_1E5DD0BEDD8(a1, v52, v47, a4, a5, (__int64)v55, v31, v50, a7, v51, v43, a6);
                    goto LABEL_45;
                  }
                  ++v27;
                }
                sub_1E5DD0C0B64(v58);
                if ( ++v46 != v48 )
                  continue;
                break;
              }
LABEL_45:
              v23 = v45;
              v24 = v49;
            }
          }
          v32 = *(_BYTE **)(v24 + 8);
          v45 = ++v23;
          v33 = *v32 & 0xF;
          v34 = byte_1E5DD1F40A0[v33];
          LOBYTE(v33) = byte_1E5DD1F40A0[v33 + 16];
          v35 = *(_DWORD *)&v32[-v34 - 4];
          *(_QWORD *)(v24 + 8) = &v32[-v34];
          *(_DWORD *)(v24 + 24) = v35 >> v33;
          v36 = v32[-v34] & 0xF;
          v37 = byte_1E5DD1F40A0[v36];
          v38 = &v32[-v37 - v34];
          *(_DWORD *)(v24 + 28) = *((_DWORD *)v38 - 1) >> byte_1E5DD1F40A0[v36 + 16];
          *(_QWORD *)(v24 + 8) = v38;
          v39 = *v38 & 0xF;
          v40 = &v32[-byte_1E5DD1F40A0[v39] - v37 - v34];
          *(_DWORD *)(v24 + 32) = *(v40 - 1) >> byte_1E5DD1F40A0[v39 + 16];
          *(_QWORD *)(v24 + 8) = v40;
          LODWORD(v39) = *v40;
          *(_QWORD *)(v24 + 8) = v40 + 1;
          *(_DWORD *)(v24 + 36) = v39;
        }
        while ( v23 < v54 );
      }
    }
    if ( (*(_BYTE *)a5 & 0x40) != 0 && !sub_1E5DD0BCE84(a4, (_BYTE *)a5) )
    {
      *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = a1;
      *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v47;
      sub_1E5DD0C5B10();
    }
  }
  else if ( v57[0] )
  {
    if ( a6 )
      goto LABEL_57;
    sub_1E5DD0BFB3C(a1, v9, v8, a4, a5, v12, a7, a8);
  }
  result = sub_1E5DD0BE3E4();
  if ( *(_QWORD *)(result + 56) )
LABEL_57:
    sub_1E5DD0CEBC4(v14, v13);
  return result;
}

