// RVA 0xa75f0  size 679 B  kind function
// class -
// symbol sub_1E5DCCA75F0  category unclassified
// body is Hex-Rays output, unmodified: 000a75f0.c
// RVA 0xA75F0  EA 0x1E5DCCA75F0  size 679
// name sub_1E5DCCA75F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA75F0(__int64 a1)
{
  _QWORD *v1; // rax
  void *v2; // rdi
  __int64 v4; // [rsp+28h] [rbp-1C0h] BYREF
  __int64 v5; // [rsp+30h] [rbp-1B8h] BYREF
  float v6[46]; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 v7; // [rsp+F0h] [rbp-F8h] BYREF
  _QWORD v8[4]; // [rsp+F8h] [rbp-F0h] BYREF
  _BYTE v9[184]; // [rsp+118h] [rbp-D0h] BYREF

  sub_1E5DCC52D50(v8, a1, 1u);
  sub_1E5DCC29AA0(&v5, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v4, v8);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v7);
  if ( !sub_1E5DCC0E860(&v4, v1) )
  {
    LOBYTE(v6[0]) = 0;
    sub_1E5DCC3E330(&v6[1], 8.0, 8.0);
    LOBYTE(v6[3]) = 0;
    sub_1E5DCC3E330(&v6[4], 8.0, 4.0);
    LOBYTE(v6[6]) = 0;
    sub_1E5DCC3E330(&v6[7], 4.0, 4.0);
    LOBYTE(v6[9]) = 0;
    v6[10] = 0.0;
    LOBYTE(v6[11]) = 0;
    v6[12] = 0.0;
    LOBYTE(v6[13]) = 0;
    v6[14] = 0.0;
    LOBYTE(v6[15]) = 0;
    v6[16] = 0.0;
    LOBYTE(v6[17]) = 0;
    v6[18] = 0.0;
    LOBYTE(v6[19]) = 0;
    v6[20] = 0.0;
    LOBYTE(v6[21]) = 0;
    v6[22] = 0.0;
    LOBYTE(v6[23]) = 0;
    v6[24] = 0.0;
    LOBYTE(v6[25]) = 0;
    v6[26] = 0.0;
    LOBYTE(v6[27]) = 0;
    v6[28] = 0.0;
    LOBYTE(v6[29]) = 0;
    v6[30] = 0.0;
    LOBYTE(v6[31]) = 0;
    v6[32] = 0.0;
    LOBYTE(v6[33]) = 0;
    v6[34] = 0.0;
    LOBYTE(v6[35]) = 0;
    v6[36] = 0.0;
    LOBYTE(v6[37]) = 0;
    sub_1E5DCC3E330(&v6[38], 0.0, 0.5);
    LOBYTE(v6[40]) = 0;
    sub_1E5DCC3E330(&v6[41], 0.5, 0.5);
    LOBYTE(v6[43]) = 0;
    sub_1E5DCC3E330(&v6[44], 0.0, 0.0);
    qmemcpy(v9, v6, sizeof(v9));
    v2 = (void *)(sub_1E5DCC0F240(&v4) + 164);
    qmemcpy(v2, v9, 0xB8u);
  }
  sub_1E5DCC29A90(&v5);
  std::string::_string(v8);
  return 0;
}

