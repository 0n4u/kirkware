// RVA 0x169F30  EA 0x1E5DCD69F30  size 8
// name ??$?RUTlsDtorNode@@@__crt_internal_free_policy@@QEBAXQEBUTlsDtorNode@@@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall __crt_internal_free_policy::operator()<TlsDtorNode>(__int64 a1, void *a2)
{
  return j__free_base(a2);
}

