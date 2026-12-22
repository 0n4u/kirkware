// RVA 0x49bf20  size 57 B  kind function
// class -
// symbol sub_1E5DD09BF20  category unclassified
// body is Hex-Rays output, unmodified: 0049bf20.c
// RVA 0x49BF20  EA 0x1E5DD09BF20  size 57
// name sub_1E5DD09BF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD09BF20()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)sub_1E5DD09D008() )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&qword_1E5DD3E41D8, (signed __int64)StackBase, 0);
      if ( !v1 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}

