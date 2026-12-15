// RVA 0x18a2f0  size 299 B  kind function
// class -
// symbol sub_1E5DCD8A2F0  category unclassified
// body is Hex-Rays output, unmodified: 0018a2f0.c
// RVA 0x18A2F0  EA 0x1E5DCD8A2F0  size 299
// name sub_1E5DCD8A2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8A2F0(__int64 a1, float a2, float a3, float a4)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  void *v6; // rcx
  __int128 v7; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v8[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v9; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-40h]
  _QWORD v11[3]; // [rsp+80h] [rbp-38h] BYREF
  float v12; // [rsp+98h] [rbp-20h]
  float v13; // [rsp+9Ch] [rbp-1Ch]
  float v14; // [rsp+A0h] [rbp-18h]

  if ( qword_1E5DD76B570 )
  {
    v4 = (__int64 *)qword_1E5DD76B570;
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(a1 + v5) );
    *(_QWORD *)&v7 = a1;
    *((_QWORD *)&v7 + 1) = v5;
    v12 = a2;
    v11[0] = 0x7000000000000000LL;
    v13 = a3;
    v11[1] = 0x7000000000000004LL;
    v14 = a4;
    v11[2] = 0x7000000000000008LL;
    v8[0] = 3;
    v8[1] = (unsigned __int64)v11;
    sub_1E5DCC1FBE0((__int64)&v9, &v7, v8);
    sub_1E5DCC384D0(v4 + 4, &v9);
    if ( v10 > 0xF )
    {
      v6 = (void *)v9;
      if ( v10 + 1 >= 0x1000 )
      {
        v6 = *(void **)(v9 - 8);
        if ( (unsigned __int64)(v9 - (_QWORD)v6 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
  }
}

