// RVA 0x333290  size 251 B  kind function
// class -
// symbol sub_1E5DCF33290  category unclassified
// body is Hex-Rays output, unmodified: 00333290.c
// RVA 0x333290  EA 0x1E5DCF33290  size 251
// name sub_1E5DCF33290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF33290(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // rbx
  _QWORD *v7; // rdx
  char *v8; // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    qword_1E5DD40AA48();
    v3 = xmmword_1E5DD76BAB8;
    result = *(int *)(a1 + 16);
    v4 = *(int *)(a1 + 28);
    v9[0] = result;
    v9[1] = v4;
    if ( (_QWORD)xmmword_1E5DD76BAB8 == *((_QWORD *)&xmmword_1E5DD76BAB8 + 1) )
    {
      result = sub_1E5DCF3DC90(v4, xmmword_1E5DD76BAB8, v9);
      v5 = (_QWORD *)xmmword_1E5DD76BAB8;
    }
    else
    {
      *(_QWORD *)xmmword_1E5DD76BAB8 = result;
      *(_QWORD *)(v3 + 8) = v4;
      v5 = (_QWORD *)(xmmword_1E5DD76BAB8 + 16);
      *(_QWORD *)&xmmword_1E5DD76BAB8 = xmmword_1E5DD76BAB8 + 16;
    }
    v6 = (_QWORD *)qword_1E5DD76BAB0;
    if ( (_QWORD *)qword_1E5DD76BAB0 != v5 )
    {
      v7 = v5;
      v8 = (char *)(qword_1E5DD76BAB0 + 16);
      do
      {
        result = *v6 - *(int *)(a1 + 16);
        if ( result < 0 )
          result = *(int *)(a1 + 16) - *v6;
        if ( result > 128 )
        {
          result = (__int64)memmove(v6, v8, (char *)v5 - v8);
          v7 = (_QWORD *)(xmmword_1E5DD76BAB8 - 16);
          *(_QWORD *)&xmmword_1E5DD76BAB8 = xmmword_1E5DD76BAB8 - 16;
        }
        v6 += 2;
        v8 += 16;
        v5 = v7;
      }
      while ( v6 != v7 );
    }
  }
  else
  {
    if ( qword_1E5DD76BAB0 != (_QWORD)xmmword_1E5DD76BAB8 )
      *(_QWORD *)&xmmword_1E5DD76BAB8 = qword_1E5DD76BAB0;
    return qword_1E5DD40AA48();
  }
  return result;
}

