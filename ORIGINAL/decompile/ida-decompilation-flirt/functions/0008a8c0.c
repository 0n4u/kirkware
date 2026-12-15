// RVA 0x8A8C0  EA 0x1E5DCC8A8C0  size 73
// name ?do_compare@?$collate@D@std@@MEBAHPEBD000@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::collate<char>::do_compare(
        const _Collvec *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        char *a5)
{
  int v5; // ecx

  v5 = Strcoll(a2, a3, a4, a5, a1 + 1);
  if ( v5 >= 0 )
    return v5 != 0;
  else
    return 0xFFFFFFFFLL;
}

