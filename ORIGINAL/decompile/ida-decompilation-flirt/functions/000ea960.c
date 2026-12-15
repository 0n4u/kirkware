// RVA 0xEA960  EA 0x1E5DCCEA960  size 2816
// name sub_1E5DCCEA960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCCEA960()
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // [rsp+40h] [rbp-E08h]
  _QWORD *v13; // [rsp+48h] [rbp-E00h]
  __int64 v14; // [rsp+50h] [rbp-DF8h]
  int v15; // [rsp+58h] [rbp-DF0h]
  __int64 v16; // [rsp+60h] [rbp-DE8h]
  int v17; // [rsp+68h] [rbp-DE0h] BYREF
  int v18; // [rsp+6Ch] [rbp-DDCh] BYREF
  int v19; // [rsp+70h] [rbp-DD8h] BYREF
  int v20; // [rsp+74h] [rbp-DD4h] BYREF
  __int64 v21; // [rsp+78h] [rbp-DD0h]
  _DWORD *v22; // [rsp+80h] [rbp-DC8h]
  __int64 v23; // [rsp+88h] [rbp-DC0h]
  __int64 v24; // [rsp+90h] [rbp-DB8h]
  _BYTE v25[16]; // [rsp+98h] [rbp-DB0h] BYREF
  LPVOID **v26; // [rsp+A8h] [rbp-DA0h]
  _BYTE *v27; // [rsp+B0h] [rbp-D98h]
  __int64 v28; // [rsp+B8h] [rbp-D90h]
  _QWORD *v29; // [rsp+C0h] [rbp-D88h]
  _BYTE *v30; // [rsp+C8h] [rbp-D80h]
  __int64 v31; // [rsp+D0h] [rbp-D78h]
  _QWORD *v32; // [rsp+D8h] [rbp-D70h]
  _BYTE *v33; // [rsp+E0h] [rbp-D68h]
  __int64 v34; // [rsp+E8h] [rbp-D60h]
  __int64 v35; // [rsp+F0h] [rbp-D58h]
  __int64 v36; // [rsp+F8h] [rbp-D50h]
  __int64 v37; // [rsp+100h] [rbp-D48h]
  __int64 v38; // [rsp+108h] [rbp-D40h]
  __int64 v39; // [rsp+110h] [rbp-D38h]
  __int64 v40; // [rsp+118h] [rbp-D30h]
  __int64 v41; // [rsp+120h] [rbp-D28h]
  __int64 v42; // [rsp+128h] [rbp-D20h]
  __int64 v43; // [rsp+130h] [rbp-D18h]
  __int64 v44; // [rsp+138h] [rbp-D10h]
  __int64 v45; // [rsp+140h] [rbp-D08h]
  __int64 v46; // [rsp+148h] [rbp-D00h]
  __int64 v47; // [rsp+150h] [rbp-CF8h]
  __int64 v48; // [rsp+158h] [rbp-CF0h]
  __int64 v49; // [rsp+160h] [rbp-CE8h]
  __int64 v50; // [rsp+168h] [rbp-CE0h]
  __int64 v51; // [rsp+170h] [rbp-CD8h]
  _Mtx_t v52; // [rsp+178h] [rbp-CD0h] BYREF
  _Mtx_t v53; // [rsp+180h] [rbp-CC8h] BYREF
  LPVOID *v54; // [rsp+188h] [rbp-CC0h] BYREF
  LPVOID v55[2]; // [rsp+190h] [rbp-CB8h] BYREF
  _QWORD v56[4]; // [rsp+1A0h] [rbp-CA8h] BYREF
  _QWORD v57[4]; // [rsp+1C0h] [rbp-C88h] BYREF
  _QWORD v58[2]; // [rsp+1E0h] [rbp-C68h] BYREF
  _QWORD v59[2]; // [rsp+1F0h] [rbp-C58h] BYREF
  _QWORD v60[2]; // [rsp+200h] [rbp-C48h] BYREF
  _QWORD v61[2]; // [rsp+210h] [rbp-C38h] BYREF
  _QWORD v62[2]; // [rsp+220h] [rbp-C28h] BYREF
  _BYTE v63[32]; // [rsp+230h] [rbp-C18h] BYREF
  _BYTE v64[8]; // [rsp+250h] [rbp-BF8h] BYREF
  _BYTE v65[32]; // [rsp+258h] [rbp-BF0h] BYREF
  _BYTE v66[8]; // [rsp+278h] [rbp-BD0h] BYREF
  _BYTE v67[32]; // [rsp+280h] [rbp-BC8h] BYREF
  _BYTE v68[8]; // [rsp+2A0h] [rbp-BA8h] BYREF
  _BYTE v69[32]; // [rsp+2A8h] [rbp-BA0h] BYREF
  _BYTE v70[8]; // [rsp+2C8h] [rbp-B80h] BYREF
  _BYTE v71[32]; // [rsp+2D0h] [rbp-B78h] BYREF
  _BYTE v72[16]; // [rsp+2F0h] [rbp-B58h] BYREF
  __int64 v73; // [rsp+300h] [rbp-B48h] BYREF
  _BYTE v74[72]; // [rsp+308h] [rbp-B40h] BYREF
  __int64 v75; // [rsp+350h] [rbp-AF8h] BYREF
  _BYTE v76[72]; // [rsp+358h] [rbp-AF0h] BYREF
  __int64 v77; // [rsp+3A0h] [rbp-AA8h] BYREF
  _BYTE v78[72]; // [rsp+3A8h] [rbp-AA0h] BYREF
  __int64 v79; // [rsp+3F0h] [rbp-A58h] BYREF
  __int64 v80; // [rsp+400h] [rbp-A48h] BYREF
  __int64 v81; // [rsp+410h] [rbp-A38h] BYREF
  __int64 v82; // [rsp+420h] [rbp-A28h] BYREF
  __int64 v83; // [rsp+430h] [rbp-A18h] BYREF
  _BYTE v84[168]; // [rsp+440h] [rbp-A08h] BYREF
  __int64 v85; // [rsp+4E8h] [rbp-960h]
  _BYTE v86[40]; // [rsp+4F0h] [rbp-958h] BYREF
  _BYTE v87[40]; // [rsp+518h] [rbp-930h] BYREF
  _BYTE v88[40]; // [rsp+540h] [rbp-908h] BYREF
  _BYTE v89[40]; // [rsp+568h] [rbp-8E0h] BYREF
  _BYTE v90[40]; // [rsp+590h] [rbp-8B8h] BYREF
  char v91; // [rsp+5B8h] [rbp-890h] BYREF
  _BYTE v92[56]; // [rsp+5D8h] [rbp-870h] BYREF
  _BYTE v93[320]; // [rsp+610h] [rbp-838h] BYREF
  _BYTE v94[64]; // [rsp+750h] [rbp-6F8h] BYREF
  _BYTE v95[64]; // [rsp+790h] [rbp-6B8h] BYREF
  _BYTE v96[64]; // [rsp+7D0h] [rbp-678h] BYREF
  _BYTE v97[312]; // [rsp+810h] [rbp-638h] BYREF
  _BYTE v98[312]; // [rsp+948h] [rbp-500h] BYREF
  _BYTE v99[312]; // [rsp+A80h] [rbp-3C8h] BYREF
  _BYTE v100[312]; // [rsp+BB8h] [rbp-290h] BYREF
  _BYTE v101[344]; // [rsp+CF0h] [rbp-158h] BYREF

  while ( 1 )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v25, dword_1E5DD2F9FA0);
    if ( (unsigned __int8)sub_1E5DCD021B0(&unk_1E5DD769760) )
      break;
    v24 = sub_1E5DCD02190(&unk_1E5DD769760);
    sub_1E5DCCE9920((__int64)v84, v24);
    v85 = *(_QWORD *)(v24 + 168);
    v1 = sub_1E5DCC05B00((__int64)v84);
    v16 = sub_1E5DCCFEA30(v1);
    v2 = sub_1E5DCC05B00((__int64)v84);
    v23 = sub_1E5DCCFEA40(v2);
    v3 = sub_1E5DCC05B00((__int64)v84);
    v22 = (_DWORD *)sub_1E5DCCFEA50(v3);
    v4 = sub_1E5DCC05B00((__int64)v84);
    v12 = sub_1E5DCCFEA60(v4);
    v5 = sub_1E5DCC05B00((__int64)v84);
    v13 = (_QWORD *)sub_1E5DCCFEA70(v5);
    v6 = sub_1E5DCC05B00((__int64)v84);
    v21 = sub_1E5DCCFEA80(v6);
    v7 = sub_1E5DCC05B00((__int64)v84);
    v14 = sub_1E5DCC5FAC0(v7);
    v8 = sub_1E5DCC05B00((__int64)v84);
    v15 = sub_1E5DCC05B00(v8);
    sub_1E5DCD02150(&unk_1E5DD769760);
    sub_1E5DCC6AC90((__int64)v25);
    sub_1E5DCD029D0(v55);
    v27 = v96;
    v54 = v55;
    v26 = &v54;
    v28 = sub_1E5DCCFF330(v96, &v54);
    sub_1E5DCCE6DB0(&v77, v28, 0);
    v30 = v94;
    v56[0] = v16;
    v56[1] = v23;
    v56[2] = v55;
    v56[3] = v12;
    v29 = v56;
    v31 = sub_1E5DCCFF360(v94, v56);
    sub_1E5DCCE6DB0(&v75, v31, 0);
    v33 = v95;
    v57[0] = v22;
    v57[1] = v16;
    v57[2] = v23;
    v57[3] = v12;
    v32 = v57;
    v34 = sub_1E5DCCFF390(v95, v57);
    sub_1E5DCCE6E00(&v73, v34, 0);
    sub_1E5DCCE9DC0((__int64)v93);
    if ( sub_1E5DCC29960(v13, "post") )
    {
      sub_1E5DCC0F400((__int64)v63, v12);
      qmemcpy(v58, unknown_libname_801(&v79, (__int64)v63, (__int64)v64), sizeof(v58));
      v35 = sub_1E5DCCE6C10((__int64)v87, v58);
      v36 = v35;
      v37 = sub_1E5DCCFF3C0((unsigned int)v97, v35, v21, v15, v14, (__int64)&v77, (__int64)&v75, (__int64)&v73);
      sub_1E5DCCEA000((__int64)v93, v37);
      sub_1E5DCCE9F00((__int64)v97);
      sub_1E5DCC07670((__int64)v87);
      `eh vector destructor iterator'(v63, 0x20u, 1u, (void (*)(void *))sub_1E5DCC06530);
    }
    else if ( sub_1E5DCC29960(v13, "get") )
    {
      sub_1E5DCC0F400((__int64)v65, v12);
      qmemcpy(v59, unknown_libname_801(&v80, (__int64)v65, (__int64)v66), sizeof(v59));
      v38 = sub_1E5DCCE6C10((__int64)v88, v59);
      v39 = v38;
      v40 = sub_1E5DCCFF4A0((unsigned int)v98, v38, v15, v14, (__int64)&v77, (__int64)&v75, (__int64)&v73);
      sub_1E5DCCEA000((__int64)v93, v40);
      sub_1E5DCCE9F00((__int64)v98);
      sub_1E5DCC07670((__int64)v88);
      `eh vector destructor iterator'(v65, 0x20u, 1u, (void (*)(void *))sub_1E5DCC06530);
    }
    else if ( sub_1E5DCC29960(v13, "put") )
    {
      sub_1E5DCC0F400((__int64)v67, v12);
      qmemcpy(v60, unknown_libname_801(&v81, (__int64)v67, (__int64)v68), sizeof(v60));
      v41 = sub_1E5DCCE6C10((__int64)v89, v60);
      v42 = v41;
      v43 = sub_1E5DCCFF560((unsigned int)v99, v41, v21, v15, v14, (__int64)&v77, (__int64)&v75, (__int64)&v73);
      sub_1E5DCCEA000((__int64)v93, v43);
      sub_1E5DCCE9F00((__int64)v99);
      sub_1E5DCC07670((__int64)v89);
      `eh vector destructor iterator'(v67, 0x20u, 1u, (void (*)(void *))sub_1E5DCC06530);
    }
    else if ( sub_1E5DCC29960(v13, "delete") )
    {
      sub_1E5DCC0F400((__int64)v69, v12);
      qmemcpy(v61, unknown_libname_801(&v82, (__int64)v69, (__int64)v70), sizeof(v61));
      v44 = sub_1E5DCCE6C10((__int64)v90, v61);
      v45 = v44;
      v46 = sub_1E5DCCFF640((unsigned int)v100, v44, v15, v14, (__int64)&v77, (__int64)&v75, (__int64)&v73);
      sub_1E5DCCEA000((__int64)v93, v46);
      sub_1E5DCCE9F00((__int64)v100);
      sub_1E5DCC07670((__int64)v90);
      `eh vector destructor iterator'(v69, 0x20u, 1u, (void (*)(void *))sub_1E5DCC06530);
    }
    else if ( sub_1E5DCC29960(v13, "patch") )
    {
      sub_1E5DCC0F400((__int64)v71, v12);
      qmemcpy(v62, unknown_libname_801(&v83, (__int64)v71, (__int64)v72), sizeof(v62));
      v47 = sub_1E5DCCE6C10((__int64)v86, v62);
      v48 = v47;
      v49 = sub_1E5DCCFF700((unsigned int)v101, v47, v21, v15, v14, (__int64)&v77, (__int64)&v75, (__int64)&v73);
      sub_1E5DCCEA000((__int64)v93, v49);
      sub_1E5DCCE9F00((__int64)v101);
      sub_1E5DCC07670((__int64)v86);
      `eh vector destructor iterator'(v71, 0x20u, 1u, (void (*)(void *))sub_1E5DCC06530);
    }
    if ( *v22 )
    {
      std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v52, dword_1E5DD2FA0E0);
      v17 = -1;
      v18 = -1;
      v19 = -1;
      v20 = -1;
      v50 = sub_1E5DCCFEF60(
              (unsigned int)&v91,
              v16,
              (_DWORD)v22,
              v12,
              (__int64)&v20,
              (__int64)&v19,
              (__int64)&v18,
              (__int64)&v17);
      v51 = v50;
      sub_1E5DCCFEB10(&unk_1E5DD76B428, v50);
      sub_1E5DCC06530(v92);
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v52);
    }
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v53, dword_1E5DD2F9F00);
    sub_1E5DCCFEFE0(&unk_1E5DD76B458, v16, v23, v93);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v53);
    sub_1E5DCCE9F00((__int64)v93);
    sub_1E5DCC2FAA0((__int64)v74, v9);
    sub_1E5DCC2FAA0((__int64)v76, v10);
    sub_1E5DCC2FAA0((__int64)v78, v11);
    sub_1E5DCCE6AD0(v55);
    sub_1E5DCCE9C60((__int64)v84);
    sub_1E5DCC6ACD0((__int64)v25);
  }
  sub_1E5DCC79060(&dword_1E5DD3EA630);
  sub_1E5DCC6AC90((__int64)v25);
  return sub_1E5DCC6ACD0((__int64)v25);
}

