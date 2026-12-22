// RVA 0x1E2EF0  EA 0x1E5DCDE2EF0  size 1844
// name sub_1E5DCDE2EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE2EF0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int128 *v4; // rdi
  __int128 *v5; // rdx
  char v6; // r9
  unsigned __int8 v7; // dl
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rax
  char v13; // r9
  __int64 v14; // rax
  char v15; // r9
  __int64 *v16; // rbx
  char v17; // r9
  __int64 v18; // rax
  char v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  void *v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v34[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v35; // [rsp+38h] [rbp-C8h] BYREF
  char *v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-98h]
  char v40[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41[2]; // [rsp+78h] [rbp-88h] BYREF
  char v42; // [rsp+88h] [rbp-78h]
  __int64 v43[2]; // [rsp+90h] [rbp-70h] BYREF
  char v44[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v46[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  char v49[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50[2]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v51[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  char v54[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v55[2]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v56[16]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v57; // [rsp+128h] [rbp+28h]
  __int64 v58[3]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v59; // [rsp+148h] [rbp+48h]
  __int64 v60[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v61[2]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v62[16]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v63; // [rsp+180h] [rbp+80h]
  _BYTE v64[16]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v65; // [rsp+198h] [rbp+98h]
  _BYTE v66[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v67; // [rsp+1B0h] [rbp+B0h]
  _BYTE v68[16]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v69; // [rsp+1C8h] [rbp+C8h]
  _QWORD v70[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v71[160]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v72[12]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v73; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v74[160]; // [rsp+2E8h] [rbp+1E8h] BYREF
  void **v75; // [rsp+388h] [rbp+288h] BYREF
  char v76; // [rsp+460h] [rbp+360h] BYREF
  __int64 v77; // [rsp+468h] [rbp+368h]

  *(_OWORD *)v38 = 0;
  sub_1E5DCDADE70((__int64)v34, v38, 0, a4);
  v4 = &xmmword_1E5DD769D28;
  v5 = &xmmword_1E5DD769D28;
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v5 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87BD0((__int64)v70, (__int64)v5, 1, 0x40u, 1);
  *(_QWORD *)((char *)v70 + *(int *)(v70[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)&v69 + *(int *)(v70[0] + 4LL) + 4) = *(_DWORD *)(v70[0] + 4LL) - 176;
  if ( (v71[*(int *)(v70[0] + 4LL)] & 6) == 0 )
  {
    sub_1E5DCDEFAE0(v70, v34);
    sub_1E5DCCCF900((__int64)v70);
  }
  if ( v34[0] != 2 )
  {
    *(_OWORD *)v38 = 0;
    sub_1E5DCDADE70((__int64)&v36, v38, 0, v6);
    v7 = v34[0];
    v34[0] = (unsigned __int8)v36;
    LOBYTE(v36) = v7;
    v8 = v35;
    v35 = v37;
    v37 = v8;
    sub_1E5DCC454C0((__int64 *)&v37, v7);
  }
  switch ( v34[0] )
  {
    case 1u:
      sub_1E5DCC49070(v35);
      break;
    case 2u:
      sub_1E5DCC490B0(v35);
      break;
    case 3u:
      v9 = v35;
      v35[2] = 0;
      if ( (unsigned __int64)v9[3] > 0xF )
        v9 = (__int64 *)*v9;
      *(_BYTE *)v9 = 0;
      break;
    case 4u:
      LOBYTE(v35) = 0;
      break;
    case 5u:
    case 6u:
      v35 = nullptr;
      break;
    case 7u:
      v35 = nullptr;
      break;
    case 8u:
      if ( *v35 != v35[1] )
        v35[1] = *v35;
      break;
    default:
      break;
  }
  v10 = qword_1E5DD76B8A0;
  v11 = qword_1E5DD76B8A8;
  if ( qword_1E5DD76B8A0 != qword_1E5DD76B8A8 )
  {
    v58[2] = (__int64)&v76;
    do
    {
      v54[0] = 0;
      v55[0] = 0;
      sub_1E5DCC454C0(v55, 0);
      v54[0] = 3;
      v12 = sub_1E5DD09BEE4(32);
      *(_OWORD *)v12 = 0;
      *(_QWORD *)(v12 + 16) = 2;
      *(_QWORD *)(v12 + 24) = 15;
      strcpy((char *)v12, "ID");
      v55[0] = v12;
      v55[1] = 0;
      sub_1E5DCDACD60((__int64)v56, (int *)v10);
      v57 = 0;
      v36 = v54;
      v37 = v58;
      sub_1E5DCDADE70((__int64)v62, (__int64 *)&v36, 1, v13);
      v63 = 0;
      v49[0] = 0;
      v50[0] = 0;
      sub_1E5DCC454C0(v50, 0);
      v49[0] = 3;
      v14 = sub_1E5DD09BEE4(32);
      *(_OWORD *)v14 = 0;
      *(_QWORD *)(v14 + 16) = 4;
      *(_QWORD *)(v14 + 24) = 15;
      strcpy((char *)v14, "name");
      v50[0] = v14;
      v50[1] = 0;
      v51[0] = 0;
      v52 = 0;
      sub_1E5DCC4F6E0((__int64)v51, v10 + 8);
      v53 = 0;
      v58[0] = (__int64)v49;
      v58[1] = (__int64)v54;
      sub_1E5DCDADE70((__int64)v64, v58, 1, v15);
      v65 = 0;
      v44[0] = 0;
      v45[0] = 0;
      sub_1E5DCC454C0(v45, 0);
      v44[0] = 3;
      v16 = (__int64 *)sub_1E5DD09BEE4(32);
      v59 = v16;
      *(_OWORD *)v16 = 0;
      v16[2] = 0;
      v16[3] = 0;
      sub_1E5DCC0CA90(v16, (__int64)&unk_1E5DD26FE8C, 2u);
      v59 = nullptr;
      v45[0] = (__int64)v16;
      v45[1] = 0;
      v46[0] = 0;
      v47 = 0;
      sub_1E5DCC4F6E0((__int64)v46, v10 + 40);
      v48 = 0;
      v60[0] = (__int64)v44;
      v60[1] = (__int64)v49;
      sub_1E5DCDADE70((__int64)v66, v60, 1, v17);
      v67 = 0;
      v40[0] = 0;
      v41[0] = 0;
      sub_1E5DCC454C0(v41, 0);
      v40[0] = 3;
      v18 = sub_1E5DD09BEE4(32);
      *(_OWORD *)v18 = 0;
      *(_QWORD *)(v18 + 16) = 8;
      *(_QWORD *)(v18 + 24) = 15;
      strcpy((char *)v18, "favorite");
      v41[0] = v18;
      v41[1] = 0;
      v42 = 0;
      v43[0] = 0;
      LOBYTE(v16) = *(_BYTE *)(v10 + 72);
      sub_1E5DCC454C0(v43, 0);
      v42 = 4;
      LOBYTE(v77) = (_BYTE)v16;
      v43[0] = v77;
      v43[1] = 0;
      v61[0] = (__int64)v40;
      v61[1] = (__int64)v44;
      sub_1E5DCDADE70((__int64)v68, v61, 1, v19);
      v69 = 0;
      v38[0] = (__int64)v62;
      v38[1] = (__int64)v70;
      sub_1E5DCDEFBA0(v34, v38);
      sub_1E5DD09C2C4(v62, 24, 4, sub_1E5DCD9A6E0, v24, v29);
      sub_1E5DD09C2C4(v40, 24, 2, sub_1E5DCD9A6E0, v25, v30);
      sub_1E5DD09C2C4(v44, 24, 2, sub_1E5DCD9A6E0, v26, v31);
      sub_1E5DD09C2C4(v49, 24, 2, sub_1E5DCD9A6E0, v27, v32);
      sub_1E5DD09C2C4(v54, 24, 2, sub_1E5DCD9A6E0, v28, v33);
      v10 += 80;
    }
    while ( v10 != v11 );
  }
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v4 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87A20((__int64)&v73, (__int64)v4, 2);
  *(_QWORD *)&v74[*(int *)(v73 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&v72[11] + *(int *)(v73 + 4) + 4) = *(_DWORD *)(v73 + 4) - 168;
  v20 = sub_1E5DCDADB90((int)v34, (__int64)v38, 4);
  v21 = *(_QWORD *)(v20 + 16);
  if ( *(_QWORD *)(v20 + 24) > 0xFu )
    v20 = *(_QWORD *)v20;
  sub_1E5DCC37980(&v73, (_BYTE *)v20, v21);
  if ( v39 > 0xF )
  {
    v22 = (void *)v38[0];
    if ( v39 + 1 >= 0x1000 )
    {
      v22 = *(void **)(v38[0] - 8);
      if ( (unsigned __int64)(v38[0] - (_QWORD)v22 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v22);
  }
  sub_1E5DCC857E0((__int64)&v73);
  *(_QWORD *)&v74[*(int *)(v73 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&v72[11] + *(int *)(v73 + 4) + 4) = *(_DWORD *)(v73 + 4) - 168;
  sub_1E5DCC86680((__int64)v74);
  *(_QWORD *)&v74[*(int *)(v73 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v72[11] + *(int *)(v73 + 4) + 4) = *(_DWORD *)(v73 + 4) - 16;
  v75 = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(&v75);
  *(_QWORD *)((char *)v70 + *(int *)(v70[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)&v69 + *(int *)(v70[0] + 4LL) + 4) = *(_DWORD *)(v70[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v71);
  *(_QWORD *)((char *)v70 + *(int *)(v70[0] + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)((char *)&v69 + *(int *)(v70[0] + 4LL) + 4) = *(_DWORD *)(v70[0] + 4LL) - 24;
  v72[0] = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(v72);
  return sub_1E5DCC454C0((__int64 *)&v35, v34[0]);
}

