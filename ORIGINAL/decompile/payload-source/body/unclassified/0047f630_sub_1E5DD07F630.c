// RVA 0x47f630  size 865 B  kind function
// class -
// symbol sub_1E5DD07F630  category unclassified
// body is Hex-Rays output, unmodified: 0047f630.c
// RVA 0x47F630  EA 0x1E5DD07F630  size 865
// name sub_1E5DD07F630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07F630(_DWORD *a1, int *a2, int *a3, int *a4, int a5)
{
  int v5; // r10d
  int v6; // r11d
  int v7; // ebx
  int v8; // edi
  int v9; // esi
  int v10; // r14d
  int v11; // r15d
  int v12; // r12d
  int v13; // ebp
  int v14; // r13d
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // esi
  int v21; // edx
  int v22; // r12d
  int v23; // r11d
  int v24; // r8d
  int v25; // ebp
  int v26; // ebx
  int v27; // r13d
  int v28; // r9d
  int v29; // edi
  int v30; // ecx
  int v31; // r14d
  int v32; // r10d
  __int64 result; // rax
  int v34; // [rsp+0h] [rbp-98h]
  int v35; // [rsp+4h] [rbp-94h]
  int v36; // [rsp+8h] [rbp-90h]
  int v37; // [rsp+Ch] [rbp-8Ch]
  int v38; // [rsp+10h] [rbp-88h]
  int v39; // [rsp+14h] [rbp-84h]
  int v40; // [rsp+18h] [rbp-80h]
  int v41; // [rsp+1Ch] [rbp-7Ch]
  int v42; // [rsp+20h] [rbp-78h]
  int v43; // [rsp+24h] [rbp-74h]
  int v44; // [rsp+28h] [rbp-70h]
  int v45; // [rsp+2Ch] [rbp-6Ch]
  int v46; // [rsp+30h] [rbp-68h]
  int v47; // [rsp+34h] [rbp-64h]
  int v48; // [rsp+38h] [rbp-60h]
  int v49; // [rsp+3Ch] [rbp-5Ch]
  __int64 v50; // [rsp+40h] [rbp-58h]
  _DWORD *v51; // [rsp+A0h] [rbp+8h]
  int v52; // [rsp+A8h] [rbp+10h]
  int v53; // [rsp+A8h] [rbp+10h]
  int v54; // [rsp+B0h] [rbp+18h]
  int v55; // [rsp+B0h] [rbp+18h]
  int v56; // [rsp+B8h] [rbp+20h]
  int v57; // [rsp+C0h] [rbp+28h]

  v51 = a1;
  v56 = 857760878;
  v35 = 1634760805;
  v5 = 1797285236;
  v34 = 2036477234;
  if ( a4 )
  {
    v5 = a4[3];
    v35 = *a4;
    v56 = a4[1];
    v34 = a4[2];
  }
  v6 = *a3;
  v7 = a3[1];
  v8 = a3[2];
  v9 = a3[3];
  v10 = a3[4];
  v11 = a3[5];
  v12 = a3[6];
  v13 = a3[7];
  v14 = *a2;
  v15 = v56;
  v16 = v34;
  v36 = a2[1];
  v42 = v36;
  v52 = a2[2];
  v43 = v52;
  v54 = a2[3];
  v44 = v54;
  v17 = v35;
  v18 = v35;
  v49 = v5;
  v37 = v6;
  v38 = v7;
  v39 = v8;
  v40 = v9;
  v45 = v10;
  v46 = v11;
  v47 = v12;
  v48 = v13;
  v41 = v14;
  if ( a5 > 0 )
  {
    v50 = ((unsigned int)(a5 - 1) >> 1) + 1;
    v19 = v36;
    do
    {
      v20 = __ROR4__(v11 + v18, 25) ^ v9;
      v53 = __ROR4__(v20 + v18, 23) ^ v52;
      v57 = __ROR4__(v20 + v53, 19) ^ v11;
      v21 = __ROR4__(v57 + v53, 14) ^ v18;
      v55 = __ROR4__(v6 + v15, 25) ^ v54;
      v22 = __ROR4__(v15 + v55, 23) ^ v12;
      v23 = __ROR4__(v22 + v55, 19) ^ v6;
      v24 = __ROR4__(v22 + v23, 14) ^ v15;
      v25 = __ROR4__(v16 + v14, 25) ^ v13;
      v26 = __ROR4__(v16 + v25, 23) ^ v7;
      v27 = __ROR4__(v26 + v25, 19) ^ v14;
      v28 = __ROR4__(v26 + v27, 14) ^ v16;
      v29 = __ROR4__(v10 + v5, 25) ^ v8;
      v30 = __ROR4__(v29 + v5, 23) ^ v19;
      v31 = __ROR4__(v30 + v29, 19) ^ v10;
      v32 = __ROR4__(v30 + v31, 14) ^ v5;
      v6 = __ROR4__(v29 + v21, 25) ^ v23;
      v7 = __ROR4__(v6 + v21, 23) ^ v26;
      v8 = __ROR4__(v7 + v6, 19) ^ v29;
      v18 = __ROR4__(v8 + v7, 14) ^ v21;
      v14 = __ROR4__(v20 + v24, 25) ^ v27;
      v19 = __ROR4__(v24 + v14, 23) ^ v30;
      v9 = __ROR4__(v19 + v14, 19) ^ v20;
      v15 = __ROR4__(v19 + v9, 14) ^ v24;
      v10 = __ROR4__(v28 + v55, 25) ^ v31;
      v52 = __ROR4__(v10 + v28, 23) ^ v53;
      v54 = __ROR4__(v10 + v52, 19) ^ v55;
      v16 = __ROR4__(v54 + v52, 14) ^ v28;
      v11 = __ROR4__(v32 + v25, 25) ^ v57;
      v12 = __ROR4__(v11 + v32, 23) ^ v22;
      v13 = __ROR4__(v12 + v11, 19) ^ v25;
      v5 = __ROR4__(v12 + v13, 14) ^ v32;
      --v50;
    }
    while ( v50 );
    v17 = v35;
    v36 = v19;
    a1 = v51;
  }
  *a1 = v18 + v17;
  a1[1] = v6 + v37;
  a1[2] = v7 + v38;
  a1[3] = v8 + v39;
  a1[4] = v9 + v40;
  a1[5] = v15 + v56;
  a1[6] = v14 + v41;
  a1[7] = v42 + v36;
  a1[8] = v43 + v52;
  a1[9] = v44 + v54;
  a1[10] = v16 + v34;
  a1[11] = v10 + v45;
  a1[12] = v11 + v46;
  a1[13] = v12 + v47;
  a1[14] = v13 + v48;
  result = (unsigned int)(v5 + v49);
  a1[15] = result;
  return result;
}

