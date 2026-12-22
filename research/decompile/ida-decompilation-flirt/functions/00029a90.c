// RVA 0x29A90  EA 0x1E5DCC29A90  size 8
// name ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return Mtx_unlock(*a1);
}

