// RVA 0x32CB00  EA 0x1E5DCF2CB00  size 266
// name sub_1E5DCF2CB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF2CB00(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  unsigned __int64 result; // rax
  _QWORD *v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rbp
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = xmmword_1E5DD76BB00;
  v3 = qword_1E5DD76BAF8;
  result = sub_1E5DCF3BF80(&v12, qword_1E5DD76BAF8, xmmword_1E5DD76BB00, a1);
  if ( v12 == v1 )
  {
    v7 = 0;
    if ( v3 == v1 )
      goto LABEL_17;
    v8 = a1[6];
    v9 = a1[7];
    do
    {
      v10 = a1 + 4;
      if ( v9 > 0xF )
        v10 = (_QWORD *)a1[4];
      v5 = (_QWORD *)(v3 + 32);
      v11 = *(_QWORD *)(v3 + 48);
      if ( *(_QWORD *)(v3 + 56) > 0xFu )
        v5 = (_QWORD *)*v5;
      if ( v11 == v8 )
      {
        if ( v11 )
          LOBYTE(v5) = (unsigned int)sub_1E5DD16BBF0(v5, v10, v11, v6) == 0;
        else
          LOBYTE(v5) = 1;
      }
      else
      {
        LOBYTE(v5) = 0;
      }
      result = v7 + 1;
      if ( !(_BYTE)v5 )
        result = v7;
      v3 += 200;
      v7 = result;
    }
    while ( v3 != v1 );
    if ( result < 0x32 )
    {
LABEL_17:
      if ( v1 == *((_QWORD *)&xmmword_1E5DD76BB00 + 1) )
      {
        return sub_1E5DCF3DE20(v5, v1, a1);
      }
      else
      {
        result = sub_1E5DCF3E860(v5, v1, a1);
        *(_QWORD *)&xmmword_1E5DD76BB00 = xmmword_1E5DD76BB00 + 200;
      }
    }
  }
  return result;
}

