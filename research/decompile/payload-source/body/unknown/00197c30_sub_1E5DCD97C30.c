// RVA 0x197c30  size 186 B  kind function
// class -
// symbol sub_1E5DCD97C30  category unknown
// body is Hex-Rays output, unmodified: 00197c30.c
// RVA 0x197C30  EA 0x1E5DCD97C30  size 186
// name sub_1E5DCD97C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD97C30(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 result; // rax
  void *v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  char v9; // [rsp+50h] [rbp-18h]

  sub_1E5DCC0F400((__int64)&v7, a1);
  v9 = a2;
  v4 = qword_1E5DD76B618;
  if ( qword_1E5DD76B618 == qword_1E5DD76B620 )
  {
    sub_1E5DCDB00C0(v3, qword_1E5DD76B618, &v7);
    result = *((_QWORD *)&v8 + 1);
  }
  else
  {
    *(_OWORD *)qword_1E5DD76B618 = v7;
    *(_OWORD *)(v4 + 16) = v8;
    result = 15;
    LOBYTE(v7) = 0;
    *(_BYTE *)(v4 + 32) = a2;
    qword_1E5DD76B618 += 40;
  }
  if ( result > 0xF )
  {
    v6 = (void *)v7;
    if ( result + 1 >= 0x1000 )
    {
      v6 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v6);
  }
  return result;
}

