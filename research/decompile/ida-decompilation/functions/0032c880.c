// RVA 0x32C880  EA 0x1E5DCF2C880  size 361
// name sub_1E5DCF2C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF2C880(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r14
  __int64 v16; // r15
  _QWORD *v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rax

  v4 = a1;
  v5 = qword_1E5DD76BB10;
  v6 = qword_1E5DD76BB10;
  v7 = xmmword_1E5DD76BB18;
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    v8 = a1[3];
    v9 = a1[2];
    do
    {
      v10 = v4;
      if ( v8 > 0xF )
        v10 = (_QWORD *)*v4;
      v11 = v6[2];
      a1 = v6;
      if ( v6[3] > 0xFu )
        a1 = (_QWORD *)*v6;
      if ( v11 == v9 && (!v11 || !(unsigned int)sub_1E5DD16BBF0(a1, v10, v11, a4)) )
      {
        v12 = v4 + 4;
        if ( v4[7] > 0xFu )
          v12 = (_QWORD *)v4[4];
        v13 = v6[6];
        a1 = v6 + 4;
        if ( v6[7] > 0xFu )
          a1 = (_QWORD *)*a1;
        if ( v13 == v4[6] && (!v13 || !(unsigned int)sub_1E5DD16BBF0(a1, v12, v13, a4)) )
          break;
      }
      v6 += 8;
    }
    while ( v6 != (_QWORD *)v7 );
  }
  if ( v6 == (_QWORD *)v7 )
  {
    v14 = 0;
    if ( v5 == (_QWORD *)v7 )
      goto LABEL_34;
    v15 = v4[3];
    v16 = v4[2];
    do
    {
      v17 = v4;
      if ( v15 > 0xF )
        v17 = (_QWORD *)*v4;
      v18 = v5[2];
      a1 = v5;
      if ( v5[3] > 0xFu )
        a1 = (_QWORD *)*v5;
      if ( v18 == v16 )
      {
        if ( v18 )
          LOBYTE(a1) = (unsigned int)sub_1E5DD16BBF0(a1, v17, v18, a4) == 0;
        else
          LOBYTE(a1) = 1;
      }
      else
      {
        LOBYTE(a1) = 0;
      }
      v19 = v14 + 1;
      if ( !(_BYTE)a1 )
        v19 = v14;
      v14 = v19;
      v5 += 8;
    }
    while ( v5 != (_QWORD *)v7 );
    if ( v19 < 0x32 )
    {
LABEL_34:
      if ( v7 == *((_QWORD *)&xmmword_1E5DD76BB18 + 1) )
      {
        sub_1E5DCF3E280(a1, v7, v4);
      }
      else
      {
        sub_1E5DCC0F400(v7, (__int64)v4);
        sub_1E5DCC0F400(v7 + 32, (__int64)(v4 + 4));
        *(_QWORD *)&xmmword_1E5DD76BB18 = xmmword_1E5DD76BB18 + 64;
      }
    }
  }
}

