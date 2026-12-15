// RVA 0x9fe30  size 1127 B  kind function
// class -
// symbol sub_1E5DCC9FE30  category unclassified
// body is Hex-Rays output, unmodified: 0009fe30.c
// RVA 0x9FE30  EA 0x1E5DCC9FE30  size 1127
// name sub_1E5DCC9FE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9FE30(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  _QWORD *v3; // rax
  unsigned __int8 v5; // [rsp+22h] [rbp-5D6h]
  int v6; // [rsp+24h] [rbp-5D4h]
  _QWORD v7[2]; // [rsp+30h] [rbp-5C8h] BYREF
  char *v8; // [rsp+40h] [rbp-5B8h]
  _QWORD *v9; // [rsp+48h] [rbp-5B0h]
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // [rsp+50h] [rbp-5A8h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+58h] [rbp-5A0h]
  __int64 v12; // [rsp+60h] [rbp-598h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-588h] BYREF
  _QWORD v14[4]; // [rsp+80h] [rbp-578h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-558h] BYREF
  char v16; // [rsp+B0h] [rbp-548h] BYREF
  _BYTE v17[64]; // [rsp+D0h] [rbp-528h] BYREF
  _BYTE v18[64]; // [rsp+110h] [rbp-4E8h] BYREF
  _BYTE v19[64]; // [rsp+150h] [rbp-4A8h] BYREF
  _BYTE v20[64]; // [rsp+190h] [rbp-468h] BYREF
  _BYTE v21[64]; // [rsp+1D0h] [rbp-428h] BYREF
  _BYTE v22[64]; // [rsp+210h] [rbp-3E8h] BYREF
  _BYTE v23[64]; // [rsp+250h] [rbp-3A8h] BYREF
  _BYTE v24[64]; // [rsp+290h] [rbp-368h] BYREF
  _BYTE v25[64]; // [rsp+2D0h] [rbp-328h] BYREF
  _BYTE v26[64]; // [rsp+310h] [rbp-2E8h] BYREF
  _BYTE v27[64]; // [rsp+350h] [rbp-2A8h] BYREF
  _BYTE v28[64]; // [rsp+390h] [rbp-268h] BYREF
  _BYTE v29[64]; // [rsp+3D0h] [rbp-228h] BYREF
  _BYTE v30[64]; // [rsp+410h] [rbp-1E8h] BYREF
  _BYTE v31[64]; // [rsp+450h] [rbp-1A8h] BYREF
  _BYTE v32[64]; // [rsp+490h] [rbp-168h] BYREF
  _BYTE v33[64]; // [rsp+4D0h] [rbp-128h] BYREF
  _BYTE v34[64]; // [rsp+510h] [rbp-E8h] BYREF
  _BYTE v35[64]; // [rsp+550h] [rbp-A8h] BYREF
  _BYTE v36[64]; // [rsp+590h] [rbp-68h] BYREF
  _BYTE v37[40]; // [rsp+5D0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v14, a1, 1u);
  if ( sub_1E5DCC55B50(a1, 2u, 1) )
  {
    v7[1] = qword_1E5DD3EA160;
    v6 = qword_1E5DD3EA160(a1, 2);
  }
  else
  {
    v6 = 0;
  }
  if ( dword_1E5DD76E670 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E670);
    if ( dword_1E5DD76E670 == -1 )
    {
      sub_1E5DCCCD040(v17, "legit", &xmmword_1E5DD2438E0);
      sub_1E5DCCCD040(v18, "triggerbot", "legit_triggerbot_key");
      sub_1E5DCCCD040(v19, "rage", "rage_enable_key");
      sub_1E5DCCCD040(v20, "antiaim", "rage_antiaim_enable_key");
      sub_1E5DCCCD040(v21, "thirdperson", &xmmword_1E5DD244658);
      sub_1E5DCCCD040(v22, "freecam", &xmmword_1E5DD244640);
      sub_1E5DCCCD040(v23, "slow motion", "exploits_slowmotion_key");
      sub_1E5DCCCD040(v24, "desynculator", "exploits_desynculator_key");
      sub_1E5DCCCD040(v25, "sequence freeze", "exploits_seq_freeze_key");
      sub_1E5DCCCD040(v26, "fakelag", "misc_fakelag_key");
      sub_1E5DCCCD040(v27, "break lagcomp", "exploits_breaklc_key");
      sub_1E5DCCCD040(v28, "charge", "exploits_tickbase_shift_key");
      sub_1E5DCCCD040(v29, "uncharge", "exploits_tickbase_shift_key2");
      sub_1E5DCCCD040(v30, "bunnyhop", "misc_bunnyhop_key");
      sub_1E5DCCCD040(v31, "auto-strafe", "misc_auto_strafe_key");
      sub_1E5DCCCD040(v32, "zoom", &qword_1E5DD244670);
      sub_1E5DCCCD040(v33, "rapidfire", "exploits_rapidfire_key");
      sub_1E5DCCCD040(v34, "fakeduck", "exploits_fakeduck_key");
      sub_1E5DCCCD040(v35, "fake latency", "exploits_fake_latency_key");
      sub_1E5DCCCD040(v36, "net freeze", "exploits_freeze_players_key");
      qmemcpy(v13, sub_1E5DCC7E580(&v15, (__int64)v17, (__int64)v37), sizeof(v13));
      sub_1E5DCCCF580(&unk_1E5DD76E690, v13);
      sub_1E5DD09C2C4(v17, 64, 20, sub_1E5DCC06540);
      sub_1E5DD09C278(sub_1E5DD18AB90);
      sub_1E5DD09BDFC(&dword_1E5DD76E670);
    }
  }
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E690, v7, v14);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E690, &v12);
  if ( sub_1E5DCC0E860(v7, v1) )
  {
    v11 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
  }
  else
  {
    v8 = &v16;
    v2 = sub_1E5DCC0F240(v7);
    v3 = sub_1E5DCC0F3C0((_QWORD *)(v2 + 32));
    v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v8, (__int64)v3);
    v5 = sub_1E5DCC065E0(v9, v6 != 0);
    v10 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v5);
  }
  std::string::_string(v14);
  return 1;
}

