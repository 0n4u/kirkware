// RVA 0x27B9F0  EA 0x1E5DCE7B9F0  size 3014
// name sub_1E5DCE7B9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7B9F0(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  const CHAR *v4; // rcx
  HMODULE LibraryA; // rbx
  __int64 v6; // rax
  BOOL (__stdcall *v7)(HMODULE); // rcx
  char **v8; // rax
  char *v9; // r12
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int8 v12; // r15
  char *v13; // r14
  LPVOID *v14; // rcx
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  BOOL (__stdcall *v18)(HMODULE); // r12
  int v19; // ebx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  LPVOID *v24; // r13
  char *v25; // r14
  unsigned __int64 v26; // rdx
  LPVOID *v27; // rax
  unsigned __int8 v28; // r13
  LPVOID *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  _BYTE *v32; // r12
  unsigned __int64 v33; // rcx
  char *v34; // rax
  __int64 v35; // rcx
  LPVOID *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  LPVOID *v39; // rcx
  LPVOID *v40; // rdx
  char *v41; // rax
  LPVOID *v42; // rax
  BOOL (__stdcall *v43)(HMODULE); // rax
  unsigned int v44; // r13d
  __int64 v45; // r9
  unsigned __int64 v46; // rdi
  unsigned __int64 v47; // rsi
  void *v48; // rbx
  unsigned __int64 v49; // rsi
  __int64 v50; // rdi
  __int64 v51; // r14
  __int64 v52; // rbx
  unsigned __int64 v53; // r15
  LPVOID *v54; // r12
  _QWORD *v55; // rcx
  LPVOID *v56; // rdx
  unsigned __int64 v57; // rdi
  unsigned __int64 v58; // r8
  int v59; // eax
  char v60; // al
  _QWORD *v61; // rdx
  unsigned __int64 v62; // rbx
  LPVOID *v63; // rcx
  unsigned __int64 v64; // r8
  int v65; // eax
  char v66; // al
  char **v67; // r14
  char *v68; // rdi
  __int64 v69; // rsi
  void *v70; // rcx
  volatile signed __int32 *v71; // rbx
  CHAR *v72; // rcx
  _QWORD *v74; // rax
  LPVOID v75[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v76; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+48h] [rbp-B8h]
  __int128 v78; // [rsp+50h] [rbp-B0h] BYREF
  char v79; // [rsp+60h] [rbp-A0h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h]
  LPVOID v83[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v84; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v85; // [rsp+A8h] [rbp-58h]
  LPVOID *v86; // [rsp+B0h] [rbp-50h] BYREF
  int v87; // [rsp+B8h] [rbp-48h]
  char **v88; // [rsp+D0h] [rbp-30h]
  __int64 v89; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v90; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v91; // [rsp+E8h] [rbp-18h]
  HINSTANCE hInstance; // [rsp+F0h] [rbp-10h]
  LPCSTR lpLibFileName[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v94; // [rsp+108h] [rbp+8h]
  unsigned __int64 v95; // [rsp+110h] [rbp+10h]
  volatile signed __int32 *v96; // [rsp+118h] [rbp+18h]
  __int128 v97; // [rsp+120h] [rbp+20h]
  CHAR Buffer[320]; // [rsp+130h] [rbp+30h] BYREF
  int v100; // [rsp+288h] [rbp+188h]
  int v101; // [rsp+288h] [rbp+188h]
  BOOL (__stdcall *v102)(HMODULE); // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v103; // [rsp+298h] [rbp+198h]

  v2 = a1;
  *(_DWORD *)a1 = a2;
  sub_1E5DCE64E20(a1);
  sub_1E5DCC607E0((__int64 *)(v2 + 1032));
  *(_QWORD *)(v2 + 1048) = 0;
  *(_QWORD *)(v2 + 1056) = 0;
  v3 = sub_1E5DD09BEE4(72);
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *(_WORD *)(v3 + 24) = 257;
  *(_QWORD *)(v2 + 1048) = v3;
  sub_1E5DCD029D0((__int64 *)(v2 + 1064));
  v97 = 0;
  sub_1E5DCE67100((__int64)lpLibFileName);
  if ( v94 )
  {
    v4 = (const CHAR *)lpLibFileName;
    if ( v95 > 0xF )
      v4 = lpLibFileName[0];
    LibraryA = LoadLibraryA(v4);
    hInstance = LibraryA;
    v102 = FreeLibrary;
    *(_QWORD *)&v78 = LibraryA;
    *((_QWORD *)&v78 + 1) = &v102;
    v79 = 1;
    v6 = sub_1E5DD09BEE4(32);
    v96 = (volatile signed __int32 *)v6;
    v7 = v102;
    *(_OWORD *)v6 = 0;
    *(_DWORD *)(v6 + 8) = 1;
    *(_DWORD *)(v6 + 12) = 1;
    *(_QWORD *)v6 = &std::_Ref_count_resource<HINSTANCE__ *,void (*)(void *)>::`vftable';
    *(_QWORD *)(v6 + 16) = v7;
    *(_QWORD *)(v6 + 24) = LibraryA;
    *(_QWORD *)&v97 = LibraryA;
    *((_QWORD *)&v97 + 1) = v6;
    if ( !LibraryA )
    {
      sub_1E5DCC0CA20((__int64)v83, (__int64)"Unable to open message catalog: ");
      v74 = (_QWORD *)sub_1E5DCC5F980((unsigned __int64)v75, (__int64 *)v83, lpLibFileName);
      sub_1E5DCC2E900((__int64)&v78, v74);
      sub_1E5DCC06530(v75);
      sub_1E5DCE64E10(&v78);
    }
    v100 = 0;
    v8 = off_1E5DD271F70;
    v88 = off_1E5DD271F70;
    do
    {
      v9 = *v8;
      *(_OWORD *)v75 = 0;
      v10 = 0;
      v76 = 0;
      v11 = 15;
      v77 = 15;
      LOBYTE(v75[0]) = 0;
      v12 = *v9;
      if ( *v9 )
      {
        v13 = (char *)v75[0];
        v102 = (BOOL (__stdcall *)(HMODULE))v75[0];
        do
        {
          if ( v11 == v10 )
          {
            v15 = v10;
            if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            ++v10;
            v16 = v11;
            v11 = v10 | 0xF;
            if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v17 = v16 >> 1;
              if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
              {
                if ( v11 < v16 + v17 )
                  v11 = v16 + v17;
              }
              else
              {
                v11 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v11 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v13 = (char *)sub_1E5DCC108E0(v11 + 1);
            v76 = v10;
            v77 = v11;
            if ( v16 <= 0xF )
            {
              sub_1E5DD16B4D0(v13, v75, v15);
              *(_WORD *)&v13[v15] = v12;
            }
            else
            {
              sub_1E5DD16B4D0(v13, v102, v15);
              *(_WORD *)&v13[v15] = v12;
              sub_1E5DCC11830((__int64)v75, v102, v16);
            }
            v75[0] = v13;
          }
          else
          {
            v76 = v10 + 1;
            v14 = v75;
            if ( v11 > 0xF )
              v14 = (LPVOID *)v13;
            *(_WORD *)((char *)v14 + v10) = v12;
            v11 = v77;
            v10 = v76;
            v13 = (char *)v75[0];
          }
          v102 = (BOOL (__stdcall *)(HMODULE))v13;
          v12 = *++v9;
        }
        while ( *v9 );
        v18 = (BOOL (__stdcall *)(HMODULE))v13;
      }
      else
      {
        v18 = (BOOL (__stdcall *)(HMODULE))v75[0];
        v102 = (BOOL (__stdcall *)(HMODULE))v75[0];
      }
      v19 = v100;
      if ( LoadStringA(hInstance, v100 + 200, Buffer, 256) )
      {
        *(_OWORD *)v83 = 0;
        v84 = 0;
        v85 = 0;
        v20 = -1;
        do
          ++v20;
        while ( Buffer[v20] );
        sub_1E5DCC0CA90((__int64 *)v83, (__int64)Buffer, v20);
      }
      else
      {
        sub_1E5DCC0F400((__int64)v83, (__int64)v75);
        v11 = v77;
        v18 = (BOOL (__stdcall *)(HMODULE))v75[0];
        v102 = (BOOL (__stdcall *)(HMODULE))v75[0];
      }
      *(_OWORD *)lpMem = 0;
      v21 = 0;
      v81 = 0;
      v22 = 15;
      v82 = 15;
      LOBYTE(lpMem[0]) = 0;
      v23 = 0;
      v91 = 0;
      v24 = (LPVOID *)v83[0];
      v86 = (LPVOID *)v83[0];
      v25 = (char *)lpMem[0];
      if ( v84 )
      {
        v26 = v85;
        do
        {
          v27 = v83;
          if ( v26 > 0xF )
            v27 = v24;
          v28 = *((_BYTE *)v27 + v23);
          if ( v22 == v21 )
          {
            v103 = v21;
            v90 = v21;
            if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            ++v21;
            v30 = v22;
            v22 = v21 | 0xF;
            if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v31 = v30 >> 1;
              if ( v30 <= 0x7FFFFFFFFFFFFFFFLL - (v30 >> 1) )
              {
                if ( v22 < v30 + v31 )
                  v22 = v30 + v31;
              }
              else
              {
                v22 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v22 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v32 = (_BYTE *)sub_1E5DCC108E0(v22 + 1);
            v81 = v21;
            v82 = v22;
            if ( v30 <= 0xF )
            {
              sub_1E5DD16B4D0(v32, lpMem, v103);
              *(_WORD *)&v32[v90] = v28;
            }
            else
            {
              sub_1E5DD16B4D0(v32, v25, v103);
              v33 = v90;
              v32[v90] = v28;
              v32[v33 + 1] = 0;
              v34 = v25;
              if ( v30 + 1 >= 0x1000 )
              {
                v25 = *((char **)v25 - 1);
                if ( (unsigned __int64)(v34 - v25 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v25);
            }
            v26 = v85;
            lpMem[0] = v32;
            v25 = v32;
          }
          else
          {
            v81 = v21 + 1;
            v29 = lpMem;
            if ( v22 > 0xF )
              v29 = (LPVOID *)v25;
            *(_WORD *)((char *)v29 + v21) = v28;
            v22 = v82;
            v21 = v81;
            v25 = (char *)lpMem[0];
          }
          v23 = v91 + 1;
          v91 = v23;
          v24 = v86;
        }
        while ( v23 < v84 );
        v18 = v102;
        v19 = v100;
      }
      v35 = *(_QWORD *)(a1 + 1032);
      v36 = *(LPVOID **)(v35 + 8);
      v86 = v36;
      v87 = 0;
      while ( !*((_BYTE *)v36 + 25) )
      {
        v86 = v36;
        if ( *((_DWORD *)v36 + 8) >= v19 )
        {
          v87 = 1;
          v35 = (__int64)v36;
          v36 = (LPVOID *)*v36;
        }
        else
        {
          v87 = 0;
          v36 = (LPVOID *)v36[2];
        }
      }
      if ( *(_BYTE *)(v35 + 25) || v19 < *(_DWORD *)(v35 + 32) )
      {
        if ( *(_QWORD *)(a1 + 1040) == 0x38E38E38E38E38ELL )
          sub_1E5DCC2D740();
        v37 = *(_QWORD *)(a1 + 1032);
        v78 = (unsigned __int64)(a1 + 1032);
        v38 = sub_1E5DD09BEE4(72);
        *(_DWORD *)(v38 + 32) = v100;
        *(_OWORD *)(v38 + 40) = 0;
        *(_QWORD *)(v38 + 56) = 0;
        *(_QWORD *)(v38 + 64) = 15;
        *(_BYTE *)(v38 + 40) = 0;
        *(_QWORD *)v38 = v37;
        *(_QWORD *)(v38 + 8) = v37;
        *(_QWORD *)(v38 + 16) = v37;
        *(_WORD *)(v38 + 24) = 0;
        *((_QWORD *)&v78 + 1) = 0;
        v35 = sub_1E5DCC2E560((_QWORD *)(a1 + 1032), (__int64)&v86, v38);
        v19 = v100;
      }
      v39 = (LPVOID *)(v35 + 40);
      if ( v39 != lpMem )
      {
        v40 = lpMem;
        if ( v22 > 0xF )
          v40 = (LPVOID *)v25;
        sub_1E5DCC2A700((__int64)v39, (__int64)v40, v21);
        v22 = v82;
        v25 = (char *)lpMem[0];
      }
      if ( v22 > 0xF )
      {
        v41 = v25;
        if ( v22 + 1 >= 0x1000 )
        {
          v25 = *((char **)v25 - 1);
          if ( (unsigned __int64)(v41 - v25 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_154:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_155:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v25);
      }
      if ( v85 > 0xF )
      {
        v42 = v24;
        if ( v85 + 1 >= 0x1000 )
        {
          v24 = (LPVOID *)*(v24 - 1);
          if ( (unsigned __int64)((char *)v42 - (char *)v24 - 8) > 0x1F )
            goto LABEL_154;
        }
        sub_1E5DD09C290(v24);
      }
      if ( v11 > 0xF )
      {
        v43 = v18;
        if ( v11 + 1 >= 0x1000 )
        {
          v18 = *((BOOL (__stdcall **)(HMODULE))v18 - 1);
          if ( (unsigned __int64)((char *)v43 - (char *)v18 - 8) > 0x1F )
            goto LABEL_155;
        }
        sub_1E5DD09C290(v18);
      }
      v100 = v19 + 1;
      v8 = ++v88;
    }
    while ( v19 + 1 <= 21 );
    if ( dword_1E5DD76ECE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76ECE0);
      if ( dword_1E5DD76ECE0 == -1 )
      {
        sub_1E5DD09C278(sub_1E5DD18C250);
        sub_1E5DD09BDFC(&dword_1E5DD76ECE0);
      }
    }
    v44 = 0;
LABEL_82:
    if ( LoadStringA(hInstance, v44 + 300, Buffer, 256) )
    {
      *(_OWORD *)v75 = 0;
      v76 = 0;
      v77 = 0;
      v46 = -1;
      do
        ++v46;
      while ( Buffer[v46] );
      if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v46 > 0xF )
      {
        v47 = v46 | 0xF;
        if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v47 < 0x16 )
            v47 = 22;
        }
        else
        {
          v47 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v48 = (void *)sub_1E5DCC108E0(v47 + 1);
        v75[0] = v48;
        v76 = v46;
        v77 = v47;
        sub_1E5DD16B4D0(v48, Buffer, v46);
        *((_BYTE *)v48 + v46) = 0;
      }
      else
      {
        v76 = v46;
        v77 = 15;
        sub_1E5DD16B4D0(v75, Buffer, v46);
        *((_BYTE *)v75 + v46) = 0;
      }
    }
    else
    {
      sub_1E5DCC0F400((__int64)v75, (__int64)&qword_1E5DD2FAC50);
    }
    v49 = v76;
    if ( !v76 )
      goto LABEL_132;
    v101 = dword_1E5DD271640[v44];
    v50 = a1;
    v51 = *(_QWORD *)(a1 + 1048);
    v52 = *(_QWORD *)(v51 + 8);
    *(_QWORD *)&v78 = v52;
    DWORD2(v78) = 0;
    v53 = v77;
    v54 = (LPVOID *)v75[0];
    if ( *(_BYTE *)(v52 + 25) )
      goto LABEL_114;
    while ( 1 )
    {
      *(_QWORD *)&v78 = v52;
      v55 = (_QWORD *)(v52 + 32);
      v56 = v75;
      if ( v53 > 0xF )
        v56 = v54;
      v57 = *(_QWORD *)(v52 + 48);
      if ( *(_QWORD *)(v52 + 56) > 0xFu )
        v55 = (_QWORD *)*v55;
      v58 = *(_QWORD *)(v52 + 48);
      if ( v49 < v57 )
        v58 = v49;
      v59 = sub_1E5DD16BBF0(v55, v56, v58, v45);
      if ( v59 )
      {
        if ( v59 < 0 )
        {
          v60 = -1;
          goto LABEL_109;
        }
      }
      else
      {
        if ( v57 < v49 )
        {
          v60 = -1;
          goto LABEL_109;
        }
        if ( v57 <= v49 )
          goto LABEL_111;
      }
      v60 = 1;
LABEL_109:
      if ( v60 >= 0 )
      {
LABEL_111:
        DWORD2(v78) = 1;
        v51 = v52;
        v52 = *(_QWORD *)v52;
        goto LABEL_112;
      }
      DWORD2(v78) = 0;
      v52 = *(_QWORD *)(v52 + 16);
LABEL_112:
      if ( *(_BYTE *)(v52 + 25) )
      {
        v50 = a1;
LABEL_114:
        if ( *(_BYTE *)(v51 + 25) )
          goto LABEL_129;
        v61 = (_QWORD *)(v51 + 32);
        v62 = *(_QWORD *)(v51 + 48);
        if ( *(_QWORD *)(v51 + 56) > 0xFu )
          v61 = (_QWORD *)*v61;
        v63 = v75;
        if ( v53 > 0xF )
          v63 = v54;
        v64 = v49;
        if ( v62 < v49 )
          v64 = *(_QWORD *)(v51 + 48);
        v65 = sub_1E5DD16BBF0(v63, v61, v64, v45);
        if ( v65 )
        {
          if ( v65 < 0 )
          {
            v66 = -1;
            goto LABEL_128;
          }
LABEL_127:
          v66 = 1;
LABEL_128:
          if ( v66 < 0 )
          {
LABEL_129:
            v67 = (char **)(v50 + 1048);
            if ( *(_QWORD *)(v50 + 1056) != 0x38E38E38E38E38ELL )
            {
              v68 = *v67;
              v88 = v67;
              v89 = 0;
              v69 = sub_1E5DD09BEE4(72);
              v89 = v69;
              sub_1E5DCC0F400(v69 + 32, (__int64)v75);
              *(_DWORD *)(v69 + 64) = 0;
              *(_QWORD *)v69 = v68;
              *(_QWORD *)(v69 + 8) = v68;
              *(_QWORD *)(v69 + 16) = v68;
              *(_WORD *)(v69 + 24) = 0;
              v89 = 0;
              v51 = sub_1E5DCC2E560(v67, (__int64)&v78, v69);
              goto LABEL_131;
            }
LABEL_159:
            sub_1E5DCC2D740();
          }
        }
        else
        {
          if ( v49 < v62 )
          {
            v66 = -1;
            goto LABEL_128;
          }
          if ( v49 > v62 )
            goto LABEL_127;
        }
LABEL_131:
        *(_DWORD *)(v51 + 64) = v101;
LABEL_132:
        if ( v77 > 0xF )
        {
          v70 = v75[0];
          if ( v77 + 1 >= 0x1000 )
          {
            v70 = *((void **)v75[0] - 1);
            if ( (unsigned __int64)((char *)v75[0] - (char *)v70 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v70);
        }
        if ( ++v44 > 0xD )
        {
          v71 = v96;
          v2 = a1;
          goto LABEL_138;
        }
        goto LABEL_82;
      }
    }
  }
  v71 = *((volatile signed __int32 **)&v97 + 1);
LABEL_138:
  *(_DWORD *)(v2 + 1080) = sub_1E5DCE7C670(v2, v2 + 1084);
  if ( v95 > 0xF )
  {
    v72 = (CHAR *)lpLibFileName[0];
    if ( v95 + 1 >= 0x1000 )
    {
      v72 = *((CHAR **)lpLibFileName[0] - 1);
      if ( (unsigned __int64)(lpLibFileName[0] - (LPCSTR)v72 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_159;
      }
    }
    sub_1E5DD09C290(v72);
  }
  v94 = 0;
  v95 = 15;
  LOBYTE(lpLibFileName[0]) = 0;
  if ( v71 )
  {
    if ( _InterlockedExchangeAdd(v71 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v71)(v71);
      if ( _InterlockedExchangeAdd(v71 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 8LL))(v71);
    }
  }
  return v2;
}

