// RVA 0x4bdb64  size 535 B  kind function
// class -
// symbol __C_specific_handler  category unclassified
// body is Hex-Rays output, unmodified: 004bdb64.c
// RVA 0x4BDB64  EA 0x1E5DD0BDB64  size 535
// name __C_specific_handler
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  DWORD64 ImageBase; // r12
  DWORD *HandlerData; // rbx
  unsigned __int64 v10; // r14
  DWORD ScopeIndex; // edi
  int v12; // eax
  unsigned __int64 v14; // rbp
  DWORD i; // edx
  __int64 v16; // rcx
  DWORD v17; // r8d
  _QWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF

  sub_1E5DD0C16E4(ContextRecord);
  ImageBase = DispatcherContext->ImageBase;
  HandlerData = (DWORD *)DispatcherContext->HandlerData;
  v10 = DispatcherContext->ControlPc - ImageBase;
  ScopeIndex = DispatcherContext->ScopeIndex;
  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    v14 = DispatcherContext->TargetIp - ImageBase;
    while ( 1 )
    {
      v17 = *HandlerData;
      if ( ScopeIndex >= *HandlerData )
        break;
      if ( v10 >= HandlerData[4 * ScopeIndex + 1] && v10 < HandlerData[4 * ScopeIndex + 2] )
      {
        if ( (ExceptionRecord->ExceptionFlags & 0x20) != 0 )
        {
          for ( i = 0; i < v17; ++i )
          {
            if ( v14 >= HandlerData[4 * i + 1]
              && v14 < HandlerData[4 * i + 2]
              && HandlerData[4 * i + 4] == HandlerData[4 * ScopeIndex + 4]
              && HandlerData[4 * i + 3] == HandlerData[4 * ScopeIndex + 3] )
            {
              break;
            }
          }
          if ( i != *HandlerData )
            return ExceptionContinueSearch;
        }
        v16 = 2LL * ScopeIndex;
        if ( HandlerData[4 * ScopeIndex + 4] )
        {
          if ( v14 == HandlerData[4 * ScopeIndex + 4] && (ExceptionRecord->ExceptionFlags & 0x20) != 0 )
            return ExceptionContinueSearch;
        }
        else
        {
          DispatcherContext->ScopeIndex = ScopeIndex + 1;
          LOBYTE(v16) = 1;
          ((void (__fastcall *)(__int64, void *))(ImageBase + HandlerData[4 * ScopeIndex + 3]))(v16, EstablisherFrame);
        }
      }
      ++ScopeIndex;
    }
  }
  else
  {
    v18[0] = ExceptionRecord;
    v18[1] = ContextRecord;
    while ( ScopeIndex < *HandlerData )
    {
      if ( v10 >= HandlerData[4 * ScopeIndex + 1]
        && v10 < HandlerData[4 * ScopeIndex + 2]
        && HandlerData[4 * ScopeIndex + 4] )
      {
        if ( HandlerData[4 * ScopeIndex + 3] == 1 )
          goto LABEL_10;
        v12 = ((__int64 (__fastcall *)(_QWORD *, void *))(ImageBase + HandlerData[4 * ScopeIndex + 3]))(
                v18,
                EstablisherFrame);
        if ( v12 < 0 )
          return ExceptionContinueExecution;
        if ( v12 > 0 )
        {
LABEL_10:
          if ( ExceptionRecord->ExceptionCode == -529697949 && sub_1E5DD0BDA00 )
          {
            if ( (unsigned int)sub_1E5DD1647F0(&off_1E5DD1F41F8) )
              sub_1E5DD0BDA00((__int64)ExceptionRecord);
          }
          sub_1E5DD0C16B0(ImageBase + HandlerData[4 * ScopeIndex + 4], EstablisherFrame, 1);
          RtlUnwindEx(
            EstablisherFrame,
            (PVOID)(ImageBase + HandlerData[4 * ScopeIndex + 4]),
            ExceptionRecord,
            (PVOID)ExceptionRecord->ExceptionCode,
            DispatcherContext->ContextRecord,
            DispatcherContext->HistoryTable);
          nullsub_2();
        }
      }
      ++ScopeIndex;
    }
  }
  return ExceptionContinueSearch;
}

