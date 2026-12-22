// RVA 0x2A6B40  EA 0x1E5DCEA6B40  size 229
// name sub_1E5DCEA6B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCEA6B40(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v6; // rax

  v2 = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1);
  v3 = *a1;
  if ( v2 == (_QWORD)xmmword_1E5DD76B830 )
  {
    if ( sub_1E5DD09F6C0(qword_1E5DD76B810, xmmword_1E5DD76B818, v3) == (_QWORD)xmmword_1E5DD76B818 )
    {
      sub_1E5DCEA6A40(a1);
      return "priority";
    }
    else
    {
      v6 = sub_1E5DD09F6C0(qword_1E5DD76B810, xmmword_1E5DD76B818, *a1);
      if ( v6 != (_QWORD)xmmword_1E5DD76B818 )
      {
        sub_1E5DD16B4D0(v6, v6 + 8, xmmword_1E5DD76B818 - (v6 + 8));
        *(_QWORD *)&xmmword_1E5DD76B818 = xmmword_1E5DD76B818 - 8;
      }
      return "natural";
    }
  }
  else
  {
    v4 = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, v3);
    if ( v4 != (_QWORD)xmmword_1E5DD76B830 )
    {
      sub_1E5DD16B4D0(v4, v4 + 8, xmmword_1E5DD76B830 - (v4 + 8));
      *(_QWORD *)&xmmword_1E5DD76B830 = xmmword_1E5DD76B830 - 8;
    }
    sub_1E5DCEA6940(a1);
    return "friend";
  }
}

