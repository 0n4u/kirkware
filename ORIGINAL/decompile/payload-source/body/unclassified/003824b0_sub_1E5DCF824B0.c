// RVA 0x3824b0  size 189 B  kind function
// class -
// symbol sub_1E5DCF824B0  category unclassified
// body is Hex-Rays output, unmodified: 003824b0.c
// RVA 0x3824B0  EA 0x1E5DCF824B0  size 189
// name sub_1E5DCF824B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF824B0(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rbp
  char *v5; // r14
  void (*v6)(void); // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = (__int64 *)(a1 + 32);
    v3 = 87;
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 152LL);
    v5 = (char *)&off_1E5DD195B40 - a1;
    do
    {
      if ( *v2 )
      {
        v6 = *((void (**)(void))*(&off_1E5DD1947A0 + *(int *)(*(__int64 *)((char *)v2 + (_QWORD)v5 - 32) + 4)) + 4);
        if ( v6 )
          v6();
        sub_1E5DCF7CD10(v4, *v2);
        *v2 = 0;
      }
      ++v2;
      --v3;
    }
    while ( v3 );
    return sub_1E5DCF7CD10(v4, a1);
  }
  return result;
}

