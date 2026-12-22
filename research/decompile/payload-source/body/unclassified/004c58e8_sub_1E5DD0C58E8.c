// RVA 0x4c58e8  size 86 B  kind function
// class -
// symbol sub_1E5DD0C58E8  category unclassified
// body is Hex-Rays output, unmodified: 004c58e8.c
// RVA 0x4C58E8  EA 0x1E5DD0C58E8  size 86
// name sub_1E5DD0C58E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD0C58E8(_BYTE *lpThreadParameter)
{
  DWORD LastError; // eax
  unsigned int v3; // eax

  if ( !lpThreadParameter )
  {
    LastError = GetLastError();
    ExitThread(LastError);
  }
  *(_QWORD *)(sub_1E5DD0DE8B8() + 960) = lpThreadParameter;
  if ( (unsigned int)sub_1E5DD0E317C() == 2 )
    lpThreadParameter[32] = (unsigned int)sub_1E5DD0E2E14(1) == 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD))lpThreadParameter)(*((_QWORD *)lpThreadParameter + 1));
  sub_1E5DD0C5AF8(v3);
}

