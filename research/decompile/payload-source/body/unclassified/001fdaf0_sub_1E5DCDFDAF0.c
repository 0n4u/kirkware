// RVA 0x1fdaf0  size 645 B  kind function
// class -
// symbol sub_1E5DCDFDAF0  category unclassified
// body is Hex-Rays output, unmodified: 001fdaf0.c
// RVA 0x1FDAF0  EA 0x1E5DCDFDAF0  size 645
// name sub_1E5DCDFDAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFDAF0(__int64 a1, unsigned __int8 *a2, __int64 a3, float a4, __int128 *a5, __int64 a6)
{
  unsigned int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int8 *v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int128 v19; // xmm0
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm4
  __int128 v23; // xmm5
  __int128 v24; // xmm6
  __int128 v25; // xmm7
  __int128 v26; // xmm8
  __int64 v27; // xmm1_8
  __int64 v28; // rcx
  __int128 v30; // [rsp+28h] [rbp-99h] BYREF
  __int128 v31; // [rsp+38h] [rbp-89h]
  __int128 v32; // [rsp+48h] [rbp-79h]
  __int128 v33; // [rsp+58h] [rbp-69h]
  __int128 v34; // [rsp+68h] [rbp-59h]
  __int128 v35; // [rsp+78h] [rbp-49h]
  __int128 v36; // [rsp+88h] [rbp-39h]
  __int128 v37; // [rsp+98h] [rbp-29h]
  __int64 v38; // [rsp+A8h] [rbp-19h]

  v9 = a2[11] + (a2[8] << 24) + (a2[9] << 16) + (a2[10] << 8);
  v10 = sub_1E5DD0CB000(v9);
  if ( qword_1E5DD3EA8C8 )
    sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v11, v9);
  if ( a2[3] + ((a2[2] + ((a2[1] + (*a2 << 8)) << 8)) << 8) == 1471938560
    && !(a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8)) )
  {
    v12 = a2[11];
    v13 = a2[9] + ((unsigned __int64)a2[8] << 8);
    qword_1E5DD76B790 = (__int64)a2;
    v14 = a2[10];
    v15 = a2 + 16;
    qword_1E5DD76B7A0 = v10;
    qword_1E5DD76B7A8 = v10;
    v16 = v10 + (((v13 << 8) + v14) << 8) + v12;
    qword_1E5DD76B798 = v16;
    v17 = sub_1E5DCE00700(v15);
    if ( (unsigned __int8 *)v17 != v15 )
    {
      do
      {
        if ( qword_1E5DD76B7A8 > v16 )
          break;
        v18 = v17;
        v17 = sub_1E5DCE00700(v17);
      }
      while ( v17 != v18 );
    }
  }
  if ( a5 )
  {
    v19 = *a5;
    v20 = a5[1];
    v21 = a5[2];
    v22 = a5[3];
    v23 = a5[4];
    v24 = a5[5];
    v25 = a5[6];
    v26 = a5[7];
    v27 = *((_QWORD *)a5 + 16);
  }
  else
  {
    v21 = 0;
    *(_QWORD *)&v31 = 0;
    v38 = 0;
    v27 = 0;
    v22 = 0;
    v35 = 0;
    WORD2(v35) = -1;
    v30 = 0;
    BYTE12(v30) = 1;
    HIDWORD(v19) = HIDWORD(v30);
    *((_QWORD *)&v31 + 1) = 0x100000002LL;
    v34 = 0;
    DWORD1(v34) = 2139095039;
    v25 = 0;
    v20 = v31;
    LODWORD(v35) = 1065353216;
    v24 = v35;
    v23 = v34;
    v26 = 0;
  }
  HIDWORD(v30) = HIDWORD(v19);
  BYTE12(v30) = 1;
  *(_QWORD *)&v30 = v10;
  DWORD2(v30) = v9;
  v31 = v20;
  v32 = v21;
  v33 = v22;
  v34 = v23;
  v35 = v24;
  v36 = v25;
  v37 = v26;
  v38 = v27;
  if ( a4 > 0.0 )
    *((float *)&v31 + 1) = a4;
  v28 = *((_QWORD *)&v33 + 1);
  if ( a6 )
    v28 = a6;
  *((_QWORD *)&v33 + 1) = v28;
  return sub_1E5DCDFD380(a1, (__int64)&v30);
}

