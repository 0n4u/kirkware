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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-CE8h]
  __int64 v21; // [rsp+20h] [rbp-CE8h]
  __int64 v22; // [rsp+20h] [rbp-CE8h]
  __int64 v23; // [rsp+20h] [rbp-CE8h]
  __int64 v24; // [rsp+20h] [rbp-CE8h]
  __int64 v25; // [rsp+28h] [rbp-CE0h]
  __int64 v26; // [rsp+28h] [rbp-CE0h]
  __int64 v27; // [rsp+28h] [rbp-CE0h]
  __int64 v28; // [rsp+28h] [rbp-CE0h]
  __int64 v29; // [rsp+40h] [rbp-CC8h]
  _QWORD *v30; // [rsp+48h] [rbp-CC0h]
  __int64 v31; // [rsp+50h] [rbp-CB8h]
  int v32; // [rsp+58h] [rbp-CB0h]
  int v33; // [rsp+60h] [rbp-CA8h] BYREF
  int v34; // [rsp+64h] [rbp-CA4h] BYREF
  int v35; // [rsp+68h] [rbp-CA0h] BYREF
  int v36; // [rsp+6Ch] [rbp-C9Ch] BYREF
  __int64 v37; // [rsp+70h] [rbp-C98h]
  _DWORD *v38; // [rsp+78h] [rbp-C90h]
  __int64 v39; // [rsp+80h] [rbp-C88h]
  __int64 v40; // [rsp+88h] [rbp-C80h]
  __int64 v41; // [rsp+90h] [rbp-C78h]
  __int64 v42[2]; // [rsp+98h] [rbp-C70h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-C60h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-C58h] BYREF
  _QWORD v45[3]; // [rsp+B8h] [rbp-C50h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-C38h]
  __int64 v47; // [rsp+D8h] [rbp-C30h]
  __int64 v48; // [rsp+E0h] [rbp-C28h]
  __int64 v49; // [rsp+E8h] [rbp-C20h]
  __int64 v50; // [rsp+F0h] [rbp-C18h]
  __int64 v51; // [rsp+F8h] [rbp-C10h]
  __int64 v52; // [rsp+100h] [rbp-C08h]
  __int64 v53; // [rsp+108h] [rbp-C00h]
  __int64 v54; // [rsp+110h] [rbp-BF8h]
  __int64 v55; // [rsp+118h] [rbp-BF0h]
  __int64 v56; // [rsp+120h] [rbp-BE8h]
  __int64 v57; // [rsp+128h] [rbp-BE0h]
  __int64 v58; // [rsp+130h] [rbp-BD8h]
  __int64 v59; // [rsp+138h] [rbp-BD0h]
  __int64 v60; // [rsp+140h] [rbp-BC8h]
  __int64 v61; // [rsp+148h] [rbp-BC0h]
  __int64 v62; // [rsp+150h] [rbp-BB8h]
  __int64 v63; // [rsp+158h] [rbp-BB0h]
  __int64 v64; // [rsp+160h] [rbp-BA8h] BYREF
  __int64 v65; // [rsp+168h] [rbp-BA0h] BYREF
  __int64 v66; // [rsp+170h] [rbp-B98h] BYREF
  _QWORD v67[9]; // [rsp+178h] [rbp-B90h] BYREF
  _QWORD v68[2]; // [rsp+1C0h] [rbp-B48h] BYREF
  _QWORD v69[2]; // [rsp+1D0h] [rbp-B38h] BYREF
  _QWORD v70[2]; // [rsp+1E0h] [rbp-B28h] BYREF
  _QWORD v71[2]; // [rsp+1F0h] [rbp-B18h] BYREF
  _QWORD v72[2]; // [rsp+200h] [rbp-B08h] BYREF
  _BYTE v73[32]; // [rsp+210h] [rbp-AF8h] BYREF
  _BYTE v74[8]; // [rsp+230h] [rbp-AD8h] BYREF
  _BYTE v75[32]; // [rsp+238h] [rbp-AD0h] BYREF
  _BYTE v76[8]; // [rsp+258h] [rbp-AB0h] BYREF
  _BYTE v77[32]; // [rsp+260h] [rbp-AA8h] BYREF
  _BYTE v78[8]; // [rsp+280h] [rbp-A88h] BYREF
  _BYTE v79[32]; // [rsp+288h] [rbp-A80h] BYREF
  _BYTE v80[8]; // [rsp+2A8h] [rbp-A60h] BYREF
  _BYTE v81[32]; // [rsp+2B0h] [rbp-A58h] BYREF
  _BYTE v82[16]; // [rsp+2D0h] [rbp-A38h] BYREF
  __int64 v83; // [rsp+2E0h] [rbp-A28h] BYREF
  _BYTE v84[72]; // [rsp+2E8h] [rbp-A20h] BYREF
  __int64 v85; // [rsp+330h] [rbp-9D8h] BYREF
  __int64 v86; // [rsp+340h] [rbp-9C8h] BYREF
  __int64 v87; // [rsp+350h] [rbp-9B8h] BYREF
  __int64 v88; // [rsp+360h] [rbp-9A8h] BYREF
  __int64 v89; // [rsp+370h] [rbp-998h] BYREF
  _BYTE v90[168]; // [rsp+380h] [rbp-988h] BYREF
  __int64 v91; // [rsp+428h] [rbp-8E0h]
  _BYTE v92[40]; // [rsp+430h] [rbp-8D8h] BYREF
  _BYTE v93[40]; // [rsp+458h] [rbp-8B0h] BYREF
  _BYTE v94[40]; // [rsp+480h] [rbp-888h] BYREF
  _BYTE v95[40]; // [rsp+4A8h] [rbp-860h] BYREF
  _BYTE v96[40]; // [rsp+4D0h] [rbp-838h] BYREF
  char v97; // [rsp+4F8h] [rbp-810h] BYREF
  _BYTE v98[56]; // [rsp+518h] [rbp-7F0h] BYREF
  _BYTE v99[320]; // [rsp+550h] [rbp-7B8h] BYREF
  _BYTE v100[64]; // [rsp+690h] [rbp-678h] BYREF
  _BYTE v101[312]; // [rsp+6D0h] [rbp-638h] BYREF
  _BYTE v102[312]; // [rsp+808h] [rbp-500h] BYREF
  _BYTE v103[312]; // [rsp+940h] [rbp-3C8h] BYREF
  _BYTE v104[312]; // [rsp+A78h] [rbp-290h] BYREF
  _BYTE v105[344]; // [rsp+BB0h] [rbp-158h] BYREF

  while ( 1 )
  {
    sub_1E5DCC6ACE0((__int64)v42, (__int64)&unk_1E5DD2F9FF0);
    if ( (unsigned __int8)sub_1E5DCD021B0(&unk_1E5DD7696D0) )
      break;
    v40 = sub_1E5DCD02190(&unk_1E5DD7696D0);
    sub_1E5DCCE9920(v90, v40);
    v91 = *(_QWORD *)(v40 + 168);
    v1 = sub_1E5DCC05B00((__int64)v90);
    v39 = sub_1E5DCCFEA30(v1);
    v2 = sub_1E5DCC05B00((__int64)v90);
    v41 = sub_1E5DCCFEA40(v2);
    v3 = sub_1E5DCC05B00((__int64)v90);
    v38 = (_DWORD *)sub_1E5DCCFEA50(v3);
    v4 = sub_1E5DCC05B00((__int64)v90);
    v29 = sub_1E5DCCFEA60(v4);
    v5 = sub_1E5DCC05B00((__int64)v90);
    v30 = (_QWORD *)sub_1E5DCCFEA70(v5);
    v6 = sub_1E5DCC05B00((__int64)v90);
    v37 = sub_1E5DCCFEA80(v6);
    v7 = sub_1E5DCC05B00((__int64)v90);
    v31 = sub_1E5DCC5FAC0(v7);
    v8 = sub_1E5DCC05B00((__int64)v90);
    v32 = sub_1E5DCC05B00(v8);
    sub_1E5DCD02150(&unk_1E5DD7696D0);
    sub_1E5DCC6AC90(v42);
    v66 = 0;
    v43 = 0;
    v44 = 0;
    v45[0] = 0;
    v45[2] = v100;
    v67[0] = v38;
    v67[1] = v39;
    v67[2] = v41;
    v67[3] = &v66;
    v67[4] = &v43;
    v67[5] = &v44;
    v67[6] = v45;
    v67[7] = v29;
    v45[1] = v67;
    v46 = sub_1E5DCCFEBA0(v100, v67);
    sub_1E5DCCE6E00(&v83, v46, 0);
    sub_1E5DCCE9DC0(v99);
    if ( sub_1E5DCC29960(v30, (__int64)"post", v9, v10) )
    {
      sub_1E5DCC0F400((__int64)v73, v29);
      qmemcpy(v68, sub_1E5DCC7E580(&v85, (__int64)v73, (__int64)v74), sizeof(v68));
      v47 = sub_1E5DCCE6C10((__int64)v92, v68);
      v48 = v47;
      v49 = sub_1E5DCCFEC10((unsigned int)v101, v47, v37, v32, v31, (__int64)&v83);
      sub_1E5DCCEA000(v99, v49);
      sub_1E5DCCE9F00(v101);
      sub_1E5DCC07670((__int64)v92);
      sub_1E5DD09C2C4(v73, 32, 1, sub_1E5DCC06530, v20, v26);
    }
    else if ( sub_1E5DCC29960(v30, (__int64)"get", v11, v12) )
    {
      sub_1E5DCC0F400((__int64)v75, v29);
      qmemcpy(v69, sub_1E5DCC7E580(&v86, (__int64)v75, (__int64)v76), sizeof(v69));
      v50 = sub_1E5DCCE6C10((__int64)v93, v69);
      v51 = v50;
      v52 = sub_1E5DCCFECC0((unsigned int)v102, v50, v32, v31, (__int64)&v83);
      sub_1E5DCCEA000(v99, v52);
      sub_1E5DCCE9F00(v102);
      sub_1E5DCC07670((__int64)v93);
      sub_1E5DD09C2C4(v75, 32, 1, sub_1E5DCC06530, v21, v25);
    }
    else if ( sub_1E5DCC29960(v30, (__int64)"put", v13, v14) )
    {
      sub_1E5DCC0F400((__int64)v77, v29);
      qmemcpy(v70, sub_1E5DCC7E580(&v87, (__int64)v77, (__int64)v78), sizeof(v70));
      v53 = sub_1E5DCCE6C10((__int64)v94, v70);
      v54 = v53;
      v55 = sub_1E5DCCFED60((unsigned int)v103, v53, v37, v32, v31, (__int64)&v83);
      sub_1E5DCCEA000(v99, v55);
      sub_1E5DCCE9F00(v103);
      sub_1E5DCC07670((__int64)v94);
      sub_1E5DD09C2C4(v77, 32, 1, sub_1E5DCC06530, v22, v27);
    }
    else if ( sub_1E5DCC29960(v30, (__int64)"delete", v15, v16) )
    {
      sub_1E5DCC0F400((__int64)v79, v29);
      qmemcpy(v71, sub_1E5DCC7E580(&v88, (__int64)v79, (__int64)v80), sizeof(v71));
      v56 = sub_1E5DCCE6C10((__int64)v95, v71);
      v57 = v56;
      v58 = sub_1E5DCCFEE10((unsigned int)v104, v56, v32, v31, (__int64)&v83);
      sub_1E5DCCEA000(v99, v58);
      sub_1E5DCCE9F00(v104);
      sub_1E5DCC07670((__int64)v95);
      sub_1E5DD09C2C4(v79, 32, 1, sub_1E5DCC06530, v23, v25);
    }
    else if ( sub_1E5DCC29960(v30, (__int64)"patch", v17, v18) )
    {
      sub_1E5DCC0F400((__int64)v81, v29);
      qmemcpy(v72, sub_1E5DCC7E580(&v89, (__int64)v81, (__int64)v82), sizeof(v72));
      v59 = sub_1E5DCCE6C10((__int64)v96, v72);
      v60 = v59;
      v61 = sub_1E5DCCFEEB0((unsigned int)v105, v59, v37, v32, v31, (__int64)&v83);
      sub_1E5DCCEA000(v99, v61);
      sub_1E5DCCE9F00(v105);
      sub_1E5DCC07670((__int64)v96);
      sub_1E5DD09C2C4(v81, 32, 1, sub_1E5DCC06530, v24, v28);
    }
    if ( *v38 )
    {
      sub_1E5DCC29AA0(&v64, (__int64)&unk_1E5DD2FA0E0);
      v33 = -1;
      v34 = -1;
      v35 = -1;
      v36 = -1;
      v62 = sub_1E5DCCFEF60(
              (unsigned int)&v97,
              v39,
              (_DWORD)v38,
              v29,
              (__int64)&v36,
              (__int64)&v35,
              (__int64)&v34,
              (__int64)&v33);
      v63 = v62;
      sub_1E5DCCFEB10(&unk_1E5DD76B428, v62);
      sub_1E5DCC06530(v98);
      sub_1E5DCC29A90(&v64);
    }
    sub_1E5DCC29AA0(&v65, (__int64)&unk_1E5DD2FA090);
    sub_1E5DCCFEFE0(&unk_1E5DD76B440, v39, v41, v99);
    sub_1E5DCC29A90(&v65);
    sub_1E5DCCE9F00(v99);
    sub_1E5DCC2FAA0((__int64)v84, v19);
    sub_1E5DCCE9C60(v90);
    sub_1E5DCC6ACD0((__int64)v42);
  }
  sub_1E5DCC79060(&dword_1E5DD3EA634);
  sub_1E5DCC6AC90(v42);
  return sub_1E5DCC6ACD0((__int64)v42);
}

