// RVA 0x49d298  size 60 B  kind function
// class -
// symbol sub_1E5DD09D298  category unclassified
// body is Hex-Rays output, unmodified: 0049d298.c
// RVA 0x49D298  EA 0x1E5DD09D298  size 60
// name sub_1E5DD09D298
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD09D298()
{
  void (**i)(void); // rbx

  for ( i = qword_1E5DD296D30; i < qword_1E5DD296D30; ++i )
  {
    if ( *i )
      (*i)();
  }
}

