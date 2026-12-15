// RVA 0x4BA0D0  EA 0x1E5DD0BA0D0  size 374
// name sub_1E5DD0BA0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BA0D0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 *v12; // [rsp+80h] [rbp-D8h]
  __int64 *v13; // [rsp+88h] [rbp-D0h]
  _QWORD *v14; // [rsp+A0h] [rbp-B8h]
  unsigned __int64 *v15; // [rsp+A8h] [rbp-B0h]
  int *v16; // [rsp+B8h] [rbp-A0h]
  unsigned __int64 v17; // [rsp+D0h] [rbp-88h]
  __int64 v18; // [rsp+D8h] [rbp-80h]

  sub_1E5DCC79690(v10, 1);
  v2 = sub_1E5DCC35AF0(v11, "ixwebsocket/");
  sub_1E5DCC35AF0(v2, "11.4.6");
  v3 = sub_1E5DCC35AF0(v11, " ");
  sub_1E5DCC35AF0(v3, "windows");
  v4 = sub_1E5DCC35AF0(v11, " ssl/mbedtls ");
  sub_1E5DCC35AF0(v4, "3.6.2");
  v5 = sub_1E5DCC35AF0(v11, " zlib ");
  sub_1E5DCC35AF0(v5, "1.3.1");
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  if ( (v18 & 0x22) == 2 || (v6 = *v15) == 0 )
  {
    if ( (v18 & 4) != 0 || !*v14 )
    {
      v8 = 0;
      v7 = 0;
    }
    else
    {
      v7 = *v12;
      v8 = *v14 + *v16 - *v12;
    }
  }
  else
  {
    v7 = *v13;
    if ( v6 < v17 )
      v6 = v17;
    v8 = v6 - v7;
  }
  if ( v7 )
    sub_1E5DCC2A700(a1, v7, v8);
  sub_1E5DCC734C0(v10);
  return a1;
}

