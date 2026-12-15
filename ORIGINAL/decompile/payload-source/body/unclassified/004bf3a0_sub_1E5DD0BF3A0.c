// RVA 0x4bf3a0  size 1335 B  kind function
// class -
// symbol sub_1E5DD0BF3A0  category unclassified
// body is Hex-Rays output, unmodified: 004bf3a0.c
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
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // r12d
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // r13
  int *v31; // r13
  __int64 v32; // rbx
  int i; // r12d
  __int64 v34; // rbx
  __int64 v35; // rbx
  _BYTE *v36; // r10
  __int64 v37; // rcx
  __int64 v38; // r9
  unsigned int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  _BYTE *v42; // rdx
  __int64 v43; // rcx
  _DWORD *v44; // r10
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+28h] [rbp-D8h]
  int v50; // [rsp+50h] [rbp-B0h]
  char v51; // [rsp+60h] [rbp-A0h]
  int v52; // [rsp+64h] [rbp-9Ch]
  int v53; // [rsp+68h] [rbp-98h]
  ULONG_PTR v54; // [rsp+70h] [rbp-90h]
  int v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+80h] [rbp-80h]
  int v57[6]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h]
  void **v59; // [rsp+A8h] [rbp-58h]
  __int128 v60; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v61; // [rsp+C8h] [rbp-38h]
  _OWORD v62[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-10h]
  int v64[10]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v65[6]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v66; // [rsp+138h] [rbp+38h]
  __int128 v67; // [rsp+148h] [rbp+48h]
  __int64 v68; // [rsp+158h] [rbp+58h]

  LODWORD(v8) = a3;
  v9 = (int)a2;
  v59 = a2;
  v54 = a3;
  v58 = a8;
  v51 = 0;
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
      v51 = 1;
      v8 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
      v54 = v8;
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
            sub_1E5DD0A1B74(v57);
            sub_1E5DD0BE040(v57, &_TI2_AVbad_exception_std__);
            __debugbreak();
          }
          sub_1E5DD0C5B10(v23, v22, v24, v25);
        }
        LODWORD(v8) = v54;
      }
    }
  }
  sub_1E5DD0C0654(v64, a5, *(_QWORD *)(a4 + 8));
  if ( *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && ((v26 = *(_DWORD *)(a1 + 32), v26 == 429065504) || (unsigned int)(v26 - 429065505) <= 1) )
  {
    if ( v64[0] )
    {
      v49 = a7;
      v48 = a5;
      sub_1E5DD0BD168(&v60, v64, v12);
      *(_OWORD *)v57 = v60;
      if ( DWORD2(v60) < v61 )
      {
        v27 = v57[2];
        v28 = v60;
        v52 = v57[2];
        v56 = v60;
        do
        {
          *(_OWORD *)v57 = *(_OWORD *)(v28 + 24);
          if ( v57[0] <= v12 && v12 <= v57[1] )
          {
            sub_1E5DD0C05D0(v65, v57, *(_QWORD *)(a4 + 8), **(unsigned int **)(a4 + 16), v48, v49);
            v53 = 0;
            v55 = v65[0];
            if ( v65[0] )
            {
              while ( 2 )
              {
                v29 = *(_QWORD *)(a1 + 48);
                v62[0] = v66;
                v63 = v68;
                v62[1] = v67;
                v30 = *(int *)(v29 + 12);
                v31 = (int *)(sub_1E5DD0BD79C() + 4 + v30);
                v32 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                for ( i = *(_DWORD *)(sub_1E5DD0BD79C() + v32); i > 0; --i )
                {
                  v34 = *v31;
                  v35 = sub_1E5DD0BD79C() + v34;
                  if ( (unsigned int)sub_1E5DD0BFF64(v62, v35, *(_QWORD *)(a1 + 48)) )
                  {
                    LOBYTE(v50) = v51;
                    sub_1E5DD0BEDD8(a1, v59, v54, a4, a5, (__int64)v62, v35, v57, a7, v58, v50, a6);
                    goto LABEL_45;
                  }
                  ++v31;
                }
                sub_1E5DD0C0B64(v65);
                if ( ++v53 != v55 )
                  continue;
                break;
              }
LABEL_45:
              v27 = v52;
              v28 = v56;
            }
          }
          v36 = *(_BYTE **)(v28 + 8);
          v52 = ++v27;
          v37 = *v36 & 0xF;
          v38 = byte_1E5DD1F40A0[v37];
          LOBYTE(v37) = byte_1E5DD1F40A0[v37 + 16];
          v39 = *(_DWORD *)&v36[-v38 - 4];
          *(_QWORD *)(v28 + 8) = &v36[-v38];
          *(_DWORD *)(v28 + 24) = v39 >> v37;
          v40 = v36[-v38] & 0xF;
          v41 = byte_1E5DD1F40A0[v40];
          v42 = &v36[-v41 - v38];
          *(_DWORD *)(v28 + 28) = *((_DWORD *)v42 - 1) >> byte_1E5DD1F40A0[v40 + 16];
          *(_QWORD *)(v28 + 8) = v42;
          v43 = *v42 & 0xF;
          v44 = &v36[-byte_1E5DD1F40A0[v43] - v41 - v38];
          *(_DWORD *)(v28 + 32) = *(v44 - 1) >> byte_1E5DD1F40A0[v43 + 16];
          *(_QWORD *)(v28 + 8) = v44;
          LODWORD(v43) = *v44;
          *(_QWORD *)(v28 + 8) = v44 + 1;
          *(_DWORD *)(v28 + 36) = v43;
        }
        while ( v27 < v61 );
      }
    }
    if ( (*(_BYTE *)a5 & 0x40) != 0 && !sub_1E5DD0BCE84(a4, (_BYTE *)a5) )
    {
      *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = a1;
      *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v54;
      sub_1E5DD0C5B10(v54, v45, v46, v47);
    }
  }
  else if ( v64[0] )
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

