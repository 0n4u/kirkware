// RVA 0x2a6b40  size 229 B  kind function
// class -
// symbol StepPlayerTag  category cheat  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 002a6b40.c
// RVA 0x2A6B40  EA 0x1E5DCEA6B40  size 229
// name StepPlayerTag
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall StepPlayerTag(_QWORD *a1)
{
  __int64 trivial_8; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v6; // rax

  trivial_8 = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1);
  v3 = *a1;
  if ( trivial_8 == (_QWORD)xmmword_1E5DD76B830 )
  {
    if ( _std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, v3) == (_QWORD)xmmword_1E5DD76B818 )
    {
      StepPlayerTag_AppendToPriority(a1);
      return "priority";
    }
    else
    {
      v6 = _std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, *a1);
      if ( v6 != (_QWORD)xmmword_1E5DD76B818 )
      {
        memmove((void *)v6, (const void *)(v6 + 8), xmmword_1E5DD76B818 - (v6 + 8));
        *(_QWORD *)&xmmword_1E5DD76B818 = xmmword_1E5DD76B818 - 8;
      }
      return "natural";
    }
  }
  else
  {
    v4 = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, v3);
    if ( v4 != (_QWORD)xmmword_1E5DD76B830 )
    {
      memmove((void *)v4, (const void *)(v4 + 8), xmmword_1E5DD76B830 - (v4 + 8));
      *(_QWORD *)&xmmword_1E5DD76B830 = xmmword_1E5DD76B830 - 8;
    }
    StepPlayerTag_AppendToFriends(a1);
    return "friend";
  }
}

