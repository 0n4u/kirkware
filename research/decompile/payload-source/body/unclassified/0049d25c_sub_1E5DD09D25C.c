// RVA 0x49d25c  size 60 B  kind function
// class -
// symbol sub_1E5DD09D25C  category unclassified
// body is Hex-Rays output, unmodified: 0049d25c.c
// RVA 0x49D25C  EA 0x1E5DD09D25C  size 60
// name sub_1E5DD09D25C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD09D25C()
{
  void (**i)(void); // rbx

  for ( i = qword_1E5DD296D20; i < qword_1E5DD296D20; ++i )
  {
    if ( *i )
      (*i)();
  }
}

