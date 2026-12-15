// RVA 0x336340  size 176 B  kind function
// class -
// symbol sub_1E5DCF36340  category unclassified
// body is Hex-Rays output, unmodified: 00336340.c
// RVA 0x336340  EA 0x1E5DCF36340  size 176
// name sub_1E5DCF36340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF36340(__int64 a1)
{
  unsigned int v2; // eax

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  if ( a1 == (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v2) )
    return 0;
  if ( dword_1E5DD7813A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7813A8);
    if ( dword_1E5DD7813A8 == -1 )
    {
      qword_1E5DD7814F8 = (__int64)sub_1E5DCF21E20(
                                     "client.dll",
                                     "B0 ? 48 83 C4 ? 5B C3 CC CC CC CC CC CC CC 48 89 7C 24 ??");
      sub_1E5DD09BDFC(&dword_1E5DD7813A8);
    }
  }
  return 1;
}

