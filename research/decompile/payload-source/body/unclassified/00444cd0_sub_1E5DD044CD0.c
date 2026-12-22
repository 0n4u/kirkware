// RVA 0x444cd0  size 47 B  kind function
// class -
// symbol sub_1E5DD044CD0  category unclassified
// body is Hex-Rays output, unmodified: 00444cd0.c
// RVA 0x444CD0  EA 0x1E5DD044CD0  size 47
// name sub_1E5DD044CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD044CD0(__int64 a1, const char *a2)
{
  void (*v4)(void); // rax

  if ( a1 )
  {
    v4 = *(void (**)(void))(a1 + 280);
    if ( v4 )
      v4();
  }
  sub_1E5DD044C70(a1, a2);
}

