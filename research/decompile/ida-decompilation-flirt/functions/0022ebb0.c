// RVA 0x22EBB0  EA 0x1E5DCE2EBB0  size 5
// name ?disable@guard@?$cached@H@__crt_cached_ptd_host@@QEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __crt_cached_ptd_host::cached<int>::guard::disable(__int64 a1)
{
  *(_BYTE *)(a1 + 16) = 0;
}

