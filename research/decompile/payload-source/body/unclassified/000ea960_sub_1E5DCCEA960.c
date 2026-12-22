// RVA 0xea960  size 2816 B  kind function
// class -
// symbol sub_1E5DCCEA960  category unclassified
// body is Hex-Rays output, unmodified: 000ea960.c
// RVA 0xEA960  EA 0x1E5DCCEA960  size 2816
// name sub_1E5DCCEA960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCEA960()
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
  __int64 v25[4]; // [rsp+98h] [rbp-DB0h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-D90h]
  _QWORD *v27; // [rsp+C0h] [rbp-D88h]
  _BYTE *v28; // [rsp+C8h] [rbp-D80h]
  __int64 v29; // [rsp+D0h] [rbp-D78h]
  _QWORD *v30; // [rsp+D8h] [rbp-D70h]
  _BYTE *v31; // [rsp+E0h] [rbp-D68h]
  __int64 v32; // [rsp+E8h] [rbp-D60h]
  __int64 v33; // [rsp+F0h] [rbp-D58h]
  __int64 v34; // [rsp+F8h] [rbp-D50h]
  __int64 v35; // [rsp+100h] [rbp-D48h]
  __int64 v36; // [rsp+108h] [rbp-D40h]
  __int64 v37; // [rsp+110h] [rbp-D38h]
  __int64 v38; // [rsp+118h] [rbp-D30h]
  __int64 v39; // [rsp+120h] [rbp-D28h]
  __int64 v40; // [rsp+128h] [rbp-D20h]
  __int64 v41; // [rsp+130h] [rbp-D18h]
  __int64 v42; // [rsp+138h] [rbp-D10h]
  __int64 v43; // [rsp+140h] [rbp-D08h]
  __int64 v44; // [rsp+148h] [rbp-D00h]
  __int64 v45; // [rsp+150h] [rbp-CF8h]
  __int64 v46; // [rsp+158h] [rbp-CF0h]
  __int64 v47; // [rsp+160h] [rbp-CE8h]
  __int64 v48; // [rsp+168h] [rbp-CE0h]
  __int64 v49; // [rsp+170h] [rbp-CD8h]
  __int64 v50; // [rsp+178h] [rbp-CD0h] BYREF
  __int64 v51; // [rsp+180h] [rbp-CC8h] BYREF
  LPVOID *v52; // [rsp+188h] [rbp-CC0h] BYREF
  LPVOID v53[2]; // [rsp+190h] [rbp-CB8h] BYREF
  _QWORD v54[4]; // [rsp+1A0h] [rbp-CA8h] BYREF
  _QWORD v55[4]; // [rsp+1C0h] [rbp-C88h] BYREF
  _QWORD v56[2]; // [rsp+1E0h] [rbp-C68h] BYREF
  _QWORD v57[2]; // [rsp+1F0h] [rbp-C58h] BYREF
  _QWORD v58[2]; // [rsp+200h] [rbp-C48h] BYREF
  _QWORD v59[2]; // [rsp+210h] [rbp-C38h] BYREF
  _QWORD v60[2]; // [rsp+220h] [rbp-C28h] BYREF
  _BYTE v61[32]; // [rsp+230h] [rbp-C18h] BYREF
  _BYTE v62[8]; // [rsp+250h] [rbp-BF8h] BYREF
  _BYTE v63[32]; // [rsp+258h] [rbp-BF0h] BYREF
  _BYTE v64[8]; // [rsp+278h] [rbp-BD0h] BYREF
  _BYTE v65[32]; // [rsp+280h] [rbp-BC8h] BYREF
  _BYTE v66[8]; // [rsp+2A0h] [rbp-BA8h] BYREF
  _BYTE v67[32]; // [rsp+2A8h] [rbp-BA0h] BYREF
  _BYTE v68[8]; // [rsp+2C8h] [rbp-B80h] BYREF
  _BYTE v69[32]; // [rsp+2D0h] [rbp-B78h] BYREF
  _BYTE v70[16]; // [rsp+2F0h] [rbp-B58h] BYREF
  __int64 v71; // [rsp+300h] [rbp-B48h] BYREF
  _BYTE v72[72]; // [rsp+308h] [rbp-B40h] BYREF
  __int64 v73; // [rsp+350h] [rbp-AF8h] BYREF
  _BYTE v74[72]; // [rsp+358h] [rbp-AF0h] BYREF
  __int64 v75; // [rsp+3A0h] [rbp-AA8h] BYREF
  _BYTE v76[72]; // [rsp+3A8h] [rbp-AA0h] BYREF
  __int64 v77; // [rsp+3F0h] [rbp-A58h] BYREF
  __int64 v78; // [rsp+400h] [rbp-A48h] BYREF
  __int64 v79; // [rsp+410h] [rbp-A38h] BYREF
  __int64 v80; // [rsp+420h] [rbp-A28h] BYREF
  __int64 v81; // [rsp+430h] [rbp-A18h] BYREF
  _BYTE v82[168]; // [rsp+440h] [rbp-A08h] BYREF
  __int64 v83; // [rsp+4E8h] [rbp-960h]
  _BYTE v84[40]; // [rsp+4F0h] [rbp-958h] BYREF
  _BYTE v85[40]; // [rsp+518h] [rbp-930h] BYREF
  _BYTE v86[40]; // [rsp+540h] [rbp-908h] BYREF
  _BYTE v87[40]; // [rsp+568h] [rbp-8E0h] BYREF
  _BYTE v88[40]; // [rsp+590h] [rbp-8B8h] BYREF
  char v89; // [rsp+5B8h] [rbp-890h] BYREF
  _BYTE v90[56]; // [rsp+5D8h] [rbp-870h] BYREF
  _BYTE v91[320]; // [rsp+610h] [rbp-838h] BYREF
  _BYTE v92[64]; // [rsp+750h] [rbp-6F8h] BYREF
  _BYTE v93[64]; // [rsp+790h] [rbp-6B8h] BYREF
  _BYTE v94[64]; // [rsp+7D0h] [rbp-678h] BYREF
  _BYTE v95[312]; // [rsp+810h] [rbp-638h] BYREF
  _BYTE v96[312]; // [rsp+948h] [rbp-500h] BYREF
  _BYTE v97[312]; // [rsp+A80h] [rbp-3C8h] BYREF
  _BYTE v98[312]; // [rsp+BB8h] [rbp-290h] BYREF
  _BYTE v99[344]; // [rsp+CF0h] [rbp-158h] BYREF

  while ( 1 )
  {
    sub_1E5DCC6ACE0((__int64)v25, (__int64)&unk_1E5DD2F9FA0);
    if ( (unsigned __int8)sub_1E5DCD021B0(&unk_1E5DD769760) )
      break;
    v24 = sub_1E5DCD02190(&unk_1E5DD769760);
    sub_1E5DCCE9920((__int64)v82, v24);
    v83 = *(_QWORD *)(v24 + 168);
    v1 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v16 = sub_1E5DCCFEA30(v1);
    v2 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v23 = sub_1E5DCCFEA40(v2);
    v3 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v22 = (_DWORD *)sub_1E5DCCFEA50(v3);
    v4 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v12 = sub_1E5DCCFEA60(v4);
    v5 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v13 = (_QWORD *)sub_1E5DCCFEA70(v5);
    v6 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v21 = sub_1E5DCCFEA80(v6);
    v7 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v14 = sub_1E5DCC5FAC0(v7);
    v8 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v82);
    v15 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v8);
    sub_1E5DCD02150(&unk_1E5DD769760);
    sub_1E5DCC6AC90(v25);
    sub_1E5DCD029D0(v53);
    v25[3] = (__int64)v94;
    v52 = v53;
    v25[2] = (__int64)&v52;
    v26 = sub_1E5DCCFF330(v94, &v52);
    sub_1E5DCCE6DB0(&v75, v26, 0);
    v28 = v92;
    v54[0] = v16;
    v54[1] = v23;
    v54[2] = v53;
    v54[3] = v12;
    v27 = v54;
    v29 = sub_1E5DCCFF360(v92, v54);
    sub_1E5DCCE6DB0(&v73, v29, 0);
    v31 = v93;
    v55[0] = v22;
    v55[1] = v16;
    v55[2] = v23;
    v55[3] = v12;
    v30 = v55;
    v32 = sub_1E5DCCFF390(v93, v55);
    sub_1E5DCCE6E00(&v71, v32, 0);
    sub_1E5DCCE9DC0((__int64)v91);
    if ( sub_1E5DCC29960(v13, "post") )
    {
      sub_1E5DCC0F400((__int64)v61, v12);
      qmemcpy(v56, sub_1E5DCC7E580(&v77, (__int64)v61, (__int64)v62), sizeof(v56));
      v33 = sub_1E5DCCE6C10((__int64)v85, v56);
      v34 = v33;
      v35 = sub_1E5DCCFF3C0((unsigned int)v95, v33, v21, v15, v14, (__int64)&v75, (__int64)&v73, (__int64)&v71);
      sub_1E5DCCEA000((__int64)v91, v35);
      sub_1E5DCCE9F00((__int64)v95);
      sub_1E5DCC07670((__int64)v85);
      sub_1E5DD09C2C4(v61, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v13, "get") )
    {
      sub_1E5DCC0F400((__int64)v63, v12);
      qmemcpy(v57, sub_1E5DCC7E580(&v78, (__int64)v63, (__int64)v64), sizeof(v57));
      v36 = sub_1E5DCCE6C10((__int64)v86, v57);
      v37 = v36;
      v38 = sub_1E5DCCFF4A0((unsigned int)v96, v36, v15, v14, (__int64)&v75, (__int64)&v73, (__int64)&v71);
      sub_1E5DCCEA000((__int64)v91, v38);
      sub_1E5DCCE9F00((__int64)v96);
      sub_1E5DCC07670((__int64)v86);
      sub_1E5DD09C2C4(v63, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v13, "put") )
    {
      sub_1E5DCC0F400((__int64)v65, v12);
      qmemcpy(v58, sub_1E5DCC7E580(&v79, (__int64)v65, (__int64)v66), sizeof(v58));
      v39 = sub_1E5DCCE6C10((__int64)v87, v58);
      v40 = v39;
      v41 = sub_1E5DCCFF560((unsigned int)v97, v39, v21, v15, v14, (__int64)&v75, (__int64)&v73, (__int64)&v71);
      sub_1E5DCCEA000((__int64)v91, v41);
      sub_1E5DCCE9F00((__int64)v97);
      sub_1E5DCC07670((__int64)v87);
      sub_1E5DD09C2C4(v65, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v13, "delete") )
    {
      sub_1E5DCC0F400((__int64)v67, v12);
      qmemcpy(v59, sub_1E5DCC7E580(&v80, (__int64)v67, (__int64)v68), sizeof(v59));
      v42 = sub_1E5DCCE6C10((__int64)v88, v59);
      v43 = v42;
      v44 = sub_1E5DCCFF640((unsigned int)v98, v42, v15, v14, (__int64)&v75, (__int64)&v73, (__int64)&v71);
      sub_1E5DCCEA000((__int64)v91, v44);
      sub_1E5DCCE9F00((__int64)v98);
      sub_1E5DCC07670((__int64)v88);
      sub_1E5DD09C2C4(v67, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v13, "patch") )
    {
      sub_1E5DCC0F400((__int64)v69, v12);
      qmemcpy(v60, sub_1E5DCC7E580(&v81, (__int64)v69, (__int64)v70), sizeof(v60));
      v45 = sub_1E5DCCE6C10((__int64)v84, v60);
      v46 = v45;
      v47 = sub_1E5DCCFF700((unsigned int)v99, v45, v21, v15, v14, (__int64)&v75, (__int64)&v73, (__int64)&v71);
      sub_1E5DCCEA000((__int64)v91, v47);
      sub_1E5DCCE9F00((__int64)v99);
      sub_1E5DCC07670((__int64)v84);
      sub_1E5DD09C2C4(v69, 32, 1, std::string::_string);
    }
    if ( *v22 )
    {
      sub_1E5DCC29AA0(&v50, (__int64)&unk_1E5DD2FA0E0);
      v17 = -1;
      v18 = -1;
      v19 = -1;
      v20 = -1;
      v48 = sub_1E5DCCFEF60(
              (unsigned int)&v89,
              v16,
              (_DWORD)v22,
              v12,
              (__int64)&v20,
              (__int64)&v19,
              (__int64)&v18,
              (__int64)&v17);
      v49 = v48;
      sub_1E5DCCFEB10(&unk_1E5DD76B428, v48);
      std::string::_string(v90);
      sub_1E5DCC29A90(&v50);
    }
    sub_1E5DCC29AA0(&v51, (__int64)&unk_1E5DD2F9F00);
    sub_1E5DCCFEFE0(&unk_1E5DD76B458, v16, v23, v91);
    sub_1E5DCC29A90(&v51);
    sub_1E5DCCE9F00((__int64)v91);
    sub_1E5DCC2FAA0((__int64)v72, v9);
    sub_1E5DCC2FAA0((__int64)v74, v10);
    sub_1E5DCC2FAA0((__int64)v76, v11);
    sub_1E5DCCE6AD0(v53);
    sub_1E5DCCE9C60((__int64)v82);
    sub_1E5DCC6ACD0((__int64)v25);
  }
  sub_1E5DCC79060(&dword_1E5DD3EA630);
  sub_1E5DCC6AC90(v25);
  return sub_1E5DCC6ACD0((__int64)v25);
}

