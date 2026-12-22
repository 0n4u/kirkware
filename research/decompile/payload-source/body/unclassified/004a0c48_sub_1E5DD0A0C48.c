// RVA 0x4a0c48  size 18 B  kind function
// class -
// symbol sub_1E5DD0A0C48  category unclassified
// body is Hex-Rays output, unmodified: 004a0c48.c
// RVA 0x4A0C48  EA 0x1E5DD0A0C48  size 18
// name sub_1E5DD0A0C48
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall **__fastcall sub_1E5DD0A0C48(
        void (__fastcall **a1)(__int64 a1, __int64 a2),
        void (__fastcall *a2)(__int64 a1, __int64 a2)))(__int64 a1, __int64 a2)
{
  a1[1] = a2;
  *a1 = llhttp_set_error_reason;
  return a1;
}

