// RVA 0x18a8c0  size 245 B  kind function
// class -
// symbol sub_1E5DCD8A8C0  category unclassified
// body is Hex-Rays output, unmodified: 0018a8c0.c
// RVA 0x18A8C0  EA 0x1E5DCD8A8C0  size 245
// name sub_1E5DCD8A8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCD8A8C0(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rbx
  _OWORD *result; // rax
  void *v5; // rcx
  __int128 v6; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v7[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp-48h] BYREF
  int v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+64h] [rbp-34h]
  __int128 v11; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp-18h]

  if ( qword_1E5DD76B568 )
  {
    v3 = (__int64 *)qword_1E5DD76B568;
    *(_QWORD *)&v6 = "\tnet.ReadUInt({})\n\t--> {}";
    *((_QWORD *)&v6 + 1) = 25;
    v9 = a2;
    v8[0] = 0x2000000000000000LL;
    v10 = a3;
    v8[1] = 0x2000000000000004LL;
    v7[0] = 2;
    v7[1] = (unsigned __int64)v8;
    sub_1E5DCC1FBE0((__int64)&v11, &v6, v7);
    result = sub_1E5DCC384D0(v3 + 4, &v11);
    if ( v12 > 0xF )
    {
      v5 = (void *)v11;
      if ( v12 + 1 >= 0x1000 )
      {
        v5 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return (_OWORD *)operator_delete(v5);
    }
  }
  return result;
}

