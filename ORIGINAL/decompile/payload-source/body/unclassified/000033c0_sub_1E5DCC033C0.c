// RVA 0x33c0  size 95 B  kind function
// class -
// symbol sub_1E5DCC033C0  category unclassified
// body is Hex-Rays output, unmodified: 000033c0.c
// RVA 0x33C0  EA 0x1E5DCC033C0  size 95
// name sub_1E5DCC033C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC033C0()
{
  DWORD v0; // edi
  DWORD LastError; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h]

  v0 = TlsAlloc();
  if ( v0 == -1 )
  {
    LastError = GetLastError();
    v3 = sub_1E5DCCD6340();
    if ( LastError )
      sub_1E5DCCD6310(&LastError, &unk_1E5DD267C10);
  }
  dword_1E5DD76E6FC = v0;
  return sub_1E5DD09C278(sub_1E5DD18AFA0);
}

