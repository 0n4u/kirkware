// RVA 0x58C4A0  EA 0x1E5DD18C4A0  size 142
// name sub_1E5DD18C4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18C4A0()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76B840;
  if ( qword_1E5DD76B840 )
  {
    if ( (unsigned __int64)(8 * ((*((_QWORD *)&xmmword_1E5DD76B848 + 1) - qword_1E5DD76B840) >> 3)) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD76B840 - 8);
      if ( (unsigned __int64)(qword_1E5DD76B840 - (_QWORD)v0 - 8) > 0x1F )
      {
        sub_1E5DD0C2024();
        JUMPOUT(0x1E5DD18C52DLL);
      }
    }
    sub_1E5DD09C290(v0);
    qword_1E5DD76B840 = 0;
    xmmword_1E5DD76B848 = 0;
  }
}

