// RVA 0x32cb00  size 266 B  kind function
// class -
// symbol sub_1E5DCF2CB00  category unclassified
// body is Hex-Rays output, unmodified: 0032cb00.c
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
  unsigned __int64 v6; // rbp
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  const void *v9; // rdx
  size_t v10; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = xmmword_1E5DD76BB00;
  v3 = qword_1E5DD76BAF8;
  result = sub_1E5DCF3BF80(&v11, qword_1E5DD76BAF8, xmmword_1E5DD76BB00, a1);
  if ( v11 == v1 )
  {
    v6 = 0;
    if ( v3 == v1 )
      goto LABEL_17;
    v7 = a1[6];
    v8 = a1[7];
    do
    {
      v9 = a1 + 4;
      if ( v8 > 0xF )
        v9 = (const void *)a1[4];
      v5 = (_QWORD *)(v3 + 32);
      v10 = *(_QWORD *)(v3 + 48);
      if ( *(_QWORD *)(v3 + 56) > 0xFu )
        v5 = (_QWORD *)*v5;
      if ( v10 == v7 )
      {
        if ( v10 )
          LOBYTE(v5) = memcmp(v5, v9, v10) == 0;
        else
          LOBYTE(v5) = 1;
      }
      else
      {
        LOBYTE(v5) = 0;
      }
      result = v6 + 1;
      if ( !(_BYTE)v5 )
        result = v6;
      v3 += 200;
      v6 = result;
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

