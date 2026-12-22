// RVA 0x27b9f0  size 3014 B  kind function
// class -
// symbol sub_1E5DCE7B9F0  category unclassified
// body is Hex-Rays output, unmodified: 0027b9f0.c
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
  size_t v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int8 v12; // r15
  char *v13; // r14
  LPVOID *v14; // rcx
  size_t v15; // r13
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  BOOL (__stdcall *v18)(HMODULE); // r12
  int v19; // ebx
  size_t v20; // r8
  size_t v21; // r15
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  LPVOID *v24; // r13
  void *v25; // r14
  unsigned __int64 v26; // rdx
  LPVOID *v27; // rax
  unsigned __int8 v28; // r13
  LPVOID *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  char *v32; // r12
  size_t v33; // rcx
  _BYTE *v34; // rax
  __int64 v35; // rcx
  LPVOID *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  LPVOID *v39; // rcx
  LPVOID *v40; // rdx
  _BYTE *v41; // rax
  LPVOID *v42; // rax
  BOOL (__stdcall *v43)(HMODULE); // rax
  unsigned int v44; // r13d
  size_t v45; // rdi
  unsigned __int64 v46; // rsi
  void *v47; // rbx
  size_t v48; // rsi
  __int64 v49; // rdi
  __int64 v50; // r14
  __int64 v51; // rbx
  unsigned __int64 v52; // r15
  LPVOID *v53; // r12
  _QWORD *v54; // rcx
  LPVOID *v55; // rdx
  size_t v56; // rdi
  size_t v57; // r8
  int v58; // eax
  char v59; // al
  _QWORD *v60; // rdx
  size_t v61; // rbx
  LPVOID *v62; // rcx
  size_t v63; // r8
  int v64; // eax
  char v65; // al
  char **v66; // r14
  char *v67; // rdi
  __int64 v68; // rsi
  void *v69; // rcx
  volatile signed __int32 *v70; // rbx
  CHAR *v71; // rcx
  char *v73; // rax
  LPVOID v74[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v75; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v76; // [rsp+48h] [rbp-B8h]
  __int128 v77; // [rsp+50h] [rbp-B0h] BYREF
  char v78; // [rsp+60h] [rbp-A0h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  size_t v80; // [rsp+80h] [rbp-80h]
  __int64 v81; // [rsp+88h] [rbp-78h]
  LPVOID v82[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v83; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v84; // [rsp+A8h] [rbp-58h]
  LPVOID *v85; // [rsp+B0h] [rbp-50h] BYREF
  int v86; // [rsp+B8h] [rbp-48h]
  char **v87; // [rsp+D0h] [rbp-30h]
  __int64 v88; // [rsp+D8h] [rbp-28h]
  size_t v89; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v90; // [rsp+E8h] [rbp-18h]
  HINSTANCE hInstance; // [rsp+F0h] [rbp-10h]
  LPCSTR lpLibFileName[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v93; // [rsp+108h] [rbp+8h]
  unsigned __int64 v94; // [rsp+110h] [rbp+10h]
  volatile signed __int32 *v95; // [rsp+118h] [rbp+18h]
  __int128 v96; // [rsp+120h] [rbp+20h]
  CHAR Buffer[320]; // [rsp+130h] [rbp+30h] BYREF
  int v99; // [rsp+288h] [rbp+188h]
  int v100; // [rsp+288h] [rbp+188h]
  BOOL (__stdcall *v101)(HMODULE); // [rsp+290h] [rbp+190h] BYREF
  size_t v102; // [rsp+298h] [rbp+198h]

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
  v96 = 0;
  sub_1E5DCE67100((__int64)lpLibFileName);
  if ( v93 )
  {
    v4 = (const CHAR *)lpLibFileName;
    if ( v94 > 0xF )
      v4 = lpLibFileName[0];
    LibraryA = LoadLibraryA(v4);
    hInstance = LibraryA;
    v101 = FreeLibrary;
    *(_QWORD *)&v77 = LibraryA;
    *((_QWORD *)&v77 + 1) = &v101;
    v78 = 1;
    v6 = sub_1E5DD09BEE4(32);
    v95 = (volatile signed __int32 *)v6;
    v7 = v101;
    *(_OWORD *)v6 = 0;
    *(_DWORD *)(v6 + 8) = 1;
    *(_DWORD *)(v6 + 12) = 1;
    *(_QWORD *)v6 = std::_Ref_count_resource_struct_HINSTANCE_____void_____void____::vtable;
    *(_QWORD *)(v6 + 16) = v7;
    *(_QWORD *)(v6 + 24) = LibraryA;
    *(_QWORD *)&v96 = LibraryA;
    *((_QWORD *)&v96 + 1) = v6;
    if ( !LibraryA )
    {
      sub_1E5DCC0CA20((__int64)v82, (__int64)"Unable to open message catalog: ");
      v73 = sub_1E5DCC5F980((char *)v74, (const void **)v82, lpLibFileName);
      sub_1E5DCC2E900((__int64)&v77, v73);
      std::string::_string(v74);
      sub_1E5DCE64E10(&v77);
    }
    v99 = 0;
    v8 = off_1E5DD271F70;
    v87 = off_1E5DD271F70;
    do
    {
      v9 = *v8;
      *(_OWORD *)v74 = 0;
      v10 = 0;
      v75 = 0;
      v11 = 15;
      v76 = 15;
      LOBYTE(v74[0]) = 0;
      v12 = *v9;
      if ( *v9 )
      {
        v13 = (char *)v74[0];
        v101 = (BOOL (__stdcall *)(HMODULE))v74[0];
        do
        {
          if ( v11 == v10 )
          {
            v15 = v10;
            if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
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
            v13 = (char *)operator_new(v11 + 1);
            v75 = v10;
            v76 = v11;
            if ( v16 <= 0xF )
            {
              memmove(v13, v74, v15);
              *(_WORD *)&v13[v15] = v12;
            }
            else
            {
              memmove(v13, v101, v15);
              *(_WORD *)&v13[v15] = v12;
              sub_1E5DCC11830((__int64)v74, v101, v16);
            }
            v74[0] = v13;
          }
          else
          {
            v75 = v10 + 1;
            v14 = v74;
            if ( v11 > 0xF )
              v14 = (LPVOID *)v13;
            *(_WORD *)((char *)v14 + v10) = v12;
            v11 = v76;
            v10 = v75;
            v13 = (char *)v74[0];
          }
          v101 = (BOOL (__stdcall *)(HMODULE))v13;
          v12 = *++v9;
        }
        while ( *v9 );
        v18 = (BOOL (__stdcall *)(HMODULE))v13;
      }
      else
      {
        v18 = (BOOL (__stdcall *)(HMODULE))v74[0];
        v101 = (BOOL (__stdcall *)(HMODULE))v74[0];
      }
      v19 = v99;
      if ( LoadStringA(hInstance, v99 + 200, Buffer, 256) )
      {
        *(_OWORD *)v82 = 0;
        v83 = 0;
        v84 = 0;
        v20 = -1;
        do
          ++v20;
        while ( Buffer[v20] );
        std::string::string(v82, Buffer, v20);
      }
      else
      {
        sub_1E5DCC0F400((__int64)v82, (__int64)v74);
        v11 = v76;
        v18 = (BOOL (__stdcall *)(HMODULE))v74[0];
        v101 = (BOOL (__stdcall *)(HMODULE))v74[0];
      }
      *(_OWORD *)lpMem = 0;
      v21 = 0;
      v80 = 0;
      v22 = 15;
      v81 = 15;
      LOBYTE(lpMem[0]) = 0;
      v23 = 0;
      v90 = 0;
      v24 = (LPVOID *)v82[0];
      v85 = (LPVOID *)v82[0];
      v25 = lpMem[0];
      if ( v83 )
      {
        v26 = v84;
        do
        {
          v27 = v82;
          if ( v26 > 0xF )
            v27 = v24;
          v28 = *((_BYTE *)v27 + v23);
          if ( v22 == v21 )
          {
            v102 = v21;
            v89 = v21;
            if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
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
            v32 = (char *)operator_new(v22 + 1);
            v80 = v21;
            v81 = v22;
            if ( v30 <= 0xF )
            {
              memmove(v32, lpMem, v102);
              *(_WORD *)&v32[v89] = v28;
            }
            else
            {
              memmove(v32, v25, v102);
              v33 = v89;
              v32[v89] = v28;
              v32[v33 + 1] = 0;
              v34 = v25;
              if ( v30 + 1 >= 0x1000 )
              {
                v25 = *((void **)v25 - 1);
                if ( (unsigned __int64)(v34 - (_BYTE *)v25 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v25);
            }
            v26 = v84;
            lpMem[0] = v32;
            v25 = v32;
          }
          else
          {
            v80 = v21 + 1;
            v29 = lpMem;
            if ( v22 > 0xF )
              v29 = (LPVOID *)v25;
            *(_WORD *)((char *)v29 + v21) = v28;
            v22 = v81;
            v21 = v80;
            v25 = lpMem[0];
          }
          v23 = v90 + 1;
          v90 = v23;
          v24 = v85;
        }
        while ( v23 < v83 );
        v18 = v101;
        v19 = v99;
      }
      v35 = *(_QWORD *)(a1 + 1032);
      v36 = *(LPVOID **)(v35 + 8);
      v85 = v36;
      v86 = 0;
      while ( !*((_BYTE *)v36 + 25) )
      {
        v85 = v36;
        if ( *((_DWORD *)v36 + 8) >= v19 )
        {
          v86 = 1;
          v35 = (__int64)v36;
          v36 = (LPVOID *)*v36;
        }
        else
        {
          v86 = 0;
          v36 = (LPVOID *)v36[2];
        }
      }
      if ( *(_BYTE *)(v35 + 25) || v19 < *(_DWORD *)(v35 + 32) )
      {
        if ( *(_QWORD *)(a1 + 1040) == 0x38E38E38E38E38ELL )
          sub_1E5DCC2D740();
        v37 = *(_QWORD *)(a1 + 1032);
        v77 = (unsigned __int64)(a1 + 1032);
        v38 = sub_1E5DD09BEE4(72);
        *(_DWORD *)(v38 + 32) = v99;
        *(_OWORD *)(v38 + 40) = 0;
        *(_QWORD *)(v38 + 56) = 0;
        *(_QWORD *)(v38 + 64) = 15;
        *(_BYTE *)(v38 + 40) = 0;
        *(_QWORD *)v38 = v37;
        *(_QWORD *)(v38 + 8) = v37;
        *(_QWORD *)(v38 + 16) = v37;
        *(_WORD *)(v38 + 24) = 0;
        *((_QWORD *)&v77 + 1) = 0;
        v35 = sub_1E5DCC2E560((_QWORD *)(a1 + 1032), (__int64)&v85, v38);
        v19 = v99;
      }
      v39 = (LPVOID *)(v35 + 40);
      if ( v39 != lpMem )
      {
        v40 = lpMem;
        if ( v22 > 0xF )
          v40 = (LPVOID *)v25;
        sub_1E5DCC2A700((__int64)v39, v40, v21);
        v22 = v81;
        v25 = lpMem[0];
      }
      if ( v22 > 0xF )
      {
        v41 = v25;
        if ( v22 + 1 >= 0x1000 )
        {
          v25 = *((void **)v25 - 1);
          if ( (unsigned __int64)(v41 - (_BYTE *)v25 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v25);
      }
      if ( v84 > 0xF )
      {
        v42 = v24;
        if ( v84 + 1 >= 0x1000 )
        {
          v24 = (LPVOID *)*(v24 - 1);
          if ( (unsigned __int64)((char *)v42 - (char *)v24 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v24);
      }
      if ( v11 > 0xF )
      {
        v43 = v18;
        if ( v11 + 1 >= 0x1000 )
        {
          v18 = *((BOOL (__stdcall **)(HMODULE))v18 - 1);
          if ( (unsigned __int64)((char *)v43 - (char *)v18 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v18);
      }
      v99 = v19 + 1;
      v8 = ++v87;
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
    while ( 1 )
    {
      if ( LoadStringA(hInstance, v44 + 300, Buffer, 256) )
      {
        *(_OWORD *)v74 = 0;
        v75 = 0;
        v76 = 0;
        v45 = -1;
        do
          ++v45;
        while ( Buffer[v45] );
        if ( v45 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v45 > 0xF )
        {
          v46 = v45 | 0xF;
          if ( (v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v46 < 0x16 )
              v46 = 22;
          }
          else
          {
            v46 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v47 = (void *)operator_new(v46 + 1);
          v74[0] = v47;
          v75 = v45;
          v76 = v46;
          memmove(v47, Buffer, v45);
          *((_BYTE *)v47 + v45) = 0;
        }
        else
        {
          v75 = v45;
          v76 = 15;
          memmove(v74, Buffer, v45);
          *((_BYTE *)v74 + v45) = 0;
        }
      }
      else
      {
        sub_1E5DCC0F400((__int64)v74, (__int64)&qword_1E5DD2FAC50);
      }
      v48 = v75;
      if ( !v75 )
        goto LABEL_132;
      v100 = dword_1E5DD271640[v44];
      v49 = a1;
      v50 = *(_QWORD *)(a1 + 1048);
      v51 = *(_QWORD *)(v50 + 8);
      *(_QWORD *)&v77 = v51;
      DWORD2(v77) = 0;
      v52 = v76;
      v53 = (LPVOID *)v74[0];
      if ( *(_BYTE *)(v51 + 25) )
        goto LABEL_114;
      do
      {
        *(_QWORD *)&v77 = v51;
        v54 = (_QWORD *)(v51 + 32);
        v55 = v74;
        if ( v52 > 0xF )
          v55 = v53;
        v56 = *(_QWORD *)(v51 + 48);
        if ( *(_QWORD *)(v51 + 56) > 0xFu )
          v54 = (_QWORD *)*v54;
        v57 = *(_QWORD *)(v51 + 48);
        if ( v48 < v56 )
          v57 = v48;
        v58 = memcmp(v54, v55, v57);
        if ( v58 )
        {
          if ( v58 < 0 )
          {
            v59 = -1;
            goto LABEL_109;
          }
        }
        else
        {
          if ( v56 < v48 )
          {
            v59 = -1;
            goto LABEL_109;
          }
          if ( v56 <= v48 )
            goto LABEL_111;
        }
        v59 = 1;
LABEL_109:
        if ( v59 < 0 )
        {
          DWORD2(v77) = 0;
          v51 = *(_QWORD *)(v51 + 16);
          continue;
        }
LABEL_111:
        DWORD2(v77) = 1;
        v50 = v51;
        v51 = *(_QWORD *)v51;
      }
      while ( !*(_BYTE *)(v51 + 25) );
      v49 = a1;
LABEL_114:
      if ( *(_BYTE *)(v50 + 25) )
        goto LABEL_129;
      v60 = (_QWORD *)(v50 + 32);
      v61 = *(_QWORD *)(v50 + 48);
      if ( *(_QWORD *)(v50 + 56) > 0xFu )
        v60 = (_QWORD *)*v60;
      v62 = v74;
      if ( v52 > 0xF )
        v62 = v53;
      v63 = v48;
      if ( v61 < v48 )
        v63 = *(_QWORD *)(v50 + 48);
      v64 = memcmp(v62, v60, v63);
      if ( v64 )
      {
        if ( v64 < 0 )
        {
          v65 = -1;
          goto LABEL_128;
        }
LABEL_127:
        v65 = 1;
LABEL_128:
        if ( v65 < 0 )
        {
LABEL_129:
          v66 = (char **)(v49 + 1048);
          if ( *(_QWORD *)(v49 + 1056) == 0x38E38E38E38E38ELL )
            sub_1E5DCC2D740();
          v67 = *v66;
          v87 = v66;
          v88 = 0;
          v68 = sub_1E5DD09BEE4(72);
          v88 = v68;
          sub_1E5DCC0F400(v68 + 32, (__int64)v74);
          *(_DWORD *)(v68 + 64) = 0;
          *(_QWORD *)v68 = v67;
          *(_QWORD *)(v68 + 8) = v67;
          *(_QWORD *)(v68 + 16) = v67;
          *(_WORD *)(v68 + 24) = 0;
          v88 = 0;
          v50 = sub_1E5DCC2E560(v66, (__int64)&v77, v68);
        }
      }
      else
      {
        if ( v48 < v61 )
        {
          v65 = -1;
          goto LABEL_128;
        }
        if ( v48 > v61 )
          goto LABEL_127;
      }
      *(_DWORD *)(v50 + 64) = v100;
LABEL_132:
      if ( v76 > 0xF )
      {
        v69 = v74[0];
        if ( v76 + 1 >= 0x1000 )
        {
          v69 = *((void **)v74[0] - 1);
          if ( (unsigned __int64)((char *)v74[0] - (char *)v69 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v69);
      }
      if ( ++v44 > 0xD )
      {
        v70 = v95;
        v2 = a1;
        goto LABEL_138;
      }
    }
  }
  v70 = *((volatile signed __int32 **)&v96 + 1);
LABEL_138:
  *(_DWORD *)(v2 + 1080) = sub_1E5DCE7C670(v2, v2 + 1084);
  if ( v94 > 0xF )
  {
    v71 = (CHAR *)lpLibFileName[0];
    if ( v94 + 1 >= 0x1000 )
    {
      v71 = *((CHAR **)lpLibFileName[0] - 1);
      if ( (unsigned __int64)(lpLibFileName[0] - (LPCSTR)v71 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v71);
  }
  v93 = 0;
  v94 = 15;
  LOBYTE(lpLibFileName[0]) = 0;
  if ( v70 )
  {
    if ( _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v70)(v70);
      if ( _InterlockedExchangeAdd(v70 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 8LL))(v70);
    }
  }
  return v2;
}

