// RVA 0x2C6EA0  EA 0x1E5DCEC6EA0  size 3155
// name sub_1E5DCEC6EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCEC6EA0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  _WORD *v4; // rax
  int *v5; // rax
  int v6; // edx
  LPCSTR **v7; // rcx
  int *v8; // rax
  void *v9; // rcx
  _WORD *v10; // rax
  LPCSTR **v11; // rbx
  void *v12; // rcx
  LPCSTR **v13; // rcx
  int *v14; // rax
  int v15; // eax
  char v16; // di
  char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rcx
  _WORD *v23; // rax
  int *v24; // rax
  int v25; // edx
  LPCSTR **v26; // rcx
  int *v27; // rax
  void *v28; // rcx
  LPCSTR *v29; // rbx
  HANDLE Thread; // rax
  char result; // al
  _QWORD *v32; // rax
  _BYTE *v33; // rax
  _BYTE *v34; // r8
  __int64 v35; // r14
  __int64 v36; // rbx
  LPCSTR *v37; // r12
  __int64 v38; // r15
  unsigned __int64 v39; // rdi
  __int128 *v40; // rsi
  _QWORD *v41; // rdx
  unsigned __int64 *v42; // rax
  void *v43; // rcx
  const CHAR *v44; // rcx
  DWORD FileAttributesA; // eax
  __int64 v46; // rdi
  LPCSTR *v47; // r15
  unsigned __int64 v48; // rsi
  LPCSTR *v49; // rbx
  unsigned __int64 v50; // rdx
  const CHAR *v51; // r14
  CHAR *v52; // r8
  CHAR *v53; // rcx
  const CHAR *v54; // r8
  void *v55; // rcx
  CHAR *v56; // rcx
  __int64 v57; // [rsp+30h] [rbp-89h]
  __int128 v58; // [rsp+40h] [rbp-79h] BYREF
  __int64 v59; // [rsp+50h] [rbp-69h]
  unsigned __int64 v60; // [rsp+58h] [rbp-61h]
  LPCSTR lpFile[2]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v62; // [rsp+70h] [rbp-49h]
  unsigned __int64 v63; // [rsp+78h] [rbp-41h]
  _QWORD v64[2]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v65; // [rsp+90h] [rbp-29h]
  unsigned __int64 v66; // [rsp+98h] [rbp-21h]
  LPCSTR lpFileName[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-9h]
  __int64 v69; // [rsp+D8h] [rbp+1Fh]
  LPCSTR *v70; // [rsp+120h] [rbp+67h] BYREF
  __int64 v71; // [rsp+128h] [rbp+6Fh] BYREF

  v70 = lpFileName;
  v69 = 0;
  v58 = 0;
  *(_QWORD *)&v58 = sub_1E5DCC108E0(0x20u);
  v59 = 31;
  v60 = 31;
  strcpy((char *)v58, "exploits_script_dump_protection");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpFile, &v58);
  sub_1E5DCE0A810("jit protection", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)lpFileName, 0, 0);
  if ( v60 > 0xF )
  {
    v1 = (void *)v58;
    if ( v60 + 1 >= 0x1000 )
    {
      v1 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  v70 = lpFileName;
  v69 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  *(_QWORD *)&v58 = sub_1E5DCC108E0(0x20u);
  v59 = 30;
  v60 = 31;
  strcpy((char *)v58, "exploits_script_dump_immediate");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpFile, &v58);
  sub_1E5DCE0A810("immediate mode", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)lpFileName, 0, 0);
  if ( v60 > 0xF )
  {
    v3 = (void *)v58;
    if ( v60 + 1 >= 0x1000 )
    {
      v3 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v59 = 0;
  v60 = 15;
  LOBYTE(v58) = 0;
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("the dumper will immediately begin writing files as soon as possible.");
  LODWORD(v71) = 999;
  LODWORD(v70) = 1;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v4 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v58 = v4;
  v59 = 31;
  v60 = 31;
  qmemcpy(v4, "exploits_script_dump_duplicate", 30);
  v4[15] = (unsigned __int8)aExploitsScript[30];
  v5 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)lpFile, &v58) + 48LL);
  v6 = *v5;
  v7 = &v70;
  if ( *v5 >= 1 )
    v7 = (LPCSTR **)v5;
  v8 = (int *)&v71;
  if ( v6 <= 999 )
    v8 = (int *)v7;
  dword_1E5DD2FA180 = *v8;
  if ( v60 > 0xF )
  {
    v9 = (void *)v58;
    if ( v60 + 1 >= 0x1000 )
    {
      v9 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v9 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v9);
  }
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v10 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v58 = v10;
  v59 = 31;
  v60 = 31;
  qmemcpy(v10, "exploits_script_dump_duplicate", 30);
  v10[15] = (unsigned __int8)aExploitsScript[30];
  v11 = (LPCSTR **)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)lpFile, &v58) + 48LL);
  if ( v60 > 0xF )
  {
    v12 = (void *)v58;
    if ( v60 + 1 >= 0x1000 )
    {
      v12 = *(void **)(v58 - 8);
      if ( (unsigned __int64)(v58 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  v59 = 0;
  v60 = 15;
  LOBYTE(v58) = 0;
  LODWORD(v70) = 999;
  LODWORD(v71) = 1;
  LODWORD(v57) = 16;
  if ( (unsigned __int8)sub_1E5DCE11570("duplicates", 4, v11, &v71, (__int64 *)&v70, "%d", v57) )
  {
    LODWORD(v71) = 999;
    LODWORD(v70) = 1;
    v13 = &v70;
    if ( *(int *)v11 >= 1 )
      v13 = v11;
    v14 = (int *)&v71;
    if ( *(int *)v11 <= 999 )
      v14 = (int *)v13;
    v15 = *v14;
    *(_DWORD *)v11 = v15;
    dword_1E5DD2FA180 = v15;
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("max duplicate filenames per script (e.g. name_1.lua, name_2.lua, ...).");
  v16 = byte_1E5DD3EA0BC;
  if ( byte_1E5DD3EA0BC )
    sub_1E5DCDD3240(1);
  LODWORD(v70) = sub_1E5DCDD6D20();
  *((float *)&v70 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  v17 = "dump now";
  if ( v16 )
    v17 = "dumping...";
  if ( sub_1E5DCE09160((unsigned __int8 *)v17, (unsigned __int64 *)&v70, 0)
    && !_InterlockedCompareExchange8(&byte_1E5DD3EA0BC, 1, 0) )
  {
    v58 = 0;
    v59 = 0;
    v60 = 0;
    *(_QWORD *)&v58 = sub_1E5DCC108E0(0x20u);
    v59 = 30;
    v60 = 31;
    strcpy((char *)v58, "exploits_script_dump_immediate");
    byte_1E5DD2F9E5C = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)lpFile, &v58) + 48LL);
    if ( v60 > 0xF )
    {
      v22 = (void *)v58;
      if ( v60 + 1 >= 0x1000 )
      {
        v22 = *(void **)(v58 - 8);
        if ( (unsigned __int64)(v58 - (_QWORD)v22 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v22);
    }
    LODWORD(v71) = 999;
    LODWORD(v70) = 1;
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v23 = (_WORD *)sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v58 = v23;
    v59 = 31;
    v60 = 31;
    qmemcpy(v23, "exploits_script_dump_duplicate", 30);
    v23[15] = (unsigned __int8)aExploitsScript[30];
    v24 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)lpFile, &v58) + 48LL);
    v25 = *v24;
    v26 = &v70;
    if ( *v24 >= 1 )
      v26 = (LPCSTR **)v24;
    v27 = (int *)&v71;
    if ( v25 <= 999 )
      v27 = (int *)v26;
    dword_1E5DD2FA180 = *v27;
    if ( v60 > 0xF )
    {
      v28 = (void *)v58;
      if ( v60 + 1 >= 0x1000 )
      {
        v28 = *(void **)(v58 - 8);
        if ( (unsigned __int64)(v58 - (_QWORD)v28 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_119;
        }
      }
      sub_1E5DD09C290(v28);
    }
    v59 = 0;
    v60 = 15;
    LOBYTE(v58) = 0;
    v29 = (LPCSTR *)sub_1E5DD09BEE4(24);
    v70 = v29;
    sub_1E5DCD2AE30(v29);
    sub_1E5DCD2A0B0((unsigned __int64 *)v29);
    Thread = CreateThread(nullptr, 0, sub_1E5DCEC7B00, v29, 0, nullptr);
    if ( Thread )
    {
      CloseHandle(Thread);
    }
    else
    {
      sub_1E5DCD2BFC0((__int64 *)v29);
      sub_1E5DD09C290(v29);
      byte_1E5DD3EA0BC = 0;
    }
  }
  if ( v16 )
    sub_1E5DCDD32F0(v19, v18, v20, v21);
  LODWORD(v70) = sub_1E5DCDD6D20();
  *((float *)&v70 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  result = sub_1E5DCE09160("open dumps", (unsigned __int64 *)&v70, 0);
  if ( result )
  {
    *(_OWORD *)lpFile = 0;
    v62 = 0;
    v63 = 0;
    lpFile[0] = (LPCSTR)sub_1E5DCC108E0(0x20u);
    v62 = 22;
    v63 = 31;
    strcpy((char *)lpFile[0], "C:\\secretservice\\dumps");
    sub_1E5DCC0F400((__int64)v64, (__int64)&qword_1E5DD2FA670);
    if ( !v65 )
      goto LABEL_101;
    v32 = v64;
    if ( v66 > 0xF )
      v32 = (_QWORD *)v64[0];
    v33 = (char *)v32 + v65;
    v34 = v64;
    if ( v66 > 0xF )
      v34 = (_BYTE *)v64[0];
    for ( ; v34 != v33; ++v34 )
    {
      if ( *v34 == 58 )
        *v34 = 95;
    }
    v35 = v62;
    v36 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v62 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v37 = lpFile;
      if ( v63 > 0xF )
        v37 = (LPCSTR *)lpFile[0];
      v58 = 0;
      v59 = 0;
      v60 = 0;
      v38 = v62 + 1;
      v39 = 15;
      v40 = &v58;
      if ( (unsigned __int64)(v62 + 1) > 0xF )
      {
        v39 = v38 | 0xF;
        if ( (v38 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v39 < 0x16 )
            v39 = 22;
        }
        else
        {
          v39 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v40 = (__int128 *)sub_1E5DCC108E0(v39 + 1);
        *(_QWORD *)&v58 = v40;
      }
      v59 = v35 + 1;
      v60 = v39;
      sub_1E5DD16B4D0(v40, v37, v35);
      *((_BYTE *)v40 + v35) = 92;
      *((_BYTE *)v40 + v38) = 0;
      v41 = v64;
      if ( v66 > 0xF )
        v41 = (_QWORD *)v64[0];
      v42 = sub_1E5DCC2A7F0((unsigned __int64 *)&v58, (__int64)v41, v65);
      *(_OWORD *)lpFileName = 0;
      v68 = 0u;
      *(_OWORD *)lpFileName = *(_OWORD *)v42;
      v68 = *((_OWORD *)v42 + 1);
      v42[2] = 0;
      v42[3] = 15;
      *(_BYTE *)v42 = 0;
      if ( v60 > 0xF )
      {
        v43 = (void *)v58;
        if ( v60 + 1 >= 0x1000 )
        {
          v43 = *(void **)(v58 - 8);
          if ( (unsigned __int64)(v58 - (_QWORD)v43 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v43);
      }
      v59 = 0;
      v60 = 15;
      LOBYTE(v58) = 0;
      v44 = (const CHAR *)lpFileName;
      if ( *((_QWORD *)&v68 + 1) > 0xFu )
        v44 = lpFileName[0];
      FileAttributesA = GetFileAttributesA(v44);
      if ( FileAttributesA != -1 && (FileAttributesA & 0x10) != 0 )
      {
        v46 = v68;
        v47 = lpFileName;
        if ( *((_QWORD *)&v68 + 1) > 0xFu )
          v47 = (LPCSTR *)lpFileName[0];
        v48 = v63;
        if ( (unsigned __int64)v68 > v63 )
        {
          if ( (unsigned __int64)v68 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( ((unsigned __int64)v68 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v50 = v63 >> 1;
            if ( v63 <= 0x7FFFFFFFFFFFFFFFLL - (v63 >> 1) )
            {
              v36 = v68 | 0xF;
              if ( ((unsigned __int64)v68 | 0xF) < v63 + v50 )
                v36 = v63 + v50;
            }
          }
          v51 = (const CHAR *)sub_1E5DCC108E0(v36 + 1);
          v62 = v46;
          v63 = v36;
          sub_1E5DD16B4D0(v51, v47, v46);
          v51[v46] = 0;
          if ( v48 > 0xF )
          {
            v52 = (CHAR *)lpFile[0];
            if ( v48 + 1 >= 0x1000 )
            {
              v52 = *((CHAR **)lpFile[0] - 1);
              if ( (unsigned __int64)(lpFile[0] - (LPCSTR)v52 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                goto LABEL_123;
              }
            }
            sub_1E5DD09C290(v52);
          }
          lpFile[0] = v51;
        }
        else
        {
          v49 = lpFile;
          if ( v63 > 0xF )
            v49 = (LPCSTR *)lpFile[0];
          v62 = v68;
          sub_1E5DD16B4D0(v49, v47, v68);
          *((_BYTE *)v49 + v46) = 0;
        }
      }
      if ( *((_QWORD *)&v68 + 1) > 0xFu )
      {
        v53 = (CHAR *)lpFileName[0];
        if ( (unsigned __int64)(*((_QWORD *)&v68 + 1) + 1LL) < 0x1000
          || (v53 = *((CHAR **)lpFileName[0] - 1), (unsigned __int64)(lpFileName[0] - (LPCSTR)v53 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v53);
          goto LABEL_101;
        }
LABEL_123:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_124;
      }
LABEL_101:
      CreateDirectoryA(xmmword_1E5DD2699E0, nullptr);
      v54 = (const CHAR *)lpFile;
      if ( v63 > 0xF )
        v54 = lpFile[0];
      result = (unsigned __int8)ShellExecuteA(nullptr, "open", v54, nullptr, nullptr, 1);
      if ( v66 <= 0xF )
        goto LABEL_107;
      v55 = (void *)v64[0];
      if ( v66 + 1 < 0x1000 || (v55 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v55 - 8LL) <= 0x1F) )
      {
        result = sub_1E5DD09C290(v55);
LABEL_107:
        v65 = 0;
        v66 = 15;
        LOBYTE(v64[0]) = 0;
        if ( v63 > 0xF )
        {
          v56 = (CHAR *)lpFile[0];
          if ( v63 + 1 >= 0x1000 )
          {
            v56 = *((CHAR **)lpFile[0] - 1);
            if ( (unsigned __int64)(lpFile[0] - (LPCSTR)v56 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          return sub_1E5DD09C290(v56);
        }
        return result;
      }
LABEL_124:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEC7AF2LL);
    }
LABEL_119:
    sub_1E5DCC05CE0();
  }
  return result;
}

