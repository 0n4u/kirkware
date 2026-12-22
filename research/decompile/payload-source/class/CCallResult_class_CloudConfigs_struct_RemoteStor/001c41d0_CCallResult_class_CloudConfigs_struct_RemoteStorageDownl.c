// RVA 0x1c41d0  size 22 B  kind method
// class CCallResult<class CloudConfigs,struct RemoteStorageFileShareResult_t>  vtable slot 1
// symbol CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 001c41d0.c
// RVA 0x1C41D0  EA 0x1E5DCDC41D0  size 22
// name CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc1(
        _QWORD *a1,
        __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, __int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD))a1[4];
  a1[2] = 0;
  return v2(a1[3], a2, 0);
}

