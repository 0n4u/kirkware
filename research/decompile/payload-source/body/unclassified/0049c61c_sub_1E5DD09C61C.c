// RVA 0x49c61c  size 278 B  kind function
// class -
// symbol sub_1E5DD09C61C  category unclassified
// body is Hex-Rays output, unmodified: 0049c61c.c
// RVA 0x49C61C  EA 0x1E5DD09C61C  size 278
// name sub_1E5DD09C61C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD09C61C()
{
  char v0; // bl
  char v1; // di
  _QWORD *v2; // rax

  if ( !sub_1E5DD09C08C(0) )
    return 0;
  v0 = sub_1E5DD09BF20();
  v1 = 1;
  if ( dword_1E5DD3E41D0 )
  {
    sub_1E5DD09D020(7);
    __debugbreak();
    JUMPOUT(0x1E5DD09C732LL);
  }
  dword_1E5DD3E41D0 = 1;
  if ( sub_1E5DD09BF90() )
  {
    sub_1E5DD09D25C();
    sub_1E5DD09D21C();
    sub_1E5DD09D238();
    if ( !(unsigned int)sub_1E5DD0D967C(&unk_1E5DD1902F0, &unk_1E5DD190330) )
    {
      if ( sub_1E5DD09BF5C() )
      {
        sub_1E5DD0D9644(&unk_1E5DD18FAC8, &unk_1E5DD1902D8);
        dword_1E5DD3E41D0 = 2;
        v1 = 0;
      }
    }
  }
  sub_1E5DD09C1EC(v0);
  if ( v1 )
    return 0;
  v2 = (_QWORD *)sub_1E5DD09D254();
  if ( *v2 )
  {
    if ( sub_1E5DD09C154((__int64)v2) )
      _guard_dispatch_icall_fptr();
  }
  ++dword_1E5DD3E4218;
  return 1;
}

