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
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-E28h]
  __int64 v23; // [rsp+20h] [rbp-E28h]
  __int64 v24; // [rsp+20h] [rbp-E28h]
  __int64 v25; // [rsp+20h] [rbp-E28h]
  __int64 v26; // [rsp+20h] [rbp-E28h]
  __int64 v27; // [rsp+28h] [rbp-E20h]
  __int64 v28; // [rsp+28h] [rbp-E20h]
  __int64 v29; // [rsp+28h] [rbp-E20h]
  __int64 v30; // [rsp+28h] [rbp-E20h]
  __int64 v31; // [rsp+28h] [rbp-E20h]
  __int64 v32; // [rsp+40h] [rbp-E08h]
  _QWORD *v33; // [rsp+48h] [rbp-E00h]
  __int64 v34; // [rsp+50h] [rbp-DF8h]
  int v35; // [rsp+58h] [rbp-DF0h]
  __int64 v36; // [rsp+60h] [rbp-DE8h]
  int v37; // [rsp+68h] [rbp-DE0h] BYREF
  int v38; // [rsp+6Ch] [rbp-DDCh] BYREF
  int v39; // [rsp+70h] [rbp-DD8h] BYREF
  int v40; // [rsp+74h] [rbp-DD4h] BYREF
  __int64 v41; // [rsp+78h] [rbp-DD0h]
  _DWORD *v42; // [rsp+80h] [rbp-DC8h]
  __int64 v43; // [rsp+88h] [rbp-DC0h]
  __int64 v44; // [rsp+90h] [rbp-DB8h]
  __int64 v45[4]; // [rsp+98h] [rbp-DB0h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-D90h]
  _QWORD *v47; // [rsp+C0h] [rbp-D88h]
  _BYTE *v48; // [rsp+C8h] [rbp-D80h]
  __int64 v49; // [rsp+D0h] [rbp-D78h]
  _QWORD *v50; // [rsp+D8h] [rbp-D70h]
  _BYTE *v51; // [rsp+E0h] [rbp-D68h]
  __int64 v52; // [rsp+E8h] [rbp-D60h]
  __int64 v53; // [rsp+F0h] [rbp-D58h]
  __int64 v54; // [rsp+F8h] [rbp-D50h]
  __int64 v55; // [rsp+100h] [rbp-D48h]
  __int64 v56; // [rsp+108h] [rbp-D40h]
  __int64 v57; // [rsp+110h] [rbp-D38h]
  __int64 v58; // [rsp+118h] [rbp-D30h]
  __int64 v59; // [rsp+120h] [rbp-D28h]
  __int64 v60; // [rsp+128h] [rbp-D20h]
  __int64 v61; // [rsp+130h] [rbp-D18h]
  __int64 v62; // [rsp+138h] [rbp-D10h]
  __int64 v63; // [rsp+140h] [rbp-D08h]
  __int64 v64; // [rsp+148h] [rbp-D00h]
  __int64 v65; // [rsp+150h] [rbp-CF8h]
  __int64 v66; // [rsp+158h] [rbp-CF0h]
  __int64 v67; // [rsp+160h] [rbp-CE8h]
  __int64 v68; // [rsp+168h] [rbp-CE0h]
  __int64 v69; // [rsp+170h] [rbp-CD8h]
  __int64 v70; // [rsp+178h] [rbp-CD0h] BYREF
  __int64 v71; // [rsp+180h] [rbp-CC8h] BYREF
  LPVOID *v72; // [rsp+188h] [rbp-CC0h] BYREF
  LPVOID v73[2]; // [rsp+190h] [rbp-CB8h] BYREF
  _QWORD v74[4]; // [rsp+1A0h] [rbp-CA8h] BYREF
  _QWORD v75[4]; // [rsp+1C0h] [rbp-C88h] BYREF
  _QWORD v76[2]; // [rsp+1E0h] [rbp-C68h] BYREF
  _QWORD v77[2]; // [rsp+1F0h] [rbp-C58h] BYREF
  _QWORD v78[2]; // [rsp+200h] [rbp-C48h] BYREF
  _QWORD v79[2]; // [rsp+210h] [rbp-C38h] BYREF
  _QWORD v80[2]; // [rsp+220h] [rbp-C28h] BYREF
  _BYTE v81[32]; // [rsp+230h] [rbp-C18h] BYREF
  _BYTE v82[8]; // [rsp+250h] [rbp-BF8h] BYREF
  _BYTE v83[32]; // [rsp+258h] [rbp-BF0h] BYREF
  _BYTE v84[8]; // [rsp+278h] [rbp-BD0h] BYREF
  _BYTE v85[32]; // [rsp+280h] [rbp-BC8h] BYREF
  _BYTE v86[8]; // [rsp+2A0h] [rbp-BA8h] BYREF
  _BYTE v87[32]; // [rsp+2A8h] [rbp-BA0h] BYREF
  _BYTE v88[8]; // [rsp+2C8h] [rbp-B80h] BYREF
  _BYTE v89[32]; // [rsp+2D0h] [rbp-B78h] BYREF
  _BYTE v90[16]; // [rsp+2F0h] [rbp-B58h] BYREF
  __int64 v91; // [rsp+300h] [rbp-B48h] BYREF
  _BYTE v92[72]; // [rsp+308h] [rbp-B40h] BYREF
  __int64 v93; // [rsp+350h] [rbp-AF8h] BYREF
  _BYTE v94[72]; // [rsp+358h] [rbp-AF0h] BYREF
  __int64 v95; // [rsp+3A0h] [rbp-AA8h] BYREF
  _BYTE v96[72]; // [rsp+3A8h] [rbp-AA0h] BYREF
  __int64 v97; // [rsp+3F0h] [rbp-A58h] BYREF
  __int64 v98; // [rsp+400h] [rbp-A48h] BYREF
  __int64 v99; // [rsp+410h] [rbp-A38h] BYREF
  __int64 v100; // [rsp+420h] [rbp-A28h] BYREF
  __int64 v101; // [rsp+430h] [rbp-A18h] BYREF
  _BYTE v102[168]; // [rsp+440h] [rbp-A08h] BYREF
  __int64 v103; // [rsp+4E8h] [rbp-960h]
  _BYTE v104[40]; // [rsp+4F0h] [rbp-958h] BYREF
  _BYTE v105[40]; // [rsp+518h] [rbp-930h] BYREF
  _BYTE v106[40]; // [rsp+540h] [rbp-908h] BYREF
  _BYTE v107[40]; // [rsp+568h] [rbp-8E0h] BYREF
  _BYTE v108[40]; // [rsp+590h] [rbp-8B8h] BYREF
  char v109; // [rsp+5B8h] [rbp-890h] BYREF
  _BYTE v110[56]; // [rsp+5D8h] [rbp-870h] BYREF
  _BYTE v111[320]; // [rsp+610h] [rbp-838h] BYREF
  _BYTE v112[64]; // [rsp+750h] [rbp-6F8h] BYREF
  _BYTE v113[64]; // [rsp+790h] [rbp-6B8h] BYREF
  _BYTE v114[64]; // [rsp+7D0h] [rbp-678h] BYREF
  _BYTE v115[312]; // [rsp+810h] [rbp-638h] BYREF
  _BYTE v116[312]; // [rsp+948h] [rbp-500h] BYREF
  _BYTE v117[312]; // [rsp+A80h] [rbp-3C8h] BYREF
  _BYTE v118[312]; // [rsp+BB8h] [rbp-290h] BYREF
  _BYTE v119[344]; // [rsp+CF0h] [rbp-158h] BYREF

  while ( 1 )
  {
    sub_1E5DCC6ACE0((__int64)v45, (__int64)&unk_1E5DD2F9FA0);
    if ( (unsigned __int8)sub_1E5DCD021B0(&unk_1E5DD769760) )
      break;
    v44 = sub_1E5DCD02190(&unk_1E5DD769760);
    sub_1E5DCCE9920((__int64)v102, v44);
    v103 = *(_QWORD *)(v44 + 168);
    v1 = sub_1E5DCC05B00((__int64)v102);
    v36 = sub_1E5DCCFEA30(v1);
    v2 = sub_1E5DCC05B00((__int64)v102);
    v43 = sub_1E5DCCFEA40(v2);
    v3 = sub_1E5DCC05B00((__int64)v102);
    v42 = (_DWORD *)sub_1E5DCCFEA50(v3);
    v4 = sub_1E5DCC05B00((__int64)v102);
    v32 = sub_1E5DCCFEA60(v4);
    v5 = sub_1E5DCC05B00((__int64)v102);
    v33 = (_QWORD *)sub_1E5DCCFEA70(v5);
    v6 = sub_1E5DCC05B00((__int64)v102);
    v41 = sub_1E5DCCFEA80(v6);
    v7 = sub_1E5DCC05B00((__int64)v102);
    v34 = sub_1E5DCC5FAC0(v7);
    v8 = sub_1E5DCC05B00((__int64)v102);
    v35 = sub_1E5DCC05B00(v8);
    sub_1E5DCD02150(&unk_1E5DD769760);
    sub_1E5DCC6AC90(v45);
    sub_1E5DCD029D0(v73);
    v45[3] = (__int64)v114;
    v72 = v73;
    v45[2] = (__int64)&v72;
    v46 = sub_1E5DCCFF330(v114, &v72);
    sub_1E5DCCE6DB0(&v95, v46, 0);
    v48 = v112;
    v74[0] = v36;
    v74[1] = v43;
    v74[2] = v73;
    v74[3] = v32;
    v47 = v74;
    v49 = sub_1E5DCCFF360(v112, v74);
    sub_1E5DCCE6DB0(&v93, v49, 0);
    v51 = v113;
    v75[0] = v42;
    v75[1] = v36;
    v75[2] = v43;
    v75[3] = v32;
    v50 = v75;
    v52 = sub_1E5DCCFF390(v113, v75);
    sub_1E5DCCE6E00(&v91, v52, 0);
    sub_1E5DCCE9DC0((__int64)v111);
    if ( sub_1E5DCC29960(v33, (__int64)"post", v9, v10) )
    {
      sub_1E5DCC0F400((__int64)v81, v32);
      qmemcpy(v76, sub_1E5DCC7E580(&v97, (__int64)v81, (__int64)v82), sizeof(v76));
      v53 = sub_1E5DCCE6C10((__int64)v105, v76);
      v54 = v53;
      v55 = sub_1E5DCCFF3C0((unsigned int)v115, v53, v41, v35, v34, (__int64)&v95, (__int64)&v93, (__int64)&v91);
      sub_1E5DCCEA000((__int64)v111, v55);
      sub_1E5DCCE9F00((__int64)v115);
      sub_1E5DCC07670((__int64)v105);
      sub_1E5DD09C2C4(v81, 32, 1, sub_1E5DCC06530, v22, v27);
    }
    else if ( sub_1E5DCC29960(v33, (__int64)"get", v11, v12) )
    {
      sub_1E5DCC0F400((__int64)v83, v32);
      qmemcpy(v77, sub_1E5DCC7E580(&v98, (__int64)v83, (__int64)v84), sizeof(v77));
      v56 = sub_1E5DCCE6C10((__int64)v106, v77);
      v57 = v56;
      v58 = sub_1E5DCCFF4A0((unsigned int)v116, v56, v35, v34, (__int64)&v95, (__int64)&v93, (__int64)&v91);
      sub_1E5DCCEA000((__int64)v111, v58);
      sub_1E5DCCE9F00((__int64)v116);
      sub_1E5DCC07670((__int64)v106);
      sub_1E5DD09C2C4(v83, 32, 1, sub_1E5DCC06530, v23, v28);
    }
    else if ( sub_1E5DCC29960(v33, (__int64)"put", v13, v14) )
    {
      sub_1E5DCC0F400((__int64)v85, v32);
      qmemcpy(v78, sub_1E5DCC7E580(&v99, (__int64)v85, (__int64)v86), sizeof(v78));
      v59 = sub_1E5DCCE6C10((__int64)v107, v78);
      v60 = v59;
      v61 = sub_1E5DCCFF560((unsigned int)v117, v59, v41, v35, v34, (__int64)&v95, (__int64)&v93, (__int64)&v91);
      sub_1E5DCCEA000((__int64)v111, v61);
      sub_1E5DCCE9F00((__int64)v117);
      sub_1E5DCC07670((__int64)v107);
      sub_1E5DD09C2C4(v85, 32, 1, sub_1E5DCC06530, v24, v29);
    }
    else if ( sub_1E5DCC29960(v33, (__int64)"delete", v15, v16) )
    {
      sub_1E5DCC0F400((__int64)v87, v32);
      qmemcpy(v79, sub_1E5DCC7E580(&v100, (__int64)v87, (__int64)v88), sizeof(v79));
      v62 = sub_1E5DCCE6C10((__int64)v108, v79);
      v63 = v62;
      v64 = sub_1E5DCCFF640((unsigned int)v118, v62, v35, v34, (__int64)&v95, (__int64)&v93, (__int64)&v91);
      sub_1E5DCCEA000((__int64)v111, v64);
      sub_1E5DCCE9F00((__int64)v118);
      sub_1E5DCC07670((__int64)v108);
      sub_1E5DD09C2C4(v87, 32, 1, sub_1E5DCC06530, v25, v30);
    }
    else if ( sub_1E5DCC29960(v33, (__int64)"patch", v17, v18) )
    {
      sub_1E5DCC0F400((__int64)v89, v32);
      qmemcpy(v80, sub_1E5DCC7E580(&v101, (__int64)v89, (__int64)v90), sizeof(v80));
      v65 = sub_1E5DCCE6C10((__int64)v104, v80);
      v66 = v65;
      v67 = sub_1E5DCCFF700((unsigned int)v119, v65, v41, v35, v34, (__int64)&v95, (__int64)&v93, (__int64)&v91);
      sub_1E5DCCEA000((__int64)v111, v67);
      sub_1E5DCCE9F00((__int64)v119);
      sub_1E5DCC07670((__int64)v104);
      sub_1E5DD09C2C4(v89, 32, 1, sub_1E5DCC06530, v26, v31);
    }
    if ( *v42 )
    {
      sub_1E5DCC29AA0(&v70, (__int64)&unk_1E5DD2FA0E0);
      v37 = -1;
      v38 = -1;
      v39 = -1;
      v40 = -1;
      v68 = sub_1E5DCCFEF60(
              (unsigned int)&v109,
              v36,
              (_DWORD)v42,
              v32,
              (__int64)&v40,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&v37);
      v69 = v68;
      sub_1E5DCCFEB10(&unk_1E5DD76B428, v68);
      sub_1E5DCC06530(v110);
      sub_1E5DCC29A90(&v70);
    }
    sub_1E5DCC29AA0(&v71, (__int64)&unk_1E5DD2F9F00);
    sub_1E5DCCFEFE0(&unk_1E5DD76B458, v36, v43, v111);
    sub_1E5DCC29A90(&v71);
    sub_1E5DCCE9F00((__int64)v111);
    sub_1E5DCC2FAA0((__int64)v92, v19);
    sub_1E5DCC2FAA0((__int64)v94, v20);
    sub_1E5DCC2FAA0((__int64)v96, v21);
    sub_1E5DCCE6AD0(v73);
    sub_1E5DCCE9C60((__int64)v102);
    sub_1E5DCC6ACD0((__int64)v45);
  }
  sub_1E5DCC79060(&dword_1E5DD3EA630);
  sub_1E5DCC6AC90(v45);
  return sub_1E5DCC6ACD0((__int64)v45);
}

