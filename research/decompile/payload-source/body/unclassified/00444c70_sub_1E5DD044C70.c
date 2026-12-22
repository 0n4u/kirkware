// RVA 0x444c70  size 94 B  kind function
// class -
// symbol sub_1E5DD044C70  category unclassified
// body is Hex-Rays output, unmodified: 00444c70.c
// RVA 0x444C70  EA 0x1E5DD044C70  size 94
// name sub_1E5DD044C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD044C70(__int64 a1, const char *a2)
{
  const char *v2; // rbx
  int v4; // eax
  int v5; // eax

  v2 = "undefined";
  if ( a2 )
    v2 = a2;
  v4 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v4, (int)"libpng error: %s", v2);
  v5 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v5, (int)"\n");
  sub_1E5DD0450C0(a1, 1);
}

