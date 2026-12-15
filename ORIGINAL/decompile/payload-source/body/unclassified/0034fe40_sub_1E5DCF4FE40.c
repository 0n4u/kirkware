// RVA 0x34fe40  size 1316 B  kind function
// class -
// symbol sub_1E5DCF4FE40  category unclassified
// body is Hex-Rays output, unmodified: 0034fe40.c
// RVA 0x34FE40  EA 0x1E5DCF4FE40  size 1316
// name sub_1E5DCF4FE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF4FE40(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // esi
  int v4; // r9d
  int v6; // r10d
  __int64 v7; // r11
  int v8; // r8d
  unsigned __int16 *v9; // r15
  __int64 v10; // r12
  int v11; // ecx
  __int16 v12; // di
  __int64 v13; // rbp
  int v14; // r14d
  int v15; // r8d
  unsigned __int16 v16; // r10
  int v17; // r11d
  __int16 v18; // dx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // r8d
  __int16 v22; // r10
  bool v23; // zf
  int *v24; // r11
  _WORD *v25; // r10
  unsigned __int16 v26; // r9
  int v27; // ebx
  __int16 v28; // dx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // r8d
  __int16 v32; // r9
  unsigned __int16 v33; // di
  int v34; // ebx
  __int16 v35; // dx
  __int64 v36; // rcx
  int v37; // edx
  int v38; // ebx
  __int16 v39; // di
  unsigned __int16 v40; // r9
  __int16 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // r8d
  char v45; // cl
  _WORD *v46; // r10
  unsigned __int16 v47; // r11
  int v48; // ebx
  __int16 v49; // dx
  __int64 v50; // rcx
  int v51; // edx
  int v52; // ebx
  __int16 v53; // r11
  unsigned __int16 v54; // r9
  __int16 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  unsigned __int16 v58; // r11
  int v59; // ebx
  __int16 v60; // dx
  __int64 v61; // rcx
  int v62; // edx
  int v63; // r8d
  __int16 v64; // r11
  unsigned __int16 v65; // r9
  __int16 v66; // bx
  int v67; // edx
  int v68; // ecx

  if ( a3 >= 0 )
  {
    v3 = *(unsigned __int16 *)(a2 + 2);
    v4 = 0;
    v6 = -1;
    v7 = a3;
    v8 = 138;
    if ( *(_WORD *)(a2 + 2) )
      v8 = 7;
    v9 = (unsigned __int16 *)(a2 + 6);
    v10 = v7 + 1;
    v11 = (v3 != 0) + 3;
    do
    {
      v12 = v4;
      v13 = v3;
      ++v4;
      v14 = v3;
      v3 = *v9;
      if ( v4 >= v8 || (_DWORD)v13 != v3 )
      {
        if ( v4 >= v11 )
        {
          if ( (_DWORD)v13 )
          {
            v23 = v14 == v6;
            v24 = (int *)(a1 + 5908);
            v25 = (_WORD *)(a1 + 5904);
            if ( !v23 )
            {
              v26 = *(_WORD *)(a1 + 4 * v13 + 2724);
              v27 = *(unsigned __int16 *)(a1 + 4 * v13 + 2726);
              v28 = *v25 | (v26 << *v24);
              if ( *v24 <= 16 - v27 )
              {
                v31 = v27 + *v24;
                v32 = *v25 | (v26 << *v24);
              }
              else
              {
                v29 = *(_QWORD *)(a1 + 16);
                *v25 = v28;
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v29) = v28;
                *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
                v30 = *v24;
                ++*(_DWORD *)(a1 + 40);
                v31 = v27 + v30 - 16;
                v32 = v26 >> (16 - v30);
              }
              *v25 = v32;
              LOWORD(v4) = v12;
              *v24 = v31;
            }
            v33 = *(_WORD *)(a1 + 2788);
            v34 = *(unsigned __int16 *)(a1 + 2790);
            v35 = *v25 | (v33 << *v24);
            if ( *v24 <= 16 - v34 )
            {
              v38 = *v24 + v34;
              v39 = *v25 | (v33 << *v24);
            }
            else
            {
              v36 = *(_QWORD *)(a1 + 16);
              *v25 = v35;
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v36) = v35;
              *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
              v37 = *v24;
              v38 = *v24 + v34 - 16;
              ++*(_DWORD *)(a1 + 40);
              v39 = v33 >> (16 - v37);
            }
            v40 = v4 - 3;
            *v24 = v38;
            v41 = v39 | (v40 << v38);
            if ( v38 <= 14 )
            {
              *v24 = v38 + 2;
              *v25 = v41;
            }
            else
            {
              v42 = *(unsigned int *)(a1 + 40);
              v43 = *(_QWORD *)(a1 + 16);
              *v25 = v41;
              *(_BYTE *)(v42 + v43) = v41;
              *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
              LODWORD(v42) = *v24;
              ++*(_DWORD *)(a1 + 40);
              *v24 = v42 - 14;
              *v25 = v40 >> (16 - v42);
            }
          }
          else
          {
            v44 = *(_DWORD *)(a1 + 5908);
            v45 = v44;
            v46 = (_WORD *)(a1 + 5904);
            if ( v4 > 10 )
            {
              v58 = *(_WORD *)(a1 + 2796);
              v59 = *(unsigned __int16 *)(a1 + 2798);
              v60 = *v46 | (v58 << v44);
              if ( v44 <= 16 - v59 )
              {
                v63 = v59 + v44;
                v64 = *v46 | (v58 << v45);
              }
              else
              {
                v61 = *(_QWORD *)(a1 + 16);
                *v46 = v60;
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v61) = v60;
                *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
                v62 = *(_DWORD *)(a1 + 5908);
                ++*(_DWORD *)(a1 + 40);
                v63 = v59 + v62 - 16;
                v64 = v58 >> (16 - v62);
              }
              v65 = v4 - 11;
              v66 = v64 | (v65 << v63);
              *(_WORD *)(a1 + 5904) = v64;
              *(_DWORD *)(a1 + 5908) = v63;
              *v46 = v66;
              if ( v63 <= 9 )
              {
                v68 = v63 + 7;
              }
              else
              {
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v66;
                *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
                v67 = *(_DWORD *)(a1 + 5908);
                ++*(_DWORD *)(a1 + 40);
                *v46 = v65 >> (16 - v67);
                v68 = v67 - 9;
              }
              *(_DWORD *)(a1 + 5908) = v68;
            }
            else
            {
              v47 = *(_WORD *)(a1 + 2792);
              v48 = *(unsigned __int16 *)(a1 + 2794);
              v49 = *v46 | (v47 << v44);
              if ( v44 <= 16 - v48 )
              {
                v52 = v44 + v48;
                v53 = *v46 | (v47 << v44);
              }
              else
              {
                v50 = *(_QWORD *)(a1 + 16);
                *v46 = v49;
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v50) = v49;
                *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
                v51 = *(_DWORD *)(a1 + 5908);
                v52 = v51 + v48 - 16;
                ++*(_DWORD *)(a1 + 40);
                v53 = v47 >> (16 - v51);
              }
              v54 = v4 - 3;
              v55 = v53 | (v54 << v52);
              *(_WORD *)(a1 + 5904) = v53;
              *(_DWORD *)(a1 + 5908) = v52;
              if ( v52 <= 13 )
              {
                *(_DWORD *)(a1 + 5908) = v52 + 3;
                *v46 = v55;
              }
              else
              {
                v56 = *(unsigned int *)(a1 + 40);
                v57 = *(_QWORD *)(a1 + 16);
                *v46 = v55;
                *(_BYTE *)(v56 + v57) = v55;
                *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
                LODWORD(v56) = *(_DWORD *)(a1 + 5908);
                ++*(_DWORD *)(a1 + 40);
                *(_DWORD *)(a1 + 5908) = v56 - 13;
                *v46 = v54 >> (16 - v56);
              }
            }
          }
        }
        else
        {
          do
          {
            v15 = *(_DWORD *)(a1 + 5908);
            v16 = *(_WORD *)(a1 + 4 * v13 + 2724);
            v17 = *(unsigned __int16 *)(a1 + 4 * v13 + 2726);
            v18 = *(_WORD *)(a1 + 5904) | (v16 << v15);
            if ( v15 <= 16 - v17 )
            {
              v21 = v17 + v15;
              v22 = *(_WORD *)(a1 + 5904) | (v16 << *(_DWORD *)(a1 + 5908));
            }
            else
            {
              v19 = *(_QWORD *)(a1 + 16);
              *(_WORD *)(a1 + 5904) = v18;
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v19) = v18;
              *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
              v20 = *(_DWORD *)(a1 + 5908);
              ++*(_DWORD *)(a1 + 40);
              v21 = v17 + v20 - 16;
              v22 = v16 >> (16 - v20);
            }
            *(_WORD *)(a1 + 5904) = v22;
            *(_DWORD *)(a1 + 5908) = v21;
            --v4;
          }
          while ( v4 );
        }
        v4 = 0;
        v6 = v14;
        if ( v3 )
        {
          if ( (_DWORD)v13 == v3 )
          {
            v11 = 3;
            v8 = 6;
          }
          else
          {
            v8 = 7;
            v11 = 4;
          }
        }
        else
        {
          v11 = 3;
          v8 = 138;
        }
      }
      v9 += 2;
      --v10;
    }
    while ( v10 );
  }
}

