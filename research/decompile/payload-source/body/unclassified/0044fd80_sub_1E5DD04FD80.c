// RVA 0x44fd80  size 1142 B  kind function
// class -
// symbol sub_1E5DD04FD80  category unclassified
// body is Hex-Rays output, unmodified: 0044fd80.c
// RVA 0x44FD80  EA 0x1E5DD04FD80  size 1142
// name sub_1E5DD04FD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04FD80(unsigned int *a1, __int64 a2, int a3, int a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rsi
  char v11; // r11
  unsigned __int64 v12; // r14
  char v13; // r9
  unsigned __int64 v14; // rbx
  unsigned int v15; // r12d
  size_t v16; // rdi
  char *v17; // r14
  char *v18; // rbx
  int v19; // r9d
  _BYTE *v20; // r14
  _BYTE *v21; // rbx
  int v22; // r11d
  unsigned int v23; // r12d
  int v24; // r8d
  int v25; // r9d
  int v26; // edi
  int v27; // ebp
  int v28; // r15d
  int v29; // r13d
  char v30; // r10
  __int64 v31; // r11
  int v32; // esi
  _BYTE *v33; // rax
  _BYTE *v34; // rax
  int v35; // r9d
  _BYTE *v36; // r14
  _BYTE *v37; // rbx
  int v38; // r11d
  unsigned int v39; // r12d
  int v40; // r8d
  int v41; // r9d
  int v42; // edi
  int v43; // ebp
  int v44; // r15d
  int v45; // r13d
  char v46; // r10
  __int64 v47; // r11
  int v48; // esi
  _BYTE *v49; // rax
  _BYTE *v50; // rax
  int v51; // r9d
  _BYTE *v52; // r14
  _BYTE *v53; // rbx
  int v54; // r11d
  unsigned int v55; // r12d
  int v56; // r15d
  int v57; // r10d
  int v58; // r8d
  int v59; // r13d
  char v60; // di
  int v61; // ebp
  _BYTE *v62; // rax
  _BYTE *v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rax
  unsigned int v66; // [rsp+20h] [rbp-68h]
  unsigned int v68; // [rsp+30h] [rbp-58h]
  _BYTE v69[8]; // [rsp+38h] [rbp-50h] BYREF

  if ( a2 && a1 )
  {
    v7 = *a1;
    v8 = a3;
    v9 = *((unsigned __int8 *)a1 + 19);
    v10 = byte_1E5DD1C0AB8[v8];
    LODWORD(v8) = byte_1E5DD1C0AB8[v8];
    v11 = *a1 - 1;
    v66 = v10;
    v12 = *a1 - 1;
    v68 = *a1 * v8;
    v13 = *a1 * v8 - 1;
    v14 = v68 - 1;
    switch ( v9 )
    {
      case 1:
        v51 = v13 & 7;
        v52 = (_BYTE *)(a2 + (v12 >> 3));
        v53 = (_BYTE *)(a2 + (v14 >> 3));
        v54 = v11 & 7;
        if ( (a4 & 0x10000) != 0 )
        {
          v55 = 0;
          v56 = 7;
          v57 = 0;
          v58 = -1;
        }
        else
        {
          v57 = 7;
          v58 = 1;
          v54 = 7 - v54;
          v55 = 0;
          v51 = 7 - v51;
          v56 = 0;
        }
        if ( v7 )
        {
          do
          {
            v59 = v54;
            v60 = (*v52 >> v54) & 1;
            if ( (_DWORD)v10 )
            {
              do
              {
                v61 = v51;
                *v53 = (v60 << v51) | *v53 & (32639 >> (7 - v51));
                if ( v51 == v57 )
                  v51 = v56;
                else
                  v51 += v58;
                v62 = v53 - 1;
                if ( v61 != v57 )
                  v62 = v53;
                v53 = v62;
                --v10;
              }
              while ( v10 );
              v10 = v66;
              v7 = *a1;
            }
            if ( v54 == v57 )
              v54 = v56;
            else
              v54 += v58;
            ++v55;
            v63 = v52 - 1;
            if ( v59 != v57 )
              v63 = v52;
            v52 = v63;
          }
          while ( v55 < v7 );
        }
        break;
      case 2:
        v35 = v13 & 3;
        v36 = (_BYTE *)(a2 + (v12 >> 2));
        v37 = (_BYTE *)(a2 + (v14 >> 2));
        v38 = v11 & 3;
        if ( (a4 & 0x10000) != 0 )
        {
          v39 = 0;
          v40 = 2 * v35;
          v41 = 0;
          v42 = 2 * v38;
          v43 = 6;
          v44 = -2;
        }
        else
        {
          v44 = 2;
          v40 = 2 * (3 - v35);
          v42 = 2 * (3 - v38);
          v41 = 6;
          v39 = 0;
          v43 = 0;
        }
        if ( v7 )
        {
          do
          {
            v45 = v42;
            v46 = (*v36 >> v42) & 3;
            if ( (_DWORD)v10 )
            {
              v47 = (unsigned int)v10;
              do
              {
                v48 = v40;
                *v37 = (v46 << v40) | *v37 & (16191 >> (6 - v40));
                if ( v40 == v41 )
                  v40 = v43;
                else
                  v40 += v44;
                v49 = v37 - 1;
                if ( v48 != v41 )
                  v49 = v37;
                v37 = v49;
                --v47;
              }
              while ( v47 );
              LODWORD(v10) = v66;
              v7 = *a1;
            }
            if ( v42 == v41 )
              v42 = v43;
            else
              v42 += v44;
            ++v39;
            v50 = v36 - 1;
            if ( v45 != v41 )
              v50 = v36;
            v36 = v50;
          }
          while ( v39 < v7 );
        }
        break;
      case 4:
        v19 = v13 & 1;
        v20 = (_BYTE *)(a2 + (v12 >> 1));
        v21 = (_BYTE *)(a2 + (v14 >> 1));
        v22 = v11 & 1;
        if ( (a4 & 0x10000) != 0 )
        {
          v23 = 0;
          v24 = 4 * v19;
          v25 = 0;
          v26 = 4 * v22;
          v27 = 4;
          v28 = -4;
        }
        else
        {
          v24 = 4 * (1 - v19);
          v26 = 4 * (1 - v22);
          v25 = 4;
          v23 = 0;
          v28 = 4;
          v27 = 0;
        }
        if ( v7 )
        {
          do
          {
            v29 = v26;
            v30 = (*v20 >> v26) & 0xF;
            if ( (_DWORD)v10 )
            {
              v31 = (unsigned int)v10;
              do
              {
                v32 = v24;
                *v21 = (v30 << v24) | *v21 & (3855 >> (4 - v24));
                if ( v24 == v25 )
                  v24 = v27;
                else
                  v24 += v28;
                v33 = v21 - 1;
                if ( v32 != v25 )
                  v33 = v21;
                v21 = v33;
                --v31;
              }
              while ( v31 );
              LODWORD(v10) = v66;
              v7 = *a1;
            }
            if ( v26 == v25 )
              v26 = v27;
            else
              v26 += v28;
            ++v23;
            v34 = v20 - 1;
            if ( v29 != v25 )
              v34 = v20;
            v20 = v34;
          }
          while ( v23 < v7 );
        }
        break;
      default:
        v15 = 0;
        v16 = (unsigned __int64)*((unsigned __int8 *)a1 + 19) >> 3;
        v17 = (char *)(a2 + v16 * v12);
        v18 = (char *)(a2 + v16 * v14);
        if ( v7 )
        {
          do
          {
            memmove(v69, v17, v16);
            if ( (_DWORD)v10 )
            {
              do
              {
                memmove(v18, v69, v16);
                v18 -= v16;
                --v10;
              }
              while ( v10 );
              v10 = v66;
            }
            v17 -= v16;
            ++v15;
          }
          while ( v15 < *a1 );
        }
        break;
    }
    v64 = *((unsigned __int8 *)a1 + 19);
    *a1 = v68;
    if ( (unsigned __int8)v64 < 8u )
      v65 = (v68 * v64 + 7) >> 3;
    else
      v65 = v68 * (v64 >> 3);
    *((_QWORD *)a1 + 1) = v65;
  }
}

