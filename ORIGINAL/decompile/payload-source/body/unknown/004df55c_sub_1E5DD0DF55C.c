// RVA 0x4df55c  size 104 B  kind function
// class -
// symbol sub_1E5DD0DF55C  category unknown
// body is Hex-Rays output, unmodified: 004df55c.c
// RVA 0x4DF55C  EA 0x1E5DD0DF55C  size 104
// name sub_1E5DD0DF55C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DF55C(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // ebx
  int *v5; // rdi
  int v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h]

  if ( a3 > 0 )
  {
    v8 = a3;
    v9 = a4;
    v4 = 0;
    v5 = &v8;
    do
    {
      v5 += 2;
      if ( (unsigned int)sub_1E5DD0EBB20(a1, a2, *(_QWORD *)v5) )
        invalid_parameter_noinfo_noreturn();
      ++v4;
    }
    while ( v4 < v8 );
  }
}

