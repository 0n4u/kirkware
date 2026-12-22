// RVA 0x44dd20  size 131 B  kind function
// class -
// symbol sub_1E5DD04DD20  category unclassified
// body is Hex-Rays output, unmodified: 0044dd20.c
// RVA 0x44DD20  EA 0x1E5DD04DD20  size 131
// name sub_1E5DD04DD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD04DD20(__int64 a1, size_t a2)
{
  __int64 (*v5)(void); // rax
  void *v6; // rax
  void *v7; // rbx

  if ( !a1 )
    return nullptr;
  if ( !a2
    || ((v5 = *(__int64 (**)(void))(a1 + 1040)) == nullptr ? (v6 = (void *)sub_1E5DD0CB000(a2)) : (v6 = (void *)v5()),
        (v7 = v6) == nullptr) )
  {
    sub_1E5DD044CD0(a1, "Out of memory");
  }
  memset(v6, 0, a2);
  return v7;
}

