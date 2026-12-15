// RVA 0x5394  EA 0x1E5DCC05394  size 78
// name ??__E?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_alloc@std@@@?A0x6e02efe5@@@?A0x6e02efe5@@YAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall ____E___Immortalize_impl_V___ExceptionPtr_static_Vbad_alloc_std____A0x6e02efe5____A0x6e02efe5__YAXXZ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct _s_ThrowInfo *a4)
{
  off_1E5DD2F8E68 = &std::bad_alloc::`vftable';
  `anonymous namespace'::_PopulateCppExceptionRecord(
    (_anonymous_namespace_ *)&unk_1E5DD2F8DD0,
    (struct _EXCEPTION_RECORD *)&off_1E5DD2F8E68,
    &_TI2_AVbad_alloc_std__,
    a4);
  return atexit(nullsub_7);
}

