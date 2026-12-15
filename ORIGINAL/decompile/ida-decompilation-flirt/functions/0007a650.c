// RVA 0x7A650  EA 0x1E5DCC7A650  size 8
// name ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ_3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_QWORD *a1)
{
  return _std_fs_close_handle_0(*a1);
}

