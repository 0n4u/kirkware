// RVA 0xc7da0  size 968 B  kind function
// class -
// symbol sub_1E5DCCC7DA0  category unclassified
// body is Hex-Rays output, unmodified: 000c7da0.c
// RVA 0xC7DA0  EA 0x1E5DCCC7DA0  size 968
// name sub_1E5DCCC7DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC7DA0(__int64 a1)
{
  signed int v2; // eax
  unsigned int i; // [rsp+20h] [rbp-D8h]
  char v4; // [rsp+24h] [rbp-D4h]
  char v5; // [rsp+25h] [rbp-D3h]
  char v6; // [rsp+26h] [rbp-D2h]
  WORD v7; // [rsp+2Ch] [rbp-CCh]
  WORD wAttributes; // [rsp+30h] [rbp-C8h]
  int v9; // [rsp+34h] [rbp-C4h] BYREF
  signed int v10; // [rsp+38h] [rbp-C0h]
  int v11; // [rsp+3Ch] [rbp-BCh]
  int *v12; // [rsp+40h] [rbp-B8h]
  char v13[8]; // [rsp+48h] [rbp-B0h] BYREF
  double (__fastcall *v14)(_QWORD); // [rsp+50h] [rbp-A8h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+58h] [rbp-A0h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-98h]
  _QWORD *v17; // [rsp+68h] [rbp-90h]
  _QWORD *v18; // [rsp+70h] [rbp-88h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+78h] [rbp-80h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-78h]
  double (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-70h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-68h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+98h] [rbp-60h]
  double (__fastcall *v24)(_QWORD, _QWORD); // [rsp+A0h] [rbp-58h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+A8h] [rbp-50h]
  HANDLE hConsoleOutput; // [rsp+B0h] [rbp-48h]
  struct _CONSOLE_SCREEN_BUFFER_INFO ConsoleScreenBufferInfo; // [rsp+B8h] [rbp-40h] BYREF
  _QWORD v28[5]; // [rsp+D0h] [rbp-28h] BYREF

  if ( !::hConsoleOutput || !byte_1E5DD3EA0BA )
    return 0;
  v14 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v10 = v2;
  sub_1E5DCC2F3B0(&v9, 255, 255, 255);
  GetConsoleScreenBufferInfo(::hConsoleOutput, &ConsoleScreenBufferInfo);
  wAttributes = ConsoleScreenBufferInfo.wAttributes;
  for ( i = 1; (int)i <= v10; ++i )
  {
    v15 = qword_1E5DD3EA548;
    v11 = qword_1E5DD3EA548(a1, i);
    switch ( v11 )
    {
      case 1:
        v19 = qword_1E5DD3EA160;
        if ( (unsigned int)qword_1E5DD3EA160(a1, i) )
          v12 = &dword_1E5DD243C40;
        else
          v12 = &dword_1E5DD243C38;
        sub_1E5DCC35AF0(&qword_1E5DD3E4D20, (__int64)v12);
        break;
      case 3:
        v16 = qword_1E5DD3EA128;
        qword_1E5DD3EA128(a1, i);
        sub_1E5DCCCF9A0(&qword_1E5DD3E4D20);
        break;
      case 4:
        v17 = sub_1E5DCC557E0(v28, a1, i);
        v18 = v17;
        sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, v17);
        std::string::_string(v28);
        break;
      case 5:
        v20 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, i, "r");
        v21 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, i, "g");
        v22 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, i, "b");
        if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3)
          && sub_1E5DCC55B50(a1, 0xFFFFFFFE, 3)
          && sub_1E5DCC55B50(a1, 0xFFFFFFFD, 3) )
        {
          v23 = qword_1E5DD3EA128;
          v4 = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
          v24 = qword_1E5DD3EA128;
          v5 = (int)qword_1E5DD3EA128(a1, 4294967294LL);
          v25 = qword_1E5DD3EA128;
          v6 = (int)qword_1E5DD3EA128(a1, 4294967293LL);
          v9 = *(_DWORD *)sub_1E5DCC2F3B0(v13, v6, v5, v4);
          v7 = sub_1E5DCCC64D0((unsigned __int8 *)&v9);
          hConsoleOutput = ::hConsoleOutput;
          SetConsoleTextAttribute(::hConsoleOutput, v7);
        }
        sub_1E5DCC55E80(a1, 3u);
        break;
    }
  }
  ((void (__fastcall *)(__int64 *))sub_1E5DCCCCBF0)(&qword_1E5DD3E4D20);
  SetConsoleTextAttribute(::hConsoleOutput, wAttributes);
  return 0;
}

