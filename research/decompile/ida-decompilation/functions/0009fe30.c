// RVA 0x9FE30  EA 0x1E5DCC9FE30  size 1127
// name sub_1E5DCC9FE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9FE30(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-5D8h]
  unsigned __int8 v6; // [rsp+22h] [rbp-5D6h]
  __int64 v7; // [rsp+28h] [rbp-5D0h]
  _QWORD v8[2]; // [rsp+30h] [rbp-5C8h] BYREF
  char *v9; // [rsp+40h] [rbp-5B8h]
  _QWORD *v10; // [rsp+48h] [rbp-5B0h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+50h] [rbp-5A8h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // [rsp+58h] [rbp-5A0h]
  __int64 v13; // [rsp+60h] [rbp-598h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-588h] BYREF
  __int64 v15[4]; // [rsp+80h] [rbp-578h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-558h] BYREF
  char v17; // [rsp+B0h] [rbp-548h] BYREF
  _BYTE v18[64]; // [rsp+D0h] [rbp-528h] BYREF
  _BYTE v19[64]; // [rsp+110h] [rbp-4E8h] BYREF
  _BYTE v20[64]; // [rsp+150h] [rbp-4A8h] BYREF
  _BYTE v21[64]; // [rsp+190h] [rbp-468h] BYREF
  _BYTE v22[64]; // [rsp+1D0h] [rbp-428h] BYREF
  _BYTE v23[64]; // [rsp+210h] [rbp-3E8h] BYREF
  _BYTE v24[64]; // [rsp+250h] [rbp-3A8h] BYREF
  _BYTE v25[64]; // [rsp+290h] [rbp-368h] BYREF
  _BYTE v26[64]; // [rsp+2D0h] [rbp-328h] BYREF
  _BYTE v27[64]; // [rsp+310h] [rbp-2E8h] BYREF
  _BYTE v28[64]; // [rsp+350h] [rbp-2A8h] BYREF
  _BYTE v29[64]; // [rsp+390h] [rbp-268h] BYREF
  _BYTE v30[64]; // [rsp+3D0h] [rbp-228h] BYREF
  _BYTE v31[64]; // [rsp+410h] [rbp-1E8h] BYREF
  _BYTE v32[64]; // [rsp+450h] [rbp-1A8h] BYREF
  _BYTE v33[64]; // [rsp+490h] [rbp-168h] BYREF
  _BYTE v34[64]; // [rsp+4D0h] [rbp-128h] BYREF
  _BYTE v35[64]; // [rsp+510h] [rbp-E8h] BYREF
  _BYTE v36[64]; // [rsp+550h] [rbp-A8h] BYREF
  _BYTE v37[64]; // [rsp+590h] [rbp-68h] BYREF
  _BYTE v38[40]; // [rsp+5D0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v15, a1, 1u);
  if ( sub_1E5DCC55B50(a1, 2u, 1) )
  {
    v8[1] = qword_1E5DD3EA160;
    HIDWORD(v5) = qword_1E5DD3EA160(a1, 2);
  }
  else
  {
    HIDWORD(v5) = 0;
  }
  LOBYTE(v5) = HIDWORD(v5) != 0;
  BYTE1(v5) = HIDWORD(v5) != 0;
  if ( dword_1E5DD76E670 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E670);
    if ( dword_1E5DD76E670 == -1 )
    {
      sub_1E5DCCCD040(v18, "legit", &xmmword_1E5DD2438E0);
      sub_1E5DCCCD040(v19, "triggerbot", "legit_triggerbot_key");
      sub_1E5DCCCD040(v20, "rage", "rage_enable_key");
      sub_1E5DCCCD040(v21, "antiaim", "rage_antiaim_enable_key");
      sub_1E5DCCCD040(v22, "thirdperson", &xmmword_1E5DD244658);
      sub_1E5DCCCD040(v23, "freecam", &xmmword_1E5DD244640);
      sub_1E5DCCCD040(v24, "slow motion", "exploits_slowmotion_key");
      sub_1E5DCCCD040(v25, "desynculator", "exploits_desynculator_key");
      sub_1E5DCCCD040(v26, "sequence freeze", "exploits_seq_freeze_key");
      sub_1E5DCCCD040(v27, "fakelag", "misc_fakelag_key");
      sub_1E5DCCCD040(v28, "break lagcomp", "exploits_breaklc_key");
      sub_1E5DCCCD040(v29, "charge", "exploits_tickbase_shift_key");
      sub_1E5DCCCD040(v30, "uncharge", "exploits_tickbase_shift_key2");
      sub_1E5DCCCD040(v31, "bunnyhop", "misc_bunnyhop_key");
      sub_1E5DCCCD040(v32, "auto-strafe", "misc_auto_strafe_key");
      sub_1E5DCCCD040(v33, "zoom", &qword_1E5DD244670);
      sub_1E5DCCCD040(v34, "rapidfire", "exploits_rapidfire_key");
      sub_1E5DCCCD040(v35, "fakeduck", "exploits_fakeduck_key");
      sub_1E5DCCCD040(v36, "fake latency", "exploits_fake_latency_key");
      sub_1E5DCCCD040(v37, "net freeze", "exploits_freeze_players_key");
      qmemcpy(v14, sub_1E5DCC7E580(&v16, (__int64)v18, (__int64)v38), sizeof(v14));
      sub_1E5DCCCF580(&unk_1E5DD76E690, v14);
      sub_1E5DD09C2C4(v18, 64, 20, sub_1E5DCC06540, v5, v7);
      sub_1E5DD09C278(sub_1E5DD18AB90);
      sub_1E5DD09BDFC(&dword_1E5DD76E670);
    }
  }
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E690, v8, v15);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E690, &v13);
  if ( sub_1E5DCC0E860(v8, v1) )
  {
    v12 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
  }
  else
  {
    v9 = &v17;
    v2 = sub_1E5DCC0F240(v8);
    v3 = sub_1E5DCC0F3C0((_QWORD *)(v2 + 32));
    v10 = (_QWORD *)sub_1E5DCC0CA20((__int64)v9, (__int64)v3);
    v6 = sub_1E5DCC065E0(v10, SBYTE1(v5));
    v11 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v6);
  }
  sub_1E5DCC06530(v15);
  return 1;
}

