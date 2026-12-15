// RVA 0xa6110  size 618 B  kind function
// class -
// symbol sub_1E5DCCA6110  category unclassified
// body is Hex-Rays output, unmodified: 000a6110.c
// RVA 0xA6110  EA 0x1E5DCCA6110  size 618
// name sub_1E5DCCA6110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6110(__int64 a1)
{
  signed int v1; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  signed int i; // [rsp+20h] [rbp-228h]
  unsigned int v11; // [rsp+24h] [rbp-224h]
  int v12; // [rsp+28h] [rbp-220h]
  signed int v13; // [rsp+2Ch] [rbp-21Ch]
  _QWORD v14[2]; // [rsp+38h] [rbp-210h] BYREF
  __int64 v15; // [rsp+48h] [rbp-200h]
  __int64 v16; // [rsp+50h] [rbp-1F8h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-1D0h] BYREF
  _QWORD v19[4]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v20[32]; // [rsp+A0h] [rbp-1A8h] BYREF
  _QWORD v21[4]; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v22[4]; // [rsp+E0h] [rbp-168h] BYREF
  char v23[328]; // [rsp+100h] [rbp-148h] BYREF

  sub_1E5DCC52D50(v17, a1, 1u);
  sub_1E5DCC52D50(v19, a1, 2u);
  v11 = 0;
  v12 = 0;
  v14[1] = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v13 = v1;
  for ( i = 3; i <= v13; ++i )
  {
    if ( sub_1E5DCC55CA0(a1, i) )
    {
      v11 = i;
    }
    else if ( sub_1E5DCC55B50(a1, i, 6) )
    {
      v12 = i;
    }
  }
  sub_1E5DCCA6380(v21);
  sub_1E5DCC2A060(v21, v17, v2, v3);
  sub_1E5DCC2A060(v22, v19, v4, v5);
  v15 = sub_1E5DCC572C0((__int64)v20, a1);
  sub_1E5DCC1EB30((__int64)v23, v15);
  std::string::_string(v20);
  if ( v11 )
    sub_1E5DCCA5070(a1, v11, (__int64)v21);
  sub_1E5DCC29AA0(&v16, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, v14, v17);
  v6 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v18);
  if ( sub_1E5DCC0E860(v14, v6) )
  {
    sub_1E5DCC29BB0(&unk_1E5DD76B3E0, v17);
  }
  else
  {
    v7 = sub_1E5DCC0F240(v14);
    sub_1E5DCCA26D0(v7 + 96, (__int64)v17);
  }
  if ( v12 )
    sub_1E5DCCA3250(a1, (__int64)v17, v12);
  v8 = sub_1E5DCCCE630(&unk_1E5DD769610, v17);
  sub_1E5DCCA6790(v8, v21);
  sub_1E5DCC29A90(&v16);
  sub_1E5DCCA6710(v21);
  std::string::_string(v19);
  std::string::_string(v17);
  return 0;
}

