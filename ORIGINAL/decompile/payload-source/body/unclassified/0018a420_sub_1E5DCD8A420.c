// RVA 0x18a420  size 210 B  kind function
// class -
// symbol sub_1E5DCD8A420  category unclassified
// body is Hex-Rays output, unmodified: 0018a420.c
// RVA 0x18A420  EA 0x1E5DCD8A420  size 210
// name sub_1E5DCD8A420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8A420(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  void *v3; // rcx
  unsigned __int64 v4[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v5; // [rsp+40h] [rbp-48h] BYREF
  __int128 v6; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp-20h]

  if ( qword_1E5DD76B570 )
  {
    v1 = (__int64 *)qword_1E5DD76B570;
    v2 = -1;
    do
      ++v2;
    while ( *(_BYTE *)(a1 + v2) );
    v4[0] = 0;
    v4[1] = 0;
    *(_QWORD *)&v5 = a1;
    *((_QWORD *)&v5 + 1) = v2;
    sub_1E5DCC1FBE0((__int64)&v6, &v5, v4);
    sub_1E5DCC384D0(v1 + 4, &v6);
    if ( v7 > 0xF )
    {
      v3 = (void *)v6;
      if ( v7 + 1 >= 0x1000 )
      {
        v3 = *(void **)(v6 - 8);
        if ( (unsigned __int64)(v6 - (_QWORD)v3 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v3);
    }
  }
}

