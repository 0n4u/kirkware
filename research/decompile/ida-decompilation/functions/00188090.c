// RVA 0x188090  EA 0x1E5DCD88090  size 5871
// name sub_1E5DCD88090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD88090()
{
  HMODULE ModuleHandleA; // rax
  char *v1; // rbx
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int128 v40; // [rsp+20h] [rbp-40h] BYREF
  __int64 v41; // [rsp+30h] [rbp-30h]
  __int64 v42; // [rsp+38h] [rbp-28h]
  __int128 v43; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+50h] [rbp-10h]
  __int64 v45; // [rsp+58h] [rbp-8h]

  ModuleHandleA = GetModuleHandleA("engine");
  *(_QWORD *)&v40 = &unk_1E5DD26C680;
  *((_QWORD *)&v40 + 1) = 31;
  v1 = sub_1E5DCC52820(ModuleHandleA, &v40);
  if ( v1 )
  {
    sub_1E5DCF00360();
    sub_1E5DCF003F0(v1, sub_1E5DCD87B70);
    sub_1E5DCF00870(v1, 1);
  }
  else
  {
    RaiseException(0xC00000FD, 0, 0, nullptr);
  }
  v40 = 0;
  v41 = 6;
  v42 = 15;
  strcpy((char *)&v40, "Exists");
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6AC50, &qword_1E5DD3EA748) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "Open");
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD6B990, &qword_1E5DD3EA758) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v2 = 0;
  v41 = 9;
  v42 = 15;
  *(_QWORD *)&v2 = 0x616552636E797341LL;
  v40 = v2;
  WORD4(v40) = 100;
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6C830, &qword_1E5DD3EA760) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v3 = 0;
  v41 = 9;
  v42 = 15;
  *(_QWORD *)&v3 = 0x6944657461657243LL;
  v40 = v3;
  WORD4(v40) = 114;
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6D480, &qword_1E5DD3EA7A8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v40 = 0;
  v41 = 6;
  v42 = 15;
  strcpy((char *)&v40, "Delete");
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6DE10, &qword_1E5DD3EA768) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v40 = 0;
  v41 = 5;
  v42 = 15;
  strcpy((char *)&v40, "IsDir");
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6E7B0, &qword_1E5DD3EA7B0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v40 = 0;
  v41 = 6;
  v42 = 15;
  strcpy((char *)&v40, "Rename");
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD6F390, &qword_1E5DD3EA7C0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "Size");
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD6FF10, &qword_1E5DD3EA7B8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "Time");
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD70B80, &qword_1E5DD3EA750) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 4;
  v45 = 15;
  strcpy((char *)&v43, "Find");
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "file");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD717F0, &qword_1E5DD3EA770) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"NetworkStringToID", 0x11u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"util", 4u);
  if ( !sub_1E5DCC93C00(&v40, (__int64 *)&v43) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"NetworkIDToString", 0x11u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"util", 4u);
  v4 = sub_1E5DCC93C00(&v40, (__int64 *)&v43);
  if ( !v4 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  qword_1E5DD76B540 = v4;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"BytesWritten", 0xCu);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !sub_1E5DCC93C00(&v40, (__int64 *)&v43) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"BytesLeft", 9u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  v5 = sub_1E5DCC93C00(&v40, (__int64 *)&v43);
  if ( !v5 )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  qword_1E5DD76B548 = v5;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"Start", 5u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD72430, &qword_1E5DD3EA740) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"SendToServer", 0xCu);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD783C0, &qword_1E5DD3EA710) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)&dword_1E5DD26C054, 5u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD77E10, &qword_1E5DD3EA688) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"WriteBit", 8u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD72CA0, &qword_1E5DD3EA6C0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"WriteUInt", 9u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD737D0, &qword_1E5DD3EA6B0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"WriteInt", 8u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD73DB0, &qword_1E5DD3EA708) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"WriteString", 0xBu);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD74360, &qword_1E5DD3EA6A0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"WriteFloat", 0xAu);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"net", 3u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD74BF0, &qword_1E5DD3EA6F0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v6 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteDouble");
  v7 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v7, v6, sub_1E5DCD75200, &qword_1E5DD3EA728) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v8 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteVector");
  v9 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v9, v8, sub_1E5DCD75820, &qword_1E5DD3EA730) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v10 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteAngle");
  v11 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v11, v10, sub_1E5DCD760F0, &qword_1E5DD3EA6A8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v12 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteMatrix");
  v13 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v13, v12, sub_1E5DCD769A0, &qword_1E5DD3EA698) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v14 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteData");
  v15 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v15, v14, sub_1E5DCD773F0, &qword_1E5DD3EA6D0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v16 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadHeader");
  v17 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v17, v16, sub_1E5DCD793E0, &qword_1E5DD3EA700) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v18 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadBit");
  v19 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v19, v18, sub_1E5DCD7A1E0, &qword_1E5DD3EA738) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v20 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadUInt");
  v21 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v21, v20, sub_1E5DCD7A7B0, &qword_1E5DD3EA690) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v22 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadInt");
  v23 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v23, v22, sub_1E5DCD7AE30, &qword_1E5DD3EA6E0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v24 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadString");
  v25 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v25, v24, sub_1E5DCD7B4A0, &qword_1E5DD3EA6C8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v26 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadFloat");
  v27 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v27, v26, sub_1E5DCD7BC10, &qword_1E5DD3EA6F8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v28 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadDouble");
  v29 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v29, v28, sub_1E5DCD7C1C0, &qword_1E5DD3EA6E8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v30 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadVector");
  v31 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v31, v30, sub_1E5DCD7C770, &qword_1E5DD3EA6B8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v32 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadAngle");
  v33 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v33, v32, sub_1E5DCD7CB90, &qword_1E5DD3EA668) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v34 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadMatrix");
  v35 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v35, v34, sub_1E5DCD7CFB0, &qword_1E5DD3EA718) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v36 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"ReadData");
  v37 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"net");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v37, v36, sub_1E5DCD7D530, &qword_1E5DD3EA6D8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v38 = sub_1E5DCC0CA20((__int64)&v43, (__int64)"WriteDupe");
  v39 = sub_1E5DCC0CA20((__int64)&v40, (__int64)"engine");
  if ( !(unsigned __int8)sub_1E5DCC942C0(v39, v38, sub_1E5DCD80FA0, &qword_1E5DD3EA7C8) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v44 = 8;
  v45 = 15;
  v43 = 0x657075446E65704FuLL;
  v40 = 0;
  v41 = 6;
  v42 = 15;
  strcpy((char *)&v40, "engine");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD81A40, &qword_1E5DD3EA788) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v41 = 11;
  v42 = 15;
  *(_QWORD *)&v40 = 0x64616F6C6E776F44LL;
  *((_QWORD *)&v40 + 1) = 4409173;
  *((_QWORD *)&v43 + 1) = 29547;
  v44 = 10;
  v45 = 15;
  *(_QWORD *)&v43 = 0x726F776D61657473LL;
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD825C0, &qword_1E5DD3EA678) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v44 = 8;
  v45 = 15;
  v43 = 0x414D47746E756F4DuLL;
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "game");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD82720, &qword_1E5DD3EA7A0) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "HTTP");
  v43 = 0;
  v44 = 6;
  v45 = 15;
  strcpy((char *)&v43, "GLOBAL");
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v43, (__int64)&v40, sub_1E5DCD82850, &qword_1E5DD3EA680) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 5;
  v45 = 15;
  strcpy((char *)&v43, "Query");
  v40 = 0;
  v41 = 3;
  v42 = 15;
  LOWORD(v40) = *(_WORD *)"sql";
  WORD1(v40) = (unsigned __int8)aSql[2];
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD847B0, &qword_1E5DD3EA720) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"RunConsoleCommand", 0x11u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)&dword_1E5DD247824, 6u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD850F0, &qword_1E5DD3EA790) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"ConCommand", 0xAu);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)"Player", 6u);
  if ( !(unsigned __int8)sub_1E5DCC94520((__int64)&v40, (__int64)&v43, sub_1E5DCD869C0, &qword_1E5DD3EA670) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"AddConsoleCommand", 0x11u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)&dword_1E5DD247824, 6u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD85EF0, &qword_1E5DD3EA798) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  sub_1E5DCC0CA90((__int64 *)&v43, (__int64)"CreateConVar", 0xCu);
  sub_1E5DCC0CA80(&v40);
  v41 = 0;
  v42 = 0;
  sub_1E5DCC0CA90((__int64 *)&v40, (__int64)&dword_1E5DD247824, 6u);
  if ( !(unsigned __int8)sub_1E5DCC942C0((__int64)&v40, (__int64)&v43, sub_1E5DCD87400, &qword_1E5DD3EA780) )
    RaiseException(0xC00000FD, 0, 0, nullptr);
}

