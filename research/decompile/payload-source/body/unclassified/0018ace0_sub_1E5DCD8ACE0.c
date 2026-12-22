// RVA 0x18ace0  size 226 B  kind function
// class -
// symbol sub_1E5DCD8ACE0  category unclassified
// body is Hex-Rays output, unmodified: 0018ace0.c
// RVA 0x18ACE0  EA 0x1E5DCD8ACE0  size 226
// name sub_1E5DCD8ACE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD8ACE0(__int64 a1, double a2)
{
  __int64 *v2; // rbx
  _OWORD *result; // rax
  void *v4; // rcx
  _QWORD v5[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v6; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v7[2]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v8; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  if ( qword_1E5DD76B568 )
  {
    v2 = (__int64 *)qword_1E5DD76B568;
    *(_QWORD *)&v6 = "\tnet.ReadDouble()\n\t--> {}";
    *((_QWORD *)&v6 + 1) = 25;
    *(double *)&v5[1] = a2;
    v5[0] = 0x8000000000000000uLL;
    v7[0] = 1;
    v7[1] = (unsigned __int64)v5;
    sub_1E5DCC1FBE0((__int64)&v8, &v6, v7);
    result = sub_1E5DCC384D0(v2 + 4, &v8);
    if ( v9 > 0xF )
    {
      v4 = (void *)v8;
      if ( v9 + 1 >= 0x1000 )
      {
        v4 = *(void **)(v8 - 8);
        if ( (unsigned __int64)(v8 - (_QWORD)v4 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return (_OWORD *)operator_delete(v4);
    }
  }
  return result;
}

