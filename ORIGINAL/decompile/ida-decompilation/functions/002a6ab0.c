// RVA 0x2A6AB0  EA 0x1E5DCEA6AB0  size 66
// name sub_1E5DCEA6AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEA6AB0(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1);
  if ( v1 != (_QWORD)xmmword_1E5DD76B830 )
  {
    sub_1E5DD16B4D0(v1, v1 + 8, xmmword_1E5DD76B830 - (v1 + 8));
    *(_QWORD *)&xmmword_1E5DD76B830 = xmmword_1E5DD76B830 - 8;
  }
}

