// RVA 0x7A190  EA 0x1E5DCC7A190  size 8
// name ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ_1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

HLOCAL __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(HLOCAL *a1)
{
  return LocalFree(*a1);
}

