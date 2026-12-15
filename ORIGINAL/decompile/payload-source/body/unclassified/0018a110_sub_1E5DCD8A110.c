// RVA 0x18a110  size 226 B  kind function
// class -
// symbol sub_1E5DCD8A110  category unclassified
// body is Hex-Rays output, unmodified: 0018a110.c
// RVA 0x18A110  EA 0x1E5DCD8A110  size 226
// name sub_1E5DCD8A110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD8A110(__int64 a1, float a2)
{
  __int64 *v2; // rbx
  _OWORD *result; // rax
  void *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-68h] BYREF
  float v6; // [rsp+38h] [rbp-60h]
  __int128 v7; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v8[2]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v9; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  if ( qword_1E5DD76B570 )
  {
    v2 = (__int64 *)qword_1E5DD76B570;
    *(_QWORD *)&v7 = "net.WriteFloat({})";
    *((_QWORD *)&v7 + 1) = 18;
    v6 = a2;
    v5 = 0x7000000000000000LL;
    v8[0] = 1;
    v8[1] = (unsigned __int64)&v5;
    sub_1E5DCC1FBE0((__int64)&v9, &v7, v8);
    result = sub_1E5DCC384D0(v2 + 4, &v9);
    if ( v10 > 0xF )
    {
      v4 = (void *)v9;
      if ( v10 + 1 >= 0x1000 )
      {
        v4 = *(void **)(v9 - 8);
        if ( (unsigned __int64)(v9 - (_QWORD)v4 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return (_OWORD *)operator_delete(v4);
    }
  }
  return result;
}

