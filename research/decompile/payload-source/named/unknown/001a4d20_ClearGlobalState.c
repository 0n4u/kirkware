// RVA 0x1a4d20  size 368 B  kind function
// class -
// symbol ClearGlobalState  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001a4d20.c
// RVA 0x1A4D20  EA 0x1E5DCDA4D20  size 368
// name ClearGlobalState
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall ClearGlobalState(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rax

  LOBYTE(word_1E5DD769B5C) = 0;
  if ( qword_1E5DD769AD8 != (_QWORD)xmmword_1E5DD769AE0 )
    *(_QWORD *)&xmmword_1E5DD769AE0 = qword_1E5DD769AD8;
  if ( (_QWORD)xmmword_1E5DD769B10 != *((_QWORD *)&xmmword_1E5DD769B10 + 1) )
    *((_QWORD *)&xmmword_1E5DD769B10 + 1) = xmmword_1E5DD769B10;
  if ( (_QWORD)xmmword_1E5DD769AF0 != *((_QWORD *)&xmmword_1E5DD769AF0 + 1) )
    *((_QWORD *)&xmmword_1E5DD769AF0 + 1) = xmmword_1E5DD769AF0;
  qword_1E5DD769B08 = 0;
  if ( qword_1E5DD769B28 != (_QWORD)xmmword_1E5DD769B30 )
    *(_QWORD *)&xmmword_1E5DD769B30 = qword_1E5DD769B28;
  if ( (_QWORD)xmmword_1E5DD769B40 != *((_QWORD *)&xmmword_1E5DD769B40 + 1) )
    *((_QWORD *)&xmmword_1E5DD769B40 + 1) = xmmword_1E5DD769B40;
  if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != (_QWORD)xmmword_1E5DD769BD0 )
    *(_QWORD *)&xmmword_1E5DD769BD0 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
  if ( qword_1E5DD769C58 != (_QWORD)xmmword_1E5DD769C60 )
    *(_QWORD *)&xmmword_1E5DD769C60 = qword_1E5DD769C58;
  if ( (_QWORD)xmmword_1E5DD769BE0 != *((_QWORD *)&xmmword_1E5DD769BE0 + 1) )
    *((_QWORD *)&xmmword_1E5DD769BE0 + 1) = xmmword_1E5DD769BE0;
  if ( (_QWORD)xmmword_1E5DD769C70 != *((_QWORD *)&xmmword_1E5DD769C70 + 1) )
    *((_QWORD *)&xmmword_1E5DD769C70 + 1) = xmmword_1E5DD769C70;
  if ( (_QWORD)xmmword_1E5DD769C00 != *((_QWORD *)&xmmword_1E5DD769C00 + 1) )
    *((_QWORD *)&xmmword_1E5DD769C00 + 1) = xmmword_1E5DD769C00;
  dword_1E5DD769B58 = 0;
  dword_1E5DD769BF8 = -2;
  result = sub_1E5DCC29BF0(&qword_1E5DD769A80);
  dword_1E5DD76B5FC = 0;
  qword_1E5DD76B5D0 = 0;
  byte_1E5DD76942A = 0;
  byte_1E5DD76970B = 1;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
    qword_1E5DD76B678 = *(_QWORD *)v3;
    result = *(unsigned int *)(v3 + 8);
    dword_1E5DD76B680 = result;
  }
  return result;
}

