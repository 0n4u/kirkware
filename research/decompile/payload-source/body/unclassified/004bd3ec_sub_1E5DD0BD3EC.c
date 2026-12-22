// RVA 0x4bd3ec  size 287 B  kind function
// class -
// symbol sub_1E5DD0BD3EC  category unclassified
// body is Hex-Rays output, unmodified: 004bd3ec.c
// RVA 0x4BD3EC  EA 0x1E5DD0BD3EC  size 287
// name sub_1E5DD0BD3EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0BD3EC(
        void **a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        unsigned __int8 a11)
{
  ULONG_PTR v12; // rcx
  ULONG_PTR v13; // r8
  struct _CONTEXT *ContextRecord; // rax
  void *v15; // rcx
  void *v16; // rdx
  struct _UNWIND_HISTORY_TABLE *HistoryTable; // [rsp+28h] [rbp-99h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-91h] BYREF

  *(_OWORD *)&ExceptionRecord.ExceptionCode = unk_1E5DD1F40C0;
  *(_OWORD *)&ExceptionRecord.ExceptionAddress = unk_1E5DD1F40D0;
  ExceptionRecord.ExceptionInformation[1] = unk_1E5DD1F40E8;
  ExceptionRecord.ExceptionInformation[5] = unk_1E5DD1F4108;
  ExceptionRecord.ExceptionInformation[6] = unk_1E5DD1F4110;
  memset(&ExceptionRecord.ExceptionInformation[8], 0, 56);
  ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)sub_1E5DD0C0924;
  ExceptionRecord.ExceptionInformation[2] = a5;
  ExceptionRecord.ExceptionInformation[4] = a3;
  ExceptionRecord.ExceptionInformation[3] = a7;
  ExceptionRecord.ExceptionInformation[7] = a11;
  v12 = *(_QWORD *)(a10 + 8) + *(_QWORD *)(a9 + 24);
  v13 = *(_QWORD *)(a10 + 8) + *(_QWORD *)(a9 + 32);
  ExceptionRecord.ExceptionInformation[11] = a8;
  HistoryTable = *(struct _UNWIND_HISTORY_TABLE **)(a10 + 64);
  ContextRecord = *(struct _CONTEXT **)(a10 + 40);
  ExceptionRecord.ExceptionInformation[1] = a4;
  ExceptionRecord.ExceptionInformation[5] = v12;
  v15 = *a1;
  ExceptionRecord.ExceptionInformation[6] = a2;
  v16 = *(void **)a10;
  ExceptionRecord.ExceptionInformation[9] = v13;
  ExceptionRecord.ExceptionInformation[8] = 429065504;
  RtlUnwindEx(v15, v16, &ExceptionRecord, nullptr, ContextRecord, HistoryTable);
}

