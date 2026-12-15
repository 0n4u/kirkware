// RVA 0x4bd2e8  size 259 B  kind function
// class -
// symbol sub_1E5DD0BD2E8  category unclassified
// body is Hex-Rays output, unmodified: 004bd2e8.c
// RVA 0x4BD2E8  EA 0x1E5DD0BD2E8  size 259
// name sub_1E5DD0BD2E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0BD2E8(
        void **a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        ULONG_PTR a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        unsigned __int8 a11)
{
  void *v11; // rcx
  struct _CONTEXT *ContextRecord; // rax
  void *v13; // rdx
  struct _UNWIND_HISTORY_TABLE *HistoryTable; // [rsp+28h] [rbp-99h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-91h] BYREF

  ExceptionRecord = *(EXCEPTION_RECORD *)byte_1E5DD1F4160;
  v11 = *a1;
  ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)sub_1E5DD0C0738;
  ExceptionRecord.ExceptionInformation[2] = a5;
  ExceptionRecord.ExceptionInformation[3] = a7;
  ExceptionRecord.ExceptionInformation[5] = a6;
  ExceptionRecord.ExceptionInformation[7] = a11;
  HistoryTable = *(struct _UNWIND_HISTORY_TABLE **)(a10 + 64);
  ContextRecord = *(struct _CONTEXT **)(a10 + 40);
  ExceptionRecord.ExceptionInformation[1] = a4;
  ExceptionRecord.ExceptionInformation[4] = a3;
  ExceptionRecord.ExceptionInformation[6] = a2;
  v13 = *(void **)a10;
  ExceptionRecord.ExceptionInformation[8] = 429065504;
  RtlUnwindEx(v11, v13, &ExceptionRecord, nullptr, ContextRecord, HistoryTable);
}

