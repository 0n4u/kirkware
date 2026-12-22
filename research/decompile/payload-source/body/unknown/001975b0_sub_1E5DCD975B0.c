// RVA 0x1975b0  size 97 B  kind function
// class -
// symbol sub_1E5DCD975B0  category unknown
// body is Hex-Rays output, unmodified: 001975b0.c
// RVA 0x1975B0  EA 0x1E5DCD975B0  size 97
// name sub_1E5DCD975B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD975B0()
{
  unsigned int v0; // edx
  __int64 v1; // r8
  __int64 v2; // rcx
  unsigned int v3; // eax
  _DWORD *v4; // rax

  v0 = 0;
  v1 = qword_1E5DD76B658;
  v2 = qword_1E5DD76B650;
  if ( qword_1E5DD76B650 != qword_1E5DD76B658 )
  {
    do
    {
      v3 = *(_DWORD *)(v2 + 412);
      if ( v3 <= v0 )
        v3 = v0;
      v2 += 416;
      v0 = v3;
    }
    while ( v2 != qword_1E5DD76B658 );
    if ( qword_1E5DD76B650 != qword_1E5DD76B658 )
    {
      v4 = (_DWORD *)(qword_1E5DD76B650 + 412);
      do
      {
        if ( !*v4 )
          *v4 = ++v0;
        v4 += 104;
      }
      while ( v4 - 103 != (_DWORD *)v1 );
    }
  }
}

