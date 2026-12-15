// RVA 0x3ac4e0  size 430 B  kind function
// class -
// symbol sub_1E5DCFAC4E0  category unclassified
// body is Hex-Rays output, unmodified: 003ac4e0.c
// RVA 0x3AC4E0  EA 0x1E5DCFAC4E0  size 430
// name sub_1E5DCFAC4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC4E0(__int64 a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _BYTE *v10; // rcx
  __int64 v11; // rdi
  _BYTE *v12; // rsi
  _QWORD *v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  result = ((__int64 (*)(void))sub_1E5DCFADB30)();
  if ( (_DWORD)result
    && ((sub_1E5DCFAC350((__int64)a2), v7 = sub_1E5DCFDD4E0(a2 + 27, a1), (_BYTE)v7 == 7)
     || v7
     && ((v8 = sub_1E5DCFDDE10(a2 + 27, a1), (_BYTE)v8 == 7)
      || v8 && ((v9 = sub_1E5DCFDEBD0(a2 + 27, a1), (_BYTE)v9 == 7) || v9))
     || (a2[36] = a1, a2[20] = a2 + 27, result = sub_1E5DCFADB30(a2 + 27, a2, (unsigned int)a3), (_DWORD)result)) )
  {
    sub_1E5DCFAC350((__int64)a2);
    return 2;
  }
  else if ( a3 >= 0 )
  {
    if ( a3 > 0 && (_WORD)a3 )
    {
      sub_1E5DCFAC350((__int64)a2);
      return 6;
    }
    else
    {
      v10 = (_BYTE *)a2[38];
      if ( !v10
        || (v11 = a2[37]) == 0
        || ((*v10 - 73) & 0xDF) != 0
        || ((v10[1] - 83) & 0xDF) != 0
        || ((v10[2] - 79) & 0xDF) != 0
        || (v12 = v10 + 3, (unsigned int)sub_1E5DD16BEE0(v10 + 3, "10646"))
        && ((unsigned int)sub_1E5DD16BEE0(v12, "8859") || (unsigned int)sub_1E5DD16BEE0(v11, "1"))
        && ((unsigned int)sub_1E5DD16BEE0(v12, "646.1991") || (unsigned int)sub_1E5DD16BEE0(v11, "IRV")) )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0x10003756E6963LL;
      }
      v13 = a2;
      return sub_1E5DCF75220((int *)&unk_1E5DD19B930, 0, (__int64 *)&v13, nullptr);
    }
  }
  return result;
}

