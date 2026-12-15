// RVA 0x35190  size 752 B  kind function
// class -
// symbol sub_1E5DCC35190  category unknown
// body is Hex-Rays output, unmodified: 00035190.c
// RVA 0x35190  EA 0x1E5DCC35190  size 752
// name sub_1E5DCC35190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC35190(__int64 a1)
{
  char v2; // dl
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbp
  bool v8; // zf
  __int64 v9; // rbp
  char *v10; // rdi
  char *v11; // r14
  char *v12; // rbx
  char *v13; // rsi
  char *v14; // rbx
  char *v15; // rdi
  char *v16; // rax
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  LPVOID lpMem; // [rsp+48h] [rbp-40h] BYREF
  char *v20; // [rsp+50h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp-30h]

  v2 = byte_1E5DD3E8FAD;
  v3 = qword_1E5DD76B258;
  v4 = qword_1E5DD76B250;
  if ( byte_1E5DD3E8FAD )
  {
    v5 = dword_1E5DD3EA100;
  }
  else
  {
    if ( qword_1E5DD76B250 != qword_1E5DD76B258 )
    {
      do
      {
        std::string::_Tidy_deallocate(v4);
        v4 += 32;
      }
      while ( v4 != v3 );
      v4 = qword_1E5DD76B250;
      v3 = qword_1E5DD76B250;
      qword_1E5DD76B258 = qword_1E5DD76B250;
      v2 = byte_1E5DD3E8FAD;
    }
    v5 = 0;
    dword_1E5DD3EA100 = 0;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( !v6 )
  {
    if ( v4 != v3 )
    {
      do
      {
        std::string::_Tidy_deallocate(v4);
        v4 += 32;
      }
      while ( v4 != v3 );
      qword_1E5DD76B258 = qword_1E5DD76B250;
    }
    dword_1E5DD3EA100 = 0;
    return 0;
  }
  if ( v2 )
  {
    v8 = v5 == 0;
    return !v8;
  }
  byte_1E5DD3E8FAD = 1;
  v9 = *(_QWORD *)(v6 + 8);
  sub_1E5DCC74DB0(&lpMem, v9);
  v10 = (char *)lpMem;
  v11 = v20;
  if ( lpMem == v20 )
    goto LABEL_32;
  while ( *(_BYTE *)(*(_QWORD *)v10 + 9LL) != 11 )
  {
LABEL_24:
    v10 += 8;
    if ( v10 == v11 )
      goto LABEL_31;
  }
  sub_1E5DCC558B0(v9, *(_QWORD *)v10, 0);
  qword_1E5DD3EA590(v9);
  qword_1E5DD3EA110(v9, 4294967294LL);
  qword_1E5DD3EA138(v9, 4294967294LL);
  if ( !(unsigned __int8)sub_1E5DCC55CA0(v9, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v9, 1);
    goto LABEL_24;
  }
  v17 = 0;
  v18 = 0;
  if ( !sub_1E5DCC75360(v9, &v17, sub_1E5DCC35060, 50) )
  {
    v12 = (char *)v17;
    if ( (_QWORD)v17 )
    {
      v13 = *((char **)&v17 + 1);
      if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
      {
        do
        {
          std::string::_Tidy_deallocate((__int64)v12);
          v12 += 32;
        }
        while ( v12 != v13 );
        v12 = (char *)v17;
      }
      sub_1E5DCC2AD30((__int64)&v17, v12, (v18 - (__int64)v12) >> 5);
    }
    goto LABEL_24;
  }
  sub_1E5DCC38380(&qword_1E5DD76B250, v17, (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 5);
  sub_1E5DCC558B0(v9, *(_QWORD *)v10, 0);
  dword_1E5DD3EA100 = sub_1E5DCC53060(v9, 0xFFFFFFFFLL);
  v14 = (char *)v17;
  if ( (_QWORD)v17 )
  {
    v15 = *((char **)&v17 + 1);
    if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v14);
        v14 += 32;
      }
      while ( v14 != v15 );
      v14 = (char *)v17;
    }
    sub_1E5DCC2AD30((__int64)&v17, v14, (v18 - (__int64)v14) >> 5);
  }
LABEL_31:
  v10 = (char *)lpMem;
LABEL_32:
  if ( v10 )
  {
    v16 = v10;
    if ( ((v21 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v10 = *((char **)v10 - 1);
      if ( (unsigned __int64)(v16 - v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  v8 = dword_1E5DD3EA100 == 0;
  return !v8;
}

