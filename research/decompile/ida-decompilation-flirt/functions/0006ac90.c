// RVA 0x6AC90  EA 0x1E5DCC6AC90  size 49
// name sub_1E5DCC6AC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC6AC90(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int result; // eax

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
    sub_1E5DCC64030(1);
  result = Mtx_unlock(v2);
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}

