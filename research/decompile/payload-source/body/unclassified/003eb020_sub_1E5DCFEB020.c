// RVA 0x3eb020  size 453 B  kind function
// class -
// symbol sub_1E5DCFEB020  category unclassified
// body is Hex-Rays output, unmodified: 003eb020.c
// RVA 0x3EB020  EA 0x1E5DCFEB020  size 453
// name sub_1E5DCFEB020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB020(_BYTE *a1, unsigned __int64 a2)
{
  __int64 (__fastcall **v2)(_BYTE *, __int64); // r8
  char *v3; // rbx
  __int64 (__fastcall **v4)(_BYTE *, __int64); // rax
  _BYTE *v5; // r14
  unsigned __int64 v6; // r15
  char *v7; // rsi
  __int64 v8; // rdi
  bool v9; // bp
  const char *v10; // rcx
  const char *v11; // rax
  const char *v12; // r9
  unsigned __int64 v13; // rsi
  __int64 v14; // r14
  char v15; // al
  _BYTE v19[208]; // [rsp+50h] [rbp-108h] BYREF

  v2 = (__int64 (__fastcall **)(_BYTE *, __int64))off_1E5DD2F6FC8;
  v3 = &byte_1E5DD3E4030;
  v4 = (__int64 (__fastcall **)(_BYTE *, __int64))off_1E5DD2F7048;
  v5 = a1;
  v6 = a2;
  if ( off_1E5DD2F6FC8 == &unk_1E5DD1AF100 )
    v2 = (__int64 (__fastcall **)(_BYTE *, __int64))off_1E5DD2F7048;
  if ( v2 == (__int64 (__fastcall **)(_BYTE *, __int64))qword_1E5DD3E4028 )
  {
    v13 = qword_1E5DD3E40F8;
  }
  else
  {
    qword_1E5DD3E4028 = (__int64)v2;
    v7 = &byte_1E5DD3E4030;
    byte_1E5DD3E4030 = 0;
    if ( off_1E5DD2F7048 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = v2 != v4;
        if ( v4[6](v19, 200) )
        {
          v10 = byte_1E5DD243C45;
          if ( v9 )
            v10 = ")";
          v11 = byte_1E5DD243C45;
          v12 = byte_1E5DD243C45;
          if ( v9 )
            v11 = "(";
          if ( v7 != &byte_1E5DD3E4030 )
            v12 = " ";
          v7 += (int)sub_1E5DCFE9AA0(v7, (char *)&qword_1E5DD3E40F8 - v7, "%s%s%s%s", v12, v11, v19, v10);
        }
        v4 = (__int64 (__fastcall **)(_BYTE *, __int64))*(&off_1E5DD2F7048 + ++v8);
        if ( !v4 )
          break;
        v2 = (__int64 (__fastcall **)(_BYTE *, __int64))qword_1E5DD3E4028;
      }
      v5 = a1;
      v6 = a2;
    }
    v13 = v7 - &byte_1E5DD3E4030;
    qword_1E5DD3E40F8 = v13;
  }
  if ( v6 )
  {
    if ( v13 >= v6 )
    {
      *v5 = 0;
    }
    else
    {
      v14 = v5 - &byte_1E5DD3E4030;
      do
      {
        v15 = *v3;
        v3[v14] = *v3;
        ++v3;
      }
      while ( v15 );
    }
  }
  return 0;
}

