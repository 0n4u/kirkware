// RVA 0x11E060  EA 0x1E5DCD1E060  size 64
// name sub_1E5DCD1E060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD1E060(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a1 + 32) = a1;
  if ( (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v3 = *(_QWORD *)((*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFCuLL) + 16);
    LODWORD(v2) = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 48), 0xFFFFFFFF);
    if ( (_DWORD)v2 == 1 )
      LODWORD(v2) = sub_1E5DCCD7560(v3);
  }
  return v2;
}

