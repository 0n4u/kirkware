// RVA 0x449f40  size 1284 B  kind function
// class -
// symbol sub_1E5DD049F40  category unclassified
// body is Hex-Rays output, unmodified: 00449f40.c
// RVA 0x449F40  EA 0x1E5DD049F40  size 1284
// name sub_1E5DD049F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD049F40(unsigned int *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  _BYTE *v4; // r10
  __int64 v5; // rsi
  unsigned int v9; // r11d
  int v10; // r10d
  _BYTE *v11; // r8
  _BYTE *v12; // rdi
  __int64 v13; // r14
  _BYTE *v14; // rax
  int v15; // eax
  _BYTE *v16; // r10
  int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // r14
  int v20; // ecx
  _BYTE *v21; // rax
  int v22; // eax
  _BYTE *v23; // r10
  __int64 v24; // r14
  int v25; // r8d
  __int64 v26; // rdi
  _BYTE *v27; // rdx
  int v28; // ecx
  char v29; // al
  int v30; // eax
  unsigned __int64 *v31; // r8
  int v32; // edi
  char *v33; // rdx
  char *v34; // rcx
  __int64 v35; // r11
  char *v36; // r8
  char v37; // al
  char v38; // al
  char *v39; // rdx
  char *v40; // rcx
  __int64 v41; // rdi
  char v42; // r10
  char *v43; // rcx
  char v44; // al
  unsigned __int8 v45; // al
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  char v48; // al
  _BYTE *v49; // r8
  char v50; // r14
  char v51; // di
  char *v52; // rcx
  char v53; // bp
  __int64 v54; // r11
  char *v55; // rdx
  char v56; // al
  char *v57; // rdx
  char v58; // al
  __int16 v59; // r15
  __int16 v60; // r12
  char *v61; // rcx
  char *v62; // rdx
  __int16 v63; // r13
  char v64; // r8
  char *v65; // rdx
  char v66; // al
  unsigned __int64 v67; // rcx
  __int64 v69; // [rsp+30h] [rbp+8h]

  LOBYTE(v3) = *((_BYTE *)a1 + 16);
  v4 = a1 + 4;
  v5 = *a1;
  if ( (_BYTE)v3 )
  {
    if ( (_BYTE)v3 == 2 && a3 )
    {
      v48 = *((_BYTE *)a1 + 17);
      v49 = (char *)a1 + 17;
      if ( v48 == 8 )
      {
        v50 = *(_BYTE *)(a3 + 2);
        v51 = *(_BYTE *)(a3 + 4);
        v52 = (char *)(a2 + *((_QWORD *)a1 + 1) - 1LL);
        v53 = *(_BYTE *)(a3 + 6);
        v54 = v5;
        v55 = (char *)(a2 - 1 + 4 * v5);
        if ( (_DWORD)v5 )
        {
          do
          {
            if ( *(v52 - 2) == v50 && *(v52 - 1) == v51 && *v52 == v53 )
              v56 = 0;
            else
              v56 = -1;
            *v55 = v56;
            *(v55 - 1) = *v52;
            v57 = v55 - 1;
            *(v57 - 1) = *(v52 - 1);
            v58 = *(v52 - 2);
            v52 -= 3;
            *(v57 - 2) = v58;
            v55 = v57 - 3;
            --v54;
          }
          while ( v54 );
          v4 = a1 + 4;
          v49 = (char *)a1 + 17;
        }
      }
      else if ( v48 == 16 )
      {
        v59 = *(_WORD *)(a3 + 2);
        v60 = *(_WORD *)(a3 + 4);
        v61 = (char *)(a2 + *((_QWORD *)a1 + 1) - 1LL);
        v62 = (char *)(a2 - 1 + 8 * v5);
        v63 = *(_WORD *)(a3 + 6);
        v69 = v5;
        if ( (_DWORD)v5 )
        {
          do
          {
            if ( *(v61 - 5) == HIBYTE(v59)
              && *(v61 - 4) == (_BYTE)v59
              && *(v61 - 3) == HIBYTE(v60)
              && *(v61 - 2) == (_BYTE)v60
              && *(v61 - 1) == HIBYTE(v63)
              && *v61 == (_BYTE)v63 )
            {
              v64 = 0;
            }
            else
            {
              v64 = -1;
            }
            *v62 = v64;
            *(v62 - 1) = v64;
            v65 = v62 - 2;
            *v65 = *v61;
            *(v65 - 1) = *(v61 - 1);
            *(v65 - 2) = *(v61 - 2);
            *(v65 - 3) = *(v61 - 3);
            *(v65 - 4) = *(v61 - 4);
            v66 = *(v61 - 5);
            v61 -= 6;
            *(v65 - 5) = v66;
            v62 = v65 - 6;
            --v69;
          }
          while ( v69 );
          v4 = a1 + 4;
          v49 = (char *)a1 + 17;
        }
      }
      v67 = (unsigned __int8)(4 * *v49);
      LOBYTE(v3) = v5;
      *v4 = 6;
      *((_BYTE *)a1 + 18) = 4;
      *((_BYTE *)a1 + 19) = v67;
      if ( (unsigned __int8)v67 < 8u )
        *((_QWORD *)a1 + 1) = (v5 * v67 + 7) >> 3;
      else
        *((_QWORD *)a1 + 1) = v5 * (v67 >> 3);
    }
  }
  else
  {
    if ( a3 )
      v9 = *(unsigned __int16 *)(a3 + 8);
    else
      v9 = 0;
    v3 = *((unsigned __int8 *)a1 + 17);
    if ( (unsigned __int8)v3 >= 8u )
    {
      v31 = (unsigned __int64 *)(a1 + 2);
    }
    else
    {
      switch ( v3 )
      {
        case 1:
          v9 = 255 * (v9 & 1);
          v23 = (_BYTE *)(a2 + ((unsigned __int64)(unsigned int)(v5 - 1) >> 3));
          v24 = v5 + a2 - 1;
          v25 = 7 - ((v5 - 1) & 7);
          v26 = *a1;
          if ( (_DWORD)v5 )
          {
            do
            {
              --v24;
              v27 = v23;
              v28 = v25 + 1;
              v29 = -(((*v23-- >> v25) & 1) != 0);
              *(_BYTE *)(v24 + 1) = v29;
              v30 = v25;
              if ( v25 != 7 )
                v23 = v27;
              v25 = 0;
              if ( v30 != 7 )
                v25 = v28;
              --v26;
            }
            while ( v26 );
          }
          break;
        case 2:
          v9 = 85 * (v9 & 3);
          v16 = (_BYTE *)(a2 + ((unsigned __int64)(unsigned int)(v5 - 1) >> 2));
          v17 = 6 - 2 * (((_BYTE)v5 - 1) & 3);
          v18 = v5 + a2 - 1;
          v19 = *a1;
          if ( (_DWORD)v5 )
          {
            do
            {
              --v18;
              v20 = v17 + 2;
              *(_BYTE *)(v18 + 1) = (*v16 >> v17) & 3
                                  | (4 * ((*v16 >> v17) & 3 | (4 * ((*v16 >> v17) & 3 | (4 * ((*v16 >> v17) & 3))))));
              v21 = v16 - 1;
              if ( v17 != 6 )
                v21 = v16;
              v16 = v21;
              v22 = v17;
              v17 = 0;
              if ( v22 != 6 )
                v17 = v20;
              --v19;
            }
            while ( v19 );
          }
          break;
        case 4:
          v9 = 17 * (v9 & 0xF);
          v10 = 4 - 4 * (((_BYTE)v5 - 1) & 1);
          v11 = (_BYTE *)(a2 + ((unsigned __int64)(unsigned int)(v5 - 1) >> 1));
          v12 = (_BYTE *)(v5 + a2 - 1);
          v13 = *a1;
          if ( (_DWORD)v5 )
          {
            do
            {
              *v12-- = (16 * (*v11 >> v10)) ^ (*v11 >> v10) & 0xF;
              v14 = v11 - 1;
              if ( v10 != 4 )
                v14 = v11;
              v11 = v14;
              v15 = 0;
              if ( v10 != 4 )
                v15 = 4;
              v10 = v15;
              --v13;
            }
            while ( v13 );
          }
          break;
      }
      v31 = (unsigned __int64 *)(a1 + 2);
      *((_BYTE *)a1 + 17) = 8;
      *((_QWORD *)a1 + 1) = v5;
      LOBYTE(v3) = 8;
      *((_BYTE *)a1 + 19) = 8;
    }
    if ( a3 )
    {
      if ( (_BYTE)v3 == 8 )
      {
        v32 = (unsigned __int8)v9;
        v33 = (char *)(v5 + a2 - 1);
        v34 = (char *)(a2 - 1 + 2 * v5);
        v35 = v5;
        if ( (_DWORD)v5 )
        {
          do
          {
            v36 = v34;
            if ( (unsigned __int8)*v33 == v32 )
              v37 = 0;
            else
              v37 = -1;
            *v34 = v37;
            v38 = *v33;
            v34 -= 2;
            --v33;
            *(v36 - 1) = v38;
            --v35;
          }
          while ( v35 );
LABEL_47:
          v31 = (unsigned __int64 *)(a1 + 2);
        }
      }
      else if ( (_BYTE)v3 == 16 )
      {
        v39 = (char *)(*v31 + a2 - 1);
        v40 = (char *)(a2 - 1 + 2 * *v31);
        if ( (_DWORD)v5 )
        {
          v41 = v5;
          do
          {
            if ( (unsigned __int8)*(v39 - 1) == v9 >> 8 && (unsigned __int8)*v39 == (unsigned __int8)v9 )
              v42 = 0;
            else
              v42 = -1;
            *v40 = v42;
            *(v40 - 1) = v42;
            v43 = v40 - 2;
            *v43 = *v39;
            v44 = *(v39 - 1);
            v39 -= 2;
            *(v43 - 1) = v44;
            v40 = v43 - 2;
            --v41;
          }
          while ( v41 );
          goto LABEL_47;
        }
      }
      v45 = 2 * *((_BYTE *)a1 + 17);
      *((_BYTE *)a1 + 16) = 4;
      v46 = v45;
      LOBYTE(v3) = v5;
      *((_BYTE *)a1 + 18) = 2;
      *((_BYTE *)a1 + 19) = v46;
      if ( (unsigned __int8)v46 < 8u )
        v47 = (v5 * v46 + 7) >> 3;
      else
        v47 = v5 * (v46 >> 3);
      *v31 = v47;
    }
  }
  return v3;
}

