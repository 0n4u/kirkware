// RVA 0x30d600  size 45403 B  kind function
// class -
// symbol sub_1E5DCF0D600  category unclassified
// body is Hex-Rays output, unmodified: 0030d600.c
// RVA 0x30D600  EA 0x1E5DCF0D600  size 45403
// name sub_1E5DCF0D600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0D600(__int64 a1)
{
  __int64 v1; // r14
  LPCVOID v2; // rdx
  HWND WindowA; // rax
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD); // rax
  void (__fastcall ***v11)(_QWORD); // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  float v16; // xmm6_4
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // r15
  _DWORD *v22; // rbx
  _DWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // r14
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rax
  int v29; // xmm1_4
  float v30; // xmm1_4
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  float *v34; // rax
  __int64 v35; // rax
  __int64 *v36; // rax
  char *v37; // rdi
  float v38; // xmm6_4
  unsigned int v39; // eax
  __m128i v40; // xmm9
  float *v41; // rbx
  float *v42; // rax
  float *v43; // rax
  __m128 v44; // xmm7
  __m128 v45; // xmm8
  _QWORD *v46; // rax
  __m128 v47; // xmm2
  float v48; // xmm0_4
  __int64 *v49; // rbx
  char *v50; // rdi
  float v51; // xmm6_4
  unsigned int v52; // eax
  __m128i v53; // xmm9
  float *v54; // rbx
  float *v55; // rax
  float *v56; // rax
  __m128 v57; // xmm7
  __m128 v58; // xmm8
  _QWORD *v59; // rax
  __m128 v60; // xmm3
  float v61; // xmm0_4
  __int64 v62; // rdi
  float *v63; // rsi
  float v64; // xmm6_4
  float *v65; // rax
  __int64 v66; // rdi
  float *v67; // rsi
  float v68; // xmm6_4
  float *v69; // rax
  float v70; // xmm0_4
  float v71; // xmm6_4
  float v72; // xmm0_4
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  float v77; // xmm7_4
  float v78; // xmm6_4
  float v79; // xmm6_4
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  _BYTE *v89; // rax
  __int64 v90; // rdi
  void (__fastcall ***v91)(_QWORD); // rax
  void (__fastcall ***v92)(_QWORD); // rbx
  __m128i v93; // [rsp+60h] [rbp-2CF48h] BYREF
  __m128i v94; // [rsp+70h] [rbp-2CF38h] BYREF
  int v95; // [rsp+84h] [rbp-2CF24h]
  char v96[4]; // [rsp+98h] [rbp-2CF10h] BYREF
  float v97; // [rsp+E8h] [rbp-2CEC0h]
  __int64 v98; // [rsp+108h] [rbp-2CEA0h] BYREF
  int v99; // [rsp+130h] [rbp-2CE78h] BYREF
  int v100; // [rsp+134h] [rbp-2CE74h] BYREF
  int v101; // [rsp+138h] [rbp-2CE70h] BYREF
  int v102; // [rsp+13Ch] [rbp-2CE6Ch] BYREF
  int v103; // [rsp+140h] [rbp-2CE68h] BYREF
  int v104; // [rsp+144h] [rbp-2CE64h] BYREF
  int v105; // [rsp+148h] [rbp-2CE60h] BYREF
  int v106; // [rsp+14Ch] [rbp-2CE5Ch] BYREF
  int v107; // [rsp+150h] [rbp-2CE58h] BYREF
  int v108; // [rsp+164h] [rbp-2CE44h] BYREF
  int v109; // [rsp+168h] [rbp-2CE40h] BYREF
  int v110; // [rsp+16Ch] [rbp-2CE3Ch] BYREF
  int v111; // [rsp+170h] [rbp-2CE38h] BYREF
  int v112; // [rsp+174h] [rbp-2CE34h] BYREF
  int v113; // [rsp+17Ch] [rbp-2CE2Ch] BYREF
  int v114; // [rsp+180h] [rbp-2CE28h] BYREF
  int v115; // [rsp+184h] [rbp-2CE24h] BYREF
  __int64 v116; // [rsp+200h] [rbp-2CDA8h]
  __int64 v117; // [rsp+208h] [rbp-2CDA0h] BYREF
  __m128 v118; // [rsp+290h] [rbp-2CD18h] BYREF
  __m128 v119; // [rsp+2A0h] [rbp-2CD08h] BYREF
  __m128 v120; // [rsp+2E0h] [rbp-2CCC8h] BYREF
  __m128 v121; // [rsp+2F0h] [rbp-2CCB8h]
  __int64 v122; // [rsp+448h] [rbp-2CB60h] BYREF
  __int64 v123; // [rsp+458h] [rbp-2CB50h] BYREF
  __int64 v124; // [rsp+460h] [rbp-2CB48h] BYREF
  __int64 v125; // [rsp+468h] [rbp-2CB40h] BYREF
  __int64 v126; // [rsp+470h] [rbp-2CB38h] BYREF
  float v127; // [rsp+478h] [rbp-2CB30h] BYREF
  float v128; // [rsp+480h] [rbp-2CB28h] BYREF
  float v129; // [rsp+488h] [rbp-2CB20h] BYREF
  float v130; // [rsp+490h] [rbp-2CB18h] BYREF
  __int64 v131; // [rsp+498h] [rbp-2CB10h] BYREF
  __int64 v132; // [rsp+4A0h] [rbp-2CB08h] BYREF
  float v133; // [rsp+4A8h] [rbp-2CB00h] BYREF
  __int64 v134; // [rsp+4B0h] [rbp-2CAF8h] BYREF
  float v135; // [rsp+4B8h] [rbp-2CAF0h] BYREF
  char v136[32]; // [rsp+5A0h] [rbp-2CA08h] BYREF
  __int128 v137; // [rsp+618h] [rbp-2C990h] BYREF
  __int64 v138; // [rsp+628h] [rbp-2C980h]
  _QWORD v139[4]; // [rsp+630h] [rbp-2C978h] BYREF
  float v140; // [rsp+C78h] [rbp-2C330h] BYREF
  __int64 v141; // [rsp+C80h] [rbp-2C328h] BYREF
  __int64 v142; // [rsp+C88h] [rbp-2C320h] BYREF
  float v143; // [rsp+C90h] [rbp-2C318h] BYREF
  __int64 v144; // [rsp+C98h] [rbp-2C310h] BYREF
  __int64 v145; // [rsp+CA0h] [rbp-2C308h] BYREF
  int v146; // [rsp+CA8h] [rbp-2C300h] BYREF
  __int64 v147; // [rsp+CB0h] [rbp-2C2F8h] BYREF
  __int64 v148; // [rsp+CB8h] [rbp-2C2F0h] BYREF
  int v149; // [rsp+CC0h] [rbp-2C2E8h] BYREF
  __int64 v150; // [rsp+CC8h] [rbp-2C2E0h] BYREF
  float v151; // [rsp+CD0h] [rbp-2C2D8h] BYREF
  float v152; // [rsp+CD8h] [rbp-2C2D0h] BYREF
  __int64 v153; // [rsp+CE0h] [rbp-2C2C8h] BYREF
  __int64 v154; // [rsp+CE8h] [rbp-2C2C0h] BYREF
  float v155; // [rsp+CF0h] [rbp-2C2B8h] BYREF
  __int64 v156[5]; // [rsp+CF8h] [rbp-2C2B0h] BYREF
  char v157[32]; // [rsp+E08h] [rbp-2C1A0h] BYREF
  _QWORD v158[4]; // [rsp+E38h] [rbp-2C170h] BYREF
  _BYTE v159[32]; // [rsp+E58h] [rbp-2C150h] BYREF
  _BYTE v160[32]; // [rsp+EB8h] [rbp-2C0F0h] BYREF
  _BYTE v161[32]; // [rsp+ED8h] [rbp-2C0D0h] BYREF
  _BYTE v162[32]; // [rsp+EF8h] [rbp-2C0B0h] BYREF
  _BYTE v163[32]; // [rsp+F18h] [rbp-2C090h] BYREF
  _OWORD v164[4]; // [rsp+11A0h] [rbp-2BE08h] BYREF
  char v165[16]; // [rsp+11E0h] [rbp-2BDC8h] BYREF
  __int128 v166; // [rsp+11F0h] [rbp-2BDB8h] BYREF
  char v167[16]; // [rsp+1200h] [rbp-2BDA8h] BYREF
  __int128 v168; // [rsp+1210h] [rbp-2BD98h] BYREF
  float v169[4]; // [rsp+1220h] [rbp-2BD88h] BYREF
  float v170[4]; // [rsp+1300h] [rbp-2BCA8h] BYREF
  __int64 v171; // [rsp+1400h] [rbp-2BBA8h] BYREF
  char v172[16]; // [rsp+1410h] [rbp-2BB98h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+1440h] [rbp-2BB68h] BYREF
  _BYTE v174[40]; // [rsp+19F0h] [rbp-2B5B8h] BYREF
  char v175[40]; // [rsp+1A18h] [rbp-2B590h] BYREF
  char v176[40]; // [rsp+1A40h] [rbp-2B568h] BYREF
  char v177[40]; // [rsp+1A68h] [rbp-2B540h] BYREF
  char v178[40]; // [rsp+1A90h] [rbp-2B518h] BYREF
  char v179[40]; // [rsp+1AB8h] [rbp-2B4F0h] BYREF
  char v180[40]; // [rsp+1AE0h] [rbp-2B4C8h] BYREF
  char v181[40]; // [rsp+1B08h] [rbp-2B4A0h] BYREF
  char v182[40]; // [rsp+1B30h] [rbp-2B478h] BYREF
  char v183[40]; // [rsp+1B58h] [rbp-2B450h] BYREF
  char v184[40]; // [rsp+1B80h] [rbp-2B428h] BYREF
  char v185[40]; // [rsp+1BA8h] [rbp-2B400h] BYREF
  char v186[40]; // [rsp+1BD0h] [rbp-2B3D8h] BYREF
  char v187[40]; // [rsp+1BF8h] [rbp-2B3B0h] BYREF
  char v188[40]; // [rsp+1C20h] [rbp-2B388h] BYREF
  char v189[40]; // [rsp+1C48h] [rbp-2B360h] BYREF
  char v190[40]; // [rsp+1C70h] [rbp-2B338h] BYREF
  char v191[8]; // [rsp+1C98h] [rbp-2B310h] BYREF
  __int128 v192[5]; // [rsp+1E40h] [rbp-2B168h] BYREF
  CHAR v193[368]; // [rsp+50F0h] [rbp-27EB8h] BYREF
  CHAR Filename[272]; // [rsp+5260h] [rbp-27D48h] BYREF
  _BYTE v195[14576]; // [rsp+95D0h] [rbp-239D8h] BYREF
  char v196[131088]; // [rsp+CEC0h] [rbp-200E8h] BYREF
  LPCVOID retaddr; // [rsp+2CFA8h] [rbp+0h]

  v1 = a1;
  v95 = 0;
  v2 = (LPCVOID)qword_1E5DD76C9F8;
  if ( !qword_1E5DD76C9F8 )
  {
    VirtualQuery(retaddr, &Buffer, 0x30u);
    GetModuleFileNameA((HMODULE)Buffer.AllocationBase, Filename, 0x104u);
    if ( sub_1E5DCF01130((__int64)Filename, (__int64)"gameoverlay") )
    {
      v2 = retaddr;
      qword_1E5DD76C9F8 = (__int64)retaddr;
    }
    else
    {
      v2 = (LPCVOID)qword_1E5DD76C9F8;
    }
  }
  if ( !qword_1E5DD76C970 )
    qword_1E5DD76C970 = (__int64)retaddr;
  if ( v2 && v2 != retaddr )
    return qword_1E5DD40A960(v1);
  v98 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v1 + 472LL))(v1, 2, &v98) < 0 )
    return qword_1E5DD40A960(v1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 32LL))(v98);
  if ( !byte_1E5DD3EA5AC )
  {
    sub_1E5DCDC9350(0);
    WindowA = FindWindowA("Valve001", nullptr);
    lpPrevWndFunc = (WNDPROC)SetWindowLongPtrA(WindowA, -4, (LONG_PTR)sub_1E5DCF02540);
    sub_1E5DCE04020(v1);
    v5 = sub_1E5DCDCAA60();
    sub_1E5DCE0F2B0((__int64)v195, v5);
    sub_1E5DCDF67C0(0);
    sub_1E5DCE92410();
    qword_1E5DD40A988 = sub_1E5DCF0D150(v1, (__int64)&unk_1E5DD3BB9A0, 25434, v6);
    sub_1E5DCEA6C30();
    sub_1E5DCDC29E0(v1);
    v117 = 0;
    memset(v164, 0, sizeof(v164));
    v137 = 0;
    v138 = 0;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1 + 72LL))(v1, &v137);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v1 + 112LL))(v1, 0, &v117);
    if ( v117 )
      (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v117 + 72LL))(v117, v164);
    sub_1E5DCE04BF0(*((__int64 *)&v137 + 1));
    sub_1E5DCE04520();
    v7 = sub_1E5DCE64450();
    sub_1E5DCF18890(v193, v7);
    sub_1E5DCE56E80();
    strcpy(v196, "-- This is the lua executor!");
    memset(&v196[29], 0, 0x1FFE1u);
    sub_1E5DCC0CA20((__int64)v158, (__int64)v196);
    sub_1E5DCE5F1A0((__int64)&dword_1E5DD769E80, v158, v8, v9);
    std::string::_string(v158);
    byte_1E5DD3EA5AC = 1;
    sub_1E5DCE56DD0((__int64)v193);
    sub_1E5DCDC57A0((__int64)v195);
  }
  sub_1E5DCF01140(qword_1E5DD3EA8A8, &dword_1E5DD3D4A5C, &dword_1E5DD3D4A60);
  v116 = 0;
  v10 = (void (__fastcall ***)(_QWORD))sub_1E5DCC18FD0(qword_1E5DD3EA818);
  v11 = v10;
  if ( v10 )
  {
    (**v10)(v10);
    v116 = ((__int64 (__fastcall *)(_QWORD))(*v11)[5])(v11);
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD), _QWORD))(*v11)[4])(v11, 0);
    (*v11)[1](v11);
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 704LL))(v1, &qword_1E5DD780F50);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 744LL))(v1, &qword_1E5DD7810E0);
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v1 + 464LL))(v1, 168, &dword_1E5DD76C960);
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v1 + 464LL))(v1, 194, &dword_1E5DD76C914);
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 456LL))(v1, 168, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 456LL))(v1, 194, 0);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v1 + 544LL))(v1, 0, 1, &dword_1E5DD76C994);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v1 + 544LL))(v1, 0, 2, &dword_1E5DD76C86C);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v1 + 544LL))(v1, 0, 3, &dword_1E5DD76C9D0);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v1 + 544LL))(v1, 0, 11, &dword_1E5DD76C9C8);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v1 + 552LL))(v1, 0, 1, 1);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v1 + 552LL))(v1, 0, 2, 1);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v1 + 552LL))(v1, 0, 3, 1);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v1 + 552LL))(v1, 0, 11, 0);
  if ( ++dword_1E5DD76C968 >= 300 )
  {
    dword_1E5DD76C968 = 0;
    sub_1E5DCF0D3E0();
  }
  qword_1E5DD40A990 = v1;
  sub_1E5DCDCAA60();
  sub_1E5DCDD40F0(0x1200u, -1, 0);
  sub_1E5DCDD40F0(0x3200u, -1, 0);
  v12 = sub_1E5DCDC7770();
  sub_1E5DCE046C0();
  sub_1E5DCE05430();
  sub_1E5DCDCB370(v14, v13);
  sub_1E5DCDC2A00();
  sub_1E5DCDE4210(qword_1E5DD76BCB8);
  sub_1E5DCDEC7C0(qword_1E5DD76BCB8);
  v15 = sub_1E5DCDCAA60();
  v16 = sub_1E5DCDEFA70(*(float *)(v15 + 16), 0.0, COERCE_DOUBLE(1017370378)).m128_f32[0];
  v97 = v16;
  *(float *)&dword_1E5DD2FABC8 = v16 * 20.0;
  if ( byte_1E5DD76C870 )
  {
    if ( !byte_1E5DD76C881 )
    {
      sub_1E5DCE826E0("cheat fully initialized. press INSERT to access the menu.", 0);
      byte_1E5DD76C881 = 1;
    }
    sub_1E5DCC0CA20((__int64)v163, (__int64)&xmmword_1E5DD279990);
    v17 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v163);
    std::string::_string(v163);
    if ( dword_1E5DD3C1D64 != v17 )
    {
      sub_1E5DCC0CA20((__int64)v162, (__int64)&xmmword_1E5DD279990);
      *(float *)&dword_1E5DD2FAA50 = (float)((float)*(int *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v162)
                                           * 0.050000001)
                                   + 0.75;
      std::string::_string(v162);
      byte_1E5DD76C841 = 1;
      dword_1E5DD3C1D64 = v17;
    }
    sub_1E5DCC0CA20((__int64)v161, (__int64)&qword_1E5DD279A00);
    v18 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v161);
    std::string::_string(v161);
    if ( dword_1E5DD76C93C != v18 )
    {
      byte_1E5DD76C841 = 1;
      dword_1E5DD76C93C = v18;
    }
    sub_1E5DCC0CA20((__int64)v160, (__int64)"esp_font");
    v19 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v160);
    std::string::_string(v160);
    if ( dword_1E5DD76C9CC != v19 )
    {
      byte_1E5DD76C841 = 1;
      dword_1E5DD76C9CC = v19;
    }
    if ( dword_1E5DD7806CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD7806CC);
      if ( dword_1E5DD7806CC == -1 )
      {
        ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v96);
        v108 = 0;
        sub_1E5DCCCD4D0((__int64)v174, "Scheme", &v108);
        v109 = 1;
        sub_1E5DCEE3210((__int64)v175, (__int64)"Text", &v109);
        v110 = 2;
        sub_1E5DCCCD4D0((__int64)v176, "TextDisabled", &v110);
        v111 = 3;
        sub_1E5DCEE3260((__int64)v177, (__int64)&qword_1E5DD26E600, &v111);
        v112 = 4;
        sub_1E5DCCCD4D0((__int64)v178, "WindowBg", &v112);
        v113 = 11;
        sub_1E5DCCCD4D0((__int64)v179, "FrameBg", &v113);
        v114 = 12;
        sub_1E5DCEE32B0((__int64)v180, (__int64)"FrameBgHovered", &v114);
        v107 = 13;
        sub_1E5DCCCD4D0((__int64)v181, "FrameBgActive", &v107);
        v115 = 5;
        sub_1E5DCCCD4D0((__int64)v182, "ChildBg", &v115);
        v99 = 6;
        sub_1E5DCCCD4D0((__int64)v183, "ChildBg2", &v99);
        v100 = 7;
        sub_1E5DCCCD4D0((__int64)v184, "EditorBg", &v100);
        v101 = 8;
        sub_1E5DCCCD4D0((__int64)v185, "PopupBg", &v101);
        v102 = 25;
        sub_1E5DCCCD4D0((__int64)v186, "Button", &v102);
        v103 = 26;
        sub_1E5DCCCD4D0((__int64)v187, "ButtonHovered", &v103);
        v104 = 27;
        sub_1E5DCCCD4D0((__int64)v188, "ButtonActive", &v104);
        v105 = 9;
        sub_1E5DCCCD4D0((__int64)v189, "Border", &v105);
        v106 = 10;
        sub_1E5DCCCD4D0((__int64)v190, "BorderShadow", &v106);
        v93 = *(__m128i *)sub_1E5DCC7E580(&v171, (__int64)v174, (__int64)v191);
        sub_1E5DCEE3300(qword_1E5DD7811F0, v93.m128i_i64);
        sub_1E5DD09C2C4(v174, 40, 17, std::string::_string);
        sub_1E5DD09C278(sub_1E5DD18D720);
        sub_1E5DD09BDFC(&dword_1E5DD7806CC);
      }
    }
    if ( !byte_1E5DD76C9B8 )
    {
      sub_1E5DCF18DC0(&qword_1E5DD76BA10);
      v20 = sub_1E5DCC0EAB0((__int64)qword_1E5DD7811F0);
      v21 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD7811F0);
      while ( v20 != v21 )
      {
        v22 = (_DWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(v20 + 32));
        sub_1E5DCF18CC0(&qword_1E5DD76BA10, v20 + 32, v22 + 3701);
        v23 = (_DWORD *)sub_1E5DCCCF630((__int64)&dword_1E5DD3CE860, v20);
        *v23 = v22[3701];
        v23[1] = v22[3702];
        v23[2] = v22[3703];
        v23[3] = v22[3704];
        v20 += 40;
      }
      byte_1E5DD76C9B8 = 1;
    }
    v24 = sub_1E5DCC0EAB0((__int64)qword_1E5DD7811F0);
    v25 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD7811F0);
    while ( v24 != v25 )
    {
      v26 = sub_1E5DCCCF630((__int64)&dword_1E5DD3CE860, v24);
      *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(v24 + 32) + 14804) = *(_OWORD *)sub_1E5DCC19040(
                                                                                        (__int64)v172,
                                                                                        *(float *)v26,
                                                                                        *(float *)(v26 + 4),
                                                                                        *(float *)(v26 + 8),
                                                                                        *(_DWORD *)(v26 + 12));
      v24 += 40;
    }
    *(_OWORD *)(v12 + 532) = *(_OWORD *)(v12 + 228);
    v27 = (_OWORD *)sub_1E5DCC19040(
                      (__int64)v165,
                      *(float *)(v12 + 228) + 0.1,
                      *(float *)(v12 + 232) + 0.1,
                      *(float *)(v12 + 236) + 0.1,
                      1065353216);
    *(_OWORD *)(v12 + 548) = *sub_1E5DCDF61D0(v27, &v166);
    v28 = (_OWORD *)sub_1E5DCC19040(
                      (__int64)v167,
                      *(float *)(v12 + 228) + 0.2,
                      *(float *)(v12 + 232) + 0.2,
                      *(float *)(v12 + 236) + 0.2,
                      1065353216);
    *(_OWORD *)(v12 + 564) = *sub_1E5DCDF61D0(v28, &v168);
    *(_OWORD *)(v12 + 1044) = *(_OWORD *)(v12 + 228);
    v29 = dword_1E5DD76C98C;
    if ( byte_1E5DD76BC18 )
    {
      if ( *(float *)&dword_1E5DD76C98C < 1.0 )
      {
        *(float *)&v29 = *(float *)&dword_1E5DD76C98C + (float)(v16 * 10.0);
        dword_1E5DD76C98C = v29;
        if ( *(float *)&v29 > 1.0 )
        {
          dword_1E5DD76C98C = 1065353216;
          goto LABEL_57;
        }
      }
    }
    else
    {
      if ( *(float *)&dword_1E5DD76C98C <= 0.0 )
        goto LABEL_48;
      *(float *)&v29 = *(float *)&dword_1E5DD76C98C - (float)(v16 * 10.0);
      dword_1E5DD76C98C = v29;
      if ( *(float *)&v29 < 0.0 )
      {
        dword_1E5DD76C98C = 0;
        goto LABEL_48;
      }
    }
    if ( *(float *)&v29 > 0.0 )
    {
LABEL_57:
      sub_1E5DCC29AA0(&v123, (__int64)&unk_1E5DD2FAA80);
      sub_1E5DCDC7A40(0, *(float *)&dword_1E5DD76C98C);
      sub_1E5DCC0CA20((__int64)v159, (__int64)&qword_1E5DD279938);
      v31 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v159);
      std::string::_string(v159);
      if ( v31 > 0 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 == 1 )
              sub_1E5DCF017D0((__int64)&qword_1E5DD3D6070, 2);
          }
          else
          {
            sub_1E5DCF017D0((__int64)&qword_1E5DD3D6070, 1);
          }
        }
        else
        {
          sub_1E5DCF017D0((__int64)&qword_1E5DD3D6070, 0);
        }
      }
      v34 = sub_1E5DCF01160(&v151, (float *)&dword_1E5DD3C1D58);
      sub_1E5DCDC7AC0(5, v34);
      v35 = sub_1E5DCDCAA60();
      sub_1E5DCC3E330(
        (float *)&v122,
        (float)(*(float *)(v35 + 8) - *(float *)&dword_1E5DD3C1D58) * 0.5,
        (float)(*(float *)(v35 + 12) - *(float *)&dword_1E5DD3C1D5C) * 0.5);
      v36 = (__int64 *)sub_1E5DCC3E330(&v152, 0.0, 0.0);
      sub_1E5DCDD3870(&v122, 2u, v36);
      sub_1E5DCDD0520("secretservice", nullptr, 297);
      v37 = sub_1E5DCDCAC50();
      v38 = *(float *)(sub_1E5DCDC7770() + 16) + 4.0;
      v39 = sub_1E5DCDC7780(10, 1.0);
      v40 = *(__m128i *)sub_1E5DCE82380(v169, v39);
      v41 = (float *)sub_1E5DCDD3730(&v153);
      v42 = (float *)sub_1E5DCDD3590(&v154);
      v43 = sub_1E5DCC93450(&v155, v42, v41);
      v44 = (__m128)*(unsigned int *)v43;
      v45 = (__m128)*((unsigned int *)v43 + 1);
      v46 = sub_1E5DCDD3590(v156);
      v47 = (__m128)*((unsigned int *)v46 + 1);
      v93 = v40;
      sub_1E5DCE820B0(
        (__int64)&unk_1E5DD76BCD9,
        _mm_unpacklo_ps((__m128)*(unsigned int *)v46, v47).m128_u64[0],
        _mm_unpacklo_ps(v44, v45).m128_u64[0],
        (float *)v93.m128i_i32,
        v38,
        4.0,
        (__int64)v37);
      sub_1E5DCC3E330((float *)&v134, *(float *)&dword_1E5DD2FAA50 * 15.0, 0.0);
      sub_1E5DCDC7AC0(2, &v134);
      v48 = sub_1E5DCDD3550();
      sub_1E5DCC3E330(&v135, v48, *(float *)&dword_1E5DD2FAA50 * 45.0);
      sub_1E5DCDCDBE0("header", &v135, 0, 65664);
      v120.m128_u64[0] = 0x1AE950AE8E46409ELL;
      v120.m128_u64[1] = 0x2744689F192FEC8CLL;
      v121.m128_u64[0] = 0x68B686590C7FE84ALL;
      v121.m128_u64[1] = 0x4396D22853013CC8LL;
      v93.m128i_i64[0] = 0x7F9A24CBFC2525EDLL;
      v93.m128i_i64[1] = 0x4B2746FA7A469AFELL;
      v94.m128i_i64[0] = 0x68B686590C7F8A3FLL;
      v94.m128i_i64[1] = 0x4396D22853013CC8LL;
      v120 = _mm_xor_ps((__m128)_mm_load_si128(&v93), v120);
      v121 = _mm_xor_ps((__m128)_mm_load_si128(&v94), v121);
      sub_1E5DCC0CA20((__int64)v136, (__int64)&v120);
      v118.m128_u64[0] = 0x1AE950AE8E46409ELL;
      v118.m128_u64[1] = 0x4B27469F192FEC8CLL;
      v93.m128i_i64[0] = 0x7F9A24CBFC2525EDLL;
      v93.m128i_i64[1] = 0x4B2746FA7A469AFELL;
      v118 = _mm_xor_ps((__m128)_mm_load_si128(&v93), v118);
      sub_1E5DCC0CA20((__int64)v139, (__int64)&v118);
      v119.m128_u64[0] = 0x7F9A24A9894946C3LL;
      v119.m128_u64[1] = 0x4B2746FA7A469AFELL;
      v93.m128i_i64[0] = 0x7F9A24CBFC2525EDLL;
      v93.m128i_i64[1] = 0x4B2746FA7A469AFELL;
      v119 = _mm_xor_ps((__m128)_mm_load_si128(&v93), v119);
      sub_1E5DCC0CA20((__int64)v157, (__int64)&v119);
      sub_1E5DCDD3920();
      sub_1E5DCC0F3C0(v139);
      JUMPOUT(0x1E5DCC15020LL);
    }
LABEL_48:
    sub_1E5DCDC7B50(2);
    v1 = a1;
    goto LABEL_49;
  }
  sub_1E5DCF02CD0();
LABEL_49:
  if ( !byte_1E5DD76C535 && qword_1E5DD76B9B0 )
  {
    sub_1E5DCE43E90();
    qword_1E5DD76B9B0 = nullptr;
  }
  v30 = *(float *)&dword_1E5DD76C990;
  if ( byte_1E5DD76BC19 )
  {
    if ( *(float *)&dword_1E5DD76C990 < 1.0 )
    {
      v30 = *(float *)&dword_1E5DD76C990 + (float)(v16 * 10.0);
      dword_1E5DD76C990 = LODWORD(v30);
      if ( v30 > 1.0 )
      {
        v30 = 1.0;
        dword_1E5DD76C990 = 1065353216;
LABEL_69:
        sub_1E5DCDC7A40(0, v30);
        sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 6.0);
        sub_1E5DCC3E330((float *)&v124, *(float *)&dword_1E5DD2FAA50 * 400.0, *(float *)&dword_1E5DD2FAA50 * 420.0);
        sub_1E5DCDC7AC0(5, &v124);
        v49 = (__int64 *)sub_1E5DCC3E330(&v140, 0.0, 0.0);
        sub_1E5DCC3E330((float *)&v125, 200.0, 200.0);
        sub_1E5DCDD3870(&v125, 2u, v49);
        sub_1E5DCDD0520("secretservice_console", nullptr, 297);
        v50 = sub_1E5DCDCAC50();
        v51 = *(float *)(sub_1E5DCDC7770() + 16) + 4.0;
        v52 = sub_1E5DCDC7780(10, 1.0);
        v53 = *(__m128i *)sub_1E5DCE82380(v170, v52);
        v54 = (float *)sub_1E5DCDD3730(&v141);
        v55 = (float *)sub_1E5DCDD3590(&v142);
        v56 = sub_1E5DCC93450(&v143, v55, v54);
        v57 = (__m128)*(unsigned int *)v56;
        v58 = (__m128)*((unsigned int *)v56 + 1);
        v59 = sub_1E5DCDD3590(&v144);
        v60 = (__m128)*((unsigned int *)v59 + 1);
        v93 = v53;
        sub_1E5DCE820B0(
          (__int64)&unk_1E5DD76BCD9,
          _mm_unpacklo_ps((__m128)*(unsigned int *)v59, v60).m128_u64[0],
          _mm_unpacklo_ps(v57, v58).m128_u64[0],
          (float *)v93.m128i_i32,
          v51,
          4.0,
          (__int64)v50);
        sub_1E5DCC3E330((float *)&v126, *(float *)&dword_1E5DD2FAA50 * 15.0, 0.0);
        sub_1E5DCDC7AC0(2, &v126);
        v61 = sub_1E5DCDD3550();
        sub_1E5DCC3E330(&v127, v61, *(float *)&dword_1E5DD2FAA50 * 20.0);
        sub_1E5DCDCDBE0("header", &v127, 0, 65664);
        v62 = sub_1E5DCDD3920();
        LODWORD(v54) = sub_1E5DCDC7780(0, 1.0);
        v57.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 11.0) + *(float *)sub_1E5DCDD3590(&v145);
        v63 = (float *)sub_1E5DCDCD5F0(&v146, (unsigned __int64)byte_1E5DD27ED64, nullptr, 0, -1082130432);
        v64 = sub_1E5DCDD3570();
        v65 = (float *)sub_1E5DCDD3590(&v147);
        sub_1E5DCC3E330(
          &v128,
          v57.m128_f32[0],
          (float)((float)((float)(v64 * 0.5) + v65[1]) - (float)(v63[1] * 0.5))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 3.0));
        sub_1E5DCDFBD20(v62, (int)&v128, (int)v54, (__int64)byte_1E5DD27ED64, 0);
        v66 = sub_1E5DCDD3920();
        LODWORD(v54) = sub_1E5DCDC7780(1, 1.0);
        v57.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 33.0) + *(float *)sub_1E5DCDD3590(&v148);
        v67 = (float *)sub_1E5DCDCD5F0(&v149, (unsigned __int64)"console", nullptr, 0, -1082130432);
        v68 = sub_1E5DCDD3570();
        v69 = (float *)sub_1E5DCDD3590(&v150);
        sub_1E5DCC3E330(
          &v129,
          v57.m128_f32[0],
          (float)((float)((float)(v68 * 0.5) + v69[1]) - (float)(v67[1] * 0.5))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 3.0));
        sub_1E5DCDFBD20(v66, (int)&v129, (int)v54, (__int64)"console", 0);
        v70 = sub_1E5DCDD3550();
        v71 = (float)(v70 - *(float *)(sub_1E5DCDC7770() + 8)) - 2.0;
        v72 = sub_1E5DCDD3570();
        sub_1E5DCC3E330(&v130, v71, (float)(v72 * 0.5) - 3.0);
        sub_1E5DCDD69F0(&v130);
        sub_1E5DCDD6FA0();
        if ( (unsigned __int8)sub_1E5DCE92B00("console") )
          byte_1E5DD76BC19 = 0;
        sub_1E5DCDD70E0();
        sub_1E5DCDCDC50(v74, v73, v75);
        sub_1E5DCDC7B50(1);
        sub_1E5DCC3E330((float *)&v131, *(float *)&dword_1E5DD2FAA50 * 13.0, *(float *)&dword_1E5DD2FAA50 * 13.0);
        sub_1E5DCDC7AC0(2, &v131);
        sub_1E5DCC3E330((float *)&v132, *(float *)&dword_1E5DD2FAA50 * 10.0, *(float *)&dword_1E5DD2FAA50 * 10.0);
        sub_1E5DCDC7AC0(14, &v132);
        v76 = sub_1E5DCDC7770();
        sub_1E5DCDC7A40(7, *(float *)(v76 + 16));
        sub_1E5DCDD6A50(*(float *)&dword_1E5DD2FAA50 * 15.0);
        v77 = sub_1E5DCDD3550() - (float)(*(float *)&dword_1E5DD2FAA50 * 30.0);
        v78 = sub_1E5DCDD3570();
        v79 = (float)(v78 - (float)(*(float *)&dword_1E5DD2FAA50 * 25.0)) - *(float *)(sub_1E5DCDC7770() + 80);
        sub_1E5DCC3E330(&v133, v77, v79);
        sub_1E5DCDCDBE0("console", &v133, 1, 0x10000);
        sub_1E5DCDD6FA0();
        sub_1E5DCF18AE0(v192);
        sub_1E5DCE7F740(v192, (__int64)&byte_1E5DD76C988);
        sub_1E5DCDD70E0();
        sub_1E5DCDCDC50(v81, v80, v82);
        sub_1E5DCDC7B50(3);
        sub_1E5DCDD2910();
        sub_1E5DCDC7B50(3);
        goto LABEL_72;
      }
    }
  }
  else
  {
    if ( *(float *)&dword_1E5DD76C990 <= 0.0 )
      goto LABEL_72;
    v30 = *(float *)&dword_1E5DD76C990 - (float)(v16 * 10.0);
    dword_1E5DD76C990 = LODWORD(v30);
    if ( v30 < 0.0 )
    {
      dword_1E5DD76C990 = 0;
      goto LABEL_72;
    }
  }
  if ( v30 > 0.0 )
    goto LABEL_69;
LABEL_72:
  sub_1E5DCE93100();
  sub_1E5DCE96E50((_BYTE *)(qword_1E5DD76BC88 + 4));
  sub_1E5DCE9A230();
  sub_1E5DCE9F5D0();
  sub_1E5DCEA09C0();
  sub_1E5DCE9D870();
  sub_1E5DCDCCDE0(v84, v83, v85);
  sub_1E5DCDCD1C0(v87, v86, v88);
  v89 = sub_1E5DCDCAA70();
  sub_1E5DCE03AD0((__int64)v89);
  sub_1E5DCE92030();
  if ( byte_1E5DD76C841 )
  {
    sub_1E5DCE92410();
    byte_1E5DD76C841 = 0;
    sub_1E5DCD3D790();
    sub_1E5DCDC29F0();
    sub_1E5DCE04600();
    sub_1E5DCE04520();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 696LL))(v1, qword_1E5DD780F50);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 736LL))(v1, qword_1E5DD7810E0);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 456LL))(v1, 168, (unsigned int)dword_1E5DD76C960);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 456LL))(v1, 194, (unsigned int)dword_1E5DD76C914);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v1 + 552LL))(
    v1,
    0,
    1,
    (unsigned int)dword_1E5DD76C994);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v1 + 552LL))(
    v1,
    0,
    2,
    (unsigned int)dword_1E5DD76C86C);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v1 + 552LL))(
    v1,
    0,
    3,
    (unsigned int)dword_1E5DD76C9D0);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v1 + 552LL))(
    v1,
    0,
    11,
    (unsigned int)dword_1E5DD76C9C8);
  v90 = v116;
  if ( v116 )
  {
    v91 = (void (__fastcall ***)(_QWORD))sub_1E5DCC18FD0(qword_1E5DD3EA818);
    v92 = v91;
    if ( v91 )
    {
      (**v91)(v91);
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD), __int64))(*v92)[4])(v92, v90);
      (*v92)[1](v92);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 40LL))(v98);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
  return qword_1E5DD40A960(v1);
}

