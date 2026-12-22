// RVA 0x4aab70  size 70 B  kind function
// class -
// symbol sub_1E5DD0AAB70  category unclassified
// body is Hex-Rays output, unmodified: 004aab70.c
// RVA 0x4AAB70  EA 0x1E5DD0AAB70  size 70
// name sub_1E5DD0AAB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0AAB70(_QWORD *lpParameter)
{
  DWORD ThreadId; // [rsp+40h] [rbp+8h] BYREF

  if ( !lpParameter[186] )
    lpParameter[186] = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DD0A70C0, lpParameter, 0, &ThreadId);
}

