// RVA 0xe8c80  size 2484 B  kind function
// class -
// symbol sub_1E5DCCE8C80  category unclassified
// body is Hex-Rays output, unmodified: 000e8c80.c
// RVA 0xE8C80  EA 0x1E5DCCE8C80  size 2484
// name sub_1E5DCCE8C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCE8C80()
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
  __int64 v10; // [rsp+40h] [rbp-CC8h]
  _QWORD *v11; // [rsp+48h] [rbp-CC0h]
  __int64 v12; // [rsp+50h] [rbp-CB8h]
  int v13; // [rsp+58h] [rbp-CB0h]
  int v14; // [rsp+60h] [rbp-CA8h] BYREF
  int v15; // [rsp+64h] [rbp-CA4h] BYREF
  int v16; // [rsp+68h] [rbp-CA0h] BYREF
  int v17; // [rsp+6Ch] [rbp-C9Ch] BYREF
  __int64 v18; // [rsp+70h] [rbp-C98h]
  _DWORD *v19; // [rsp+78h] [rbp-C90h]
  __int64 v20; // [rsp+80h] [rbp-C88h]
  __int64 v21; // [rsp+88h] [rbp-C80h]
  __int64 v22; // [rsp+90h] [rbp-C78h]
  __int64 v23[2]; // [rsp+98h] [rbp-C70h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-C60h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-C58h] BYREF
  _QWORD v26[3]; // [rsp+B8h] [rbp-C50h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-C38h]
  __int64 v28; // [rsp+D8h] [rbp-C30h]
  __int64 v29; // [rsp+E0h] [rbp-C28h]
  __int64 v30; // [rsp+E8h] [rbp-C20h]
  __int64 v31; // [rsp+F0h] [rbp-C18h]
  __int64 v32; // [rsp+F8h] [rbp-C10h]
  __int64 v33; // [rsp+100h] [rbp-C08h]
  __int64 v34; // [rsp+108h] [rbp-C00h]
  __int64 v35; // [rsp+110h] [rbp-BF8h]
  __int64 v36; // [rsp+118h] [rbp-BF0h]
  __int64 v37; // [rsp+120h] [rbp-BE8h]
  __int64 v38; // [rsp+128h] [rbp-BE0h]
  __int64 v39; // [rsp+130h] [rbp-BD8h]
  __int64 v40; // [rsp+138h] [rbp-BD0h]
  __int64 v41; // [rsp+140h] [rbp-BC8h]
  __int64 v42; // [rsp+148h] [rbp-BC0h]
  __int64 v43; // [rsp+150h] [rbp-BB8h]
  __int64 v44; // [rsp+158h] [rbp-BB0h]
  __int64 v45; // [rsp+160h] [rbp-BA8h] BYREF
  __int64 v46; // [rsp+168h] [rbp-BA0h] BYREF
  __int64 v47; // [rsp+170h] [rbp-B98h] BYREF
  _QWORD v48[9]; // [rsp+178h] [rbp-B90h] BYREF
  _QWORD v49[2]; // [rsp+1C0h] [rbp-B48h] BYREF
  _QWORD v50[2]; // [rsp+1D0h] [rbp-B38h] BYREF
  _QWORD v51[2]; // [rsp+1E0h] [rbp-B28h] BYREF
  _QWORD v52[2]; // [rsp+1F0h] [rbp-B18h] BYREF
  _QWORD v53[2]; // [rsp+200h] [rbp-B08h] BYREF
  _BYTE v54[32]; // [rsp+210h] [rbp-AF8h] BYREF
  _BYTE v55[8]; // [rsp+230h] [rbp-AD8h] BYREF
  _BYTE v56[32]; // [rsp+238h] [rbp-AD0h] BYREF
  _BYTE v57[8]; // [rsp+258h] [rbp-AB0h] BYREF
  _BYTE v58[32]; // [rsp+260h] [rbp-AA8h] BYREF
  _BYTE v59[8]; // [rsp+280h] [rbp-A88h] BYREF
  _BYTE v60[32]; // [rsp+288h] [rbp-A80h] BYREF
  _BYTE v61[8]; // [rsp+2A8h] [rbp-A60h] BYREF
  _BYTE v62[32]; // [rsp+2B0h] [rbp-A58h] BYREF
  _BYTE v63[16]; // [rsp+2D0h] [rbp-A38h] BYREF
  __int64 v64; // [rsp+2E0h] [rbp-A28h] BYREF
  _BYTE v65[72]; // [rsp+2E8h] [rbp-A20h] BYREF
  __int64 v66; // [rsp+330h] [rbp-9D8h] BYREF
  __int64 v67; // [rsp+340h] [rbp-9C8h] BYREF
  __int64 v68; // [rsp+350h] [rbp-9B8h] BYREF
  __int64 v69; // [rsp+360h] [rbp-9A8h] BYREF
  __int64 v70; // [rsp+370h] [rbp-998h] BYREF
  _BYTE v71[168]; // [rsp+380h] [rbp-988h] BYREF
  __int64 v72; // [rsp+428h] [rbp-8E0h]
  _BYTE v73[40]; // [rsp+430h] [rbp-8D8h] BYREF
  _BYTE v74[40]; // [rsp+458h] [rbp-8B0h] BYREF
  _BYTE v75[40]; // [rsp+480h] [rbp-888h] BYREF
  _BYTE v76[40]; // [rsp+4A8h] [rbp-860h] BYREF
  _BYTE v77[40]; // [rsp+4D0h] [rbp-838h] BYREF
  char v78; // [rsp+4F8h] [rbp-810h] BYREF
  _BYTE v79[56]; // [rsp+518h] [rbp-7F0h] BYREF
  _BYTE v80[320]; // [rsp+550h] [rbp-7B8h] BYREF
  _BYTE v81[64]; // [rsp+690h] [rbp-678h] BYREF
  _BYTE v82[312]; // [rsp+6D0h] [rbp-638h] BYREF
  _BYTE v83[312]; // [rsp+808h] [rbp-500h] BYREF
  _BYTE v84[312]; // [rsp+940h] [rbp-3C8h] BYREF
  _BYTE v85[312]; // [rsp+A78h] [rbp-290h] BYREF
  _BYTE v86[344]; // [rsp+BB0h] [rbp-158h] BYREF

  while ( 1 )
  {
    sub_1E5DCC6ACE0((__int64)v23, (__int64)&unk_1E5DD2F9FF0);
    if ( (unsigned __int8)sub_1E5DCD021B0(&unk_1E5DD7696D0) )
      break;
    v21 = sub_1E5DCD02190(&unk_1E5DD7696D0);
    sub_1E5DCCE9920(v71, v21);
    v72 = *(_QWORD *)(v21 + 168);
    v1 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v20 = sub_1E5DCCFEA30(v1);
    v2 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v22 = sub_1E5DCCFEA40(v2);
    v3 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v19 = (_DWORD *)sub_1E5DCCFEA50(v3);
    v4 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v10 = sub_1E5DCCFEA60(v4);
    v5 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v11 = (_QWORD *)sub_1E5DCCFEA70(v5);
    v6 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v18 = sub_1E5DCCFEA80(v6);
    v7 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v12 = sub_1E5DCC5FAC0(v7);
    v8 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v71);
    v13 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v8);
    sub_1E5DCD02150(&unk_1E5DD7696D0);
    sub_1E5DCC6AC90(v23);
    v47 = 0;
    v24 = 0;
    v25 = 0;
    v26[0] = 0;
    v26[2] = v81;
    v48[0] = v19;
    v48[1] = v20;
    v48[2] = v22;
    v48[3] = &v47;
    v48[4] = &v24;
    v48[5] = &v25;
    v48[6] = v26;
    v48[7] = v10;
    v26[1] = v48;
    v27 = sub_1E5DCCFEBA0(v81, v48);
    sub_1E5DCCE6E00(&v64, v27, 0);
    sub_1E5DCCE9DC0(v80);
    if ( sub_1E5DCC29960(v11, "post") )
    {
      sub_1E5DCC0F400((__int64)v54, v10);
      qmemcpy(v49, sub_1E5DCC7E580(&v66, (__int64)v54, (__int64)v55), sizeof(v49));
      v28 = sub_1E5DCCE6C10((__int64)v73, v49);
      v29 = v28;
      v30 = sub_1E5DCCFEC10((unsigned int)v82, v28, v18, v13, v12, (__int64)&v64);
      sub_1E5DCCEA000(v80, v30);
      sub_1E5DCCE9F00(v82);
      sub_1E5DCC07670((__int64)v73);
      sub_1E5DD09C2C4(v54, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v11, "get") )
    {
      sub_1E5DCC0F400((__int64)v56, v10);
      qmemcpy(v50, sub_1E5DCC7E580(&v67, (__int64)v56, (__int64)v57), sizeof(v50));
      v31 = sub_1E5DCCE6C10((__int64)v74, v50);
      v32 = v31;
      v33 = sub_1E5DCCFECC0((unsigned int)v83, v31, v13, v12, (__int64)&v64);
      sub_1E5DCCEA000(v80, v33);
      sub_1E5DCCE9F00(v83);
      sub_1E5DCC07670((__int64)v74);
      sub_1E5DD09C2C4(v56, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v11, "put") )
    {
      sub_1E5DCC0F400((__int64)v58, v10);
      qmemcpy(v51, sub_1E5DCC7E580(&v68, (__int64)v58, (__int64)v59), sizeof(v51));
      v34 = sub_1E5DCCE6C10((__int64)v75, v51);
      v35 = v34;
      v36 = sub_1E5DCCFED60((unsigned int)v84, v34, v18, v13, v12, (__int64)&v64);
      sub_1E5DCCEA000(v80, v36);
      sub_1E5DCCE9F00(v84);
      sub_1E5DCC07670((__int64)v75);
      sub_1E5DD09C2C4(v58, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v11, "delete") )
    {
      sub_1E5DCC0F400((__int64)v60, v10);
      qmemcpy(v52, sub_1E5DCC7E580(&v69, (__int64)v60, (__int64)v61), sizeof(v52));
      v37 = sub_1E5DCCE6C10((__int64)v76, v52);
      v38 = v37;
      v39 = sub_1E5DCCFEE10((unsigned int)v85, v37, v13, v12, (__int64)&v64);
      sub_1E5DCCEA000(v80, v39);
      sub_1E5DCCE9F00(v85);
      sub_1E5DCC07670((__int64)v76);
      sub_1E5DD09C2C4(v60, 32, 1, std::string::_string);
    }
    else if ( sub_1E5DCC29960(v11, "patch") )
    {
      sub_1E5DCC0F400((__int64)v62, v10);
      qmemcpy(v53, sub_1E5DCC7E580(&v70, (__int64)v62, (__int64)v63), sizeof(v53));
      v40 = sub_1E5DCCE6C10((__int64)v77, v53);
      v41 = v40;
      v42 = sub_1E5DCCFEEB0((unsigned int)v86, v40, v18, v13, v12, (__int64)&v64);
      sub_1E5DCCEA000(v80, v42);
      sub_1E5DCCE9F00(v86);
      sub_1E5DCC07670((__int64)v77);
      sub_1E5DD09C2C4(v62, 32, 1, std::string::_string);
    }
    if ( *v19 )
    {
      sub_1E5DCC29AA0(&v45, (__int64)&unk_1E5DD2FA0E0);
      v14 = -1;
      v15 = -1;
      v16 = -1;
      v17 = -1;
      v43 = sub_1E5DCCFEF60(
              (unsigned int)&v78,
              v20,
              (_DWORD)v19,
              v10,
              (__int64)&v17,
              (__int64)&v16,
              (__int64)&v15,
              (__int64)&v14);
      v44 = v43;
      sub_1E5DCCFEB10(&unk_1E5DD76B428, v43);
      std::string::_string(v79);
      sub_1E5DCC29A90(&v45);
    }
    sub_1E5DCC29AA0(&v46, (__int64)&unk_1E5DD2FA090);
    sub_1E5DCCFEFE0(&unk_1E5DD76B440, v20, v22, v80);
    sub_1E5DCC29A90(&v46);
    sub_1E5DCCE9F00(v80);
    sub_1E5DCC2FAA0((__int64)v65, v9);
    sub_1E5DCCE9C60(v71);
    sub_1E5DCC6ACD0((__int64)v23);
  }
  sub_1E5DCC79060(&dword_1E5DD3EA634);
  sub_1E5DCC6AC90(v23);
  return sub_1E5DCC6ACD0((__int64)v23);
}

