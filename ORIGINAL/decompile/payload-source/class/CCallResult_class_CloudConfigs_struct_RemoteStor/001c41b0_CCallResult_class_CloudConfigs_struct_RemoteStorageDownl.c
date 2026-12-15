// RVA 0x1c41b0  size 26 B  kind method
// class CCallResult<class CloudConfigs,struct RemoteStorageFileShareResult_t>  vtable slot 0
// symbol CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 001c41b0.c
// RVA 0x1C41B0  EA 0x1E5DCDC41B0  size 26
// name CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall CCallResult_class_CloudConfigs_struct_RemoteStorageDownloadUGCResult_t_::vfunc0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // rax
  __int64 result; // rax

  if ( a4 == a1[2] )
  {
    v4 = (__int64 (__fastcall *)(_QWORD))a1[4];
    a1[2] = 0;
    return v4(a1[3]);
  }
  return result;
}

