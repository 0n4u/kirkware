// RVA 0x196f40  size 1349 B  kind function
// class -
// symbol sub_1E5DCD96F40  category unclassified
// body is Hex-Rays output, unmodified: 00196f40.c
// RVA 0x196F40  EA 0x1E5DCD96F40  size 1349
// name sub_1E5DCD96F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCD96F40()
{
  int v0; // edx
  __int64 v1; // r9
  unsigned __int64 i; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  bool v5; // cf
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned int *v13; // rdi
  unsigned int v14; // r10d
  int v15; // r9d
  int v16; // r11d
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  char result; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD v24[2]; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  dword_1E5DD76A2F8 = 0;
  byte_1E5DD76942B = 0;
  if ( &qword_1E5DD76B590 != &qword_1E5DD76B650 )
  {
    sub_1E5DCDAF010(
      &qword_1E5DD76B590,
      qword_1E5DD76B650,
      0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5));
    v0 = dword_1E5DD76A2F8;
  }
  v1 = qword_1E5DD76B590;
  for ( i = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5); v0 < (int)i; dword_1E5DD76A2F8 = ++v0 )
  {
    if ( *(int *)(416LL * v0 + qword_1E5DD76B590 + 332) < 0 )
      break;
  }
  v3 = qword_1E5DD76B758;
  v4 = i - 1;
  if ( i <= 1 )
    v4 = 0;
  v5 = qword_1E5DD76B758 < v4;
  if ( qword_1E5DD76B758 > v4 )
  {
    sub_1E5DCC8B640((__int64)&qword_1E5DD76B740, v4);
    v3 = qword_1E5DD76B758;
    v1 = qword_1E5DD76B590;
    v5 = qword_1E5DD76B758 < v4;
  }
  if ( v5 )
  {
    do
    {
      v6 = v3 & 0x1F;
      if ( v3 >= 0 )
        v7 = qword_1E5DD76B740 + 4 * ((unsigned __int64)v3 >> 5);
      else
        v7 = qword_1E5DD76B740 - (4 * ((unsigned __int64)~v3 >> 5) + 4);
      v24[0] = v7;
      v24[1] = v6;
      v8 = sub_1E5DCC4F250((__int64)&qword_1E5DD76B740, v24, 1u);
      if ( v8 >= 0 )
        v9 = (unsigned int *)(qword_1E5DD76B740 + 4 * ((unsigned __int64)v8 >> 5));
      else
        v9 = (unsigned int *)(qword_1E5DD76B740 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
      v10 = v8 & 0x1F;
      v11 = ((_DWORD)v10 + 1) & 0x1F;
      v12 = (unsigned __int64)(v10 + 1) >> 5;
      v13 = &v9[v12];
      if ( v9 != v13 || v10 != v11 )
      {
        v14 = *v9;
        v15 = -1 << v10;
        v16 = ~(-1 << v10);
        if ( v9 == v13 )
        {
          *v9 = (0xFFFFFFFF >> (32 - ((v10 + 1) & 0x1F))) & v15
              | v14 & (v16 | ~(0xFFFFFFFF >> (32 - ((v10 + 1) & 0x1F))));
        }
        else
        {
          *v9 = v15 | v16 & v14;
          memset(v9 + 1, 255, 4 * v12 - 4);
          if ( v11 )
            *v13 = (0xFFFFFFFF >> (32 - v11)) | *v13 & ~(0xFFFFFFFF >> (32 - v11));
        }
      }
      v3 = qword_1E5DD76B758;
    }
    while ( qword_1E5DD76B758 < v4 );
    v1 = qword_1E5DD76B590;
  }
  dword_1E5DD76B5AC = 0;
  byte_1E5DD76967B = v1 != qword_1E5DD76B598;
  dword_1E5DD76B5D8 = 0;
  dword_1E5DD76B6F4 = 0;
  byte_1E5DD7693EC = 0;
  byte_1E5DD7693EE = 0;
  byte_1E5DD76967F = 0;
  byte_1E5DD76942C = 0;
  byte_1E5DD76942E = 0;
  dword_1E5DD76B178 = 0;
  byte_1E5DD769679 = 0;
  dword_1E5DD2FA77C = -1;
  byte_1E5DD7693ED = 0;
  sub_1E5DCDAD9F0(v3);
  v17 = &qword_1E5DD2FA8D8;
  *(_QWORD *)&xmmword_1E5DD2FA8E8 = 0;
  if ( *((_QWORD *)&xmmword_1E5DD2FA8E8 + 1) > 0xFu )
    v17 = (__int64 *)qword_1E5DD2FA8D8;
  dword_1E5DD2FA98C = -1;
  dword_1E5DD2FA79C = -1;
  dword_1E5DD2FA770 = -1;
  *(_BYTE *)v17 = 0;
  v18 = &qword_1E5DD2FA968;
  *(_QWORD *)&xmmword_1E5DD2FA978 = 0;
  if ( *((_QWORD *)&xmmword_1E5DD2FA978 + 1) > 0xFu )
    v18 = (__int64 *)qword_1E5DD2FA968;
  dword_1E5DD76B5CC = 0;
  dword_1E5DD2FA7F4 = -1;
  byte_1E5DD769709 = 0;
  *(_BYTE *)v18 = 0;
  v19 = &qword_1E5DD2FA7D0;
  *(_QWORD *)&xmmword_1E5DD2FA7E0 = 0;
  if ( *((_QWORD *)&xmmword_1E5DD2FA7E0 + 1) > 0xFu )
    v19 = (__int64 *)qword_1E5DD2FA7D0;
  dword_1E5DD76B648 = 0;
  dword_1E5DD2FA778 = -1;
  dword_1E5DD2FA774 = -1;
  *(_BYTE *)v19 = 0;
  byte_1E5DD43C64E = 0;
  dword_1E5DD76B6D4 = 0;
  dword_1E5DD2FA7F8 = -1;
  dword_1E5DD2FA780 = -1;
  byte_1E5DD7693EE = 0;
  byte_1E5DD769708 = 0;
  byte_1E5DD76942F = 0;
  byte_1E5DD76967C = 0;
  byte_1E5DD769428 = 0;
  dword_1E5DD2FA7C8 = 1084227584;
  dword_1E5DD2FA960 = -1;
  dword_1E5DD2FA9A0 = -1;
  byte_1E5DD76967A = 0;
  dword_1E5DD76B644 = 0;
  dword_1E5DD2FA994 = -1;
  dword_1E5DD2FA988 = -1;
  byte_1E5DD76967D = 0;
  dword_1E5DD2FA790 = 1120403456;
  dword_1E5DD2FA784 = -1;
  dword_1E5DD2FA99C = -1;
  byte_1E5DD7693EF = 0;
  dword_1E5DD2FA90C = -1;
  dword_1E5DD2FA8FC = -1;
  byte_1E5DD769429 = 0;
  dword_1E5DD2FA9AC = -1;
  dword_1E5DD2FA7FC = -1;
  byte_1E5DD43C64F = 0;
  dword_1E5DD2FA794 = 1092616192;
  dword_1E5DD2FA904 = -1;
  dword_1E5DD2FA798 = -1;
  byte_1E5DD769678 = 0;
  dword_1E5DD2FA964 = -1;
  dword_1E5DD2FA788 = -1;
  byte_1E5DD7693EA = 0;
  byte_1E5DD7693EB = 0;
  dword_1E5DD2FA7F0 = -1;
  dword_1E5DD2FA7A4 = -1;
  dword_1E5DD2FA7CC = -1;
  byte_1E5DD7693E9 = 0;
  dword_1E5DD2FA7A0 = 1120403456;
  dword_1E5DD2FA900 = -1;
  dword_1E5DD2FA9A4 = -1;
  v20 = &qword_1E5DD2FA7A8;
  *(_QWORD *)&xmmword_1E5DD2FA7B8 = 0;
  if ( *((_QWORD *)&xmmword_1E5DD2FA7B8 + 1) > 0xFu )
    v20 = (__int64 *)qword_1E5DD2FA7A8;
  dword_1E5DD2FA78C = -1;
  byte_1E5DD76970A = 0;
  dword_1E5DD2FA908 = -1;
  *(_BYTE *)v20 = 0;
  qword_1E5DD76B6B8 = 0;
  dword_1E5DD76B6C0 = 0;
  byte_1E5DD76942D = 0;
  dword_1E5DD2FA9A8 = -1;
  result = sub_1E5DCDAD980();
  if ( byte_1E5DD76967B )
    return sub_1E5DCD92C60(v23, v22);
  return result;
}

