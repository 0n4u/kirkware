// RVA 0x32de20  size 244 B  kind function
// class -
// symbol sub_1E5DCF2DE20  category crt-stl
// body is Hex-Rays output, unmodified: 0032de20.c
// RVA 0x32DE20  EA 0x1E5DCF2DE20  size 244
// name sub_1E5DCF2DE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2DE20(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rax
  HMODULE v4; // rax
  __int64 v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]

  if ( dword_1E5DD7813E4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7813E4);
    if ( dword_1E5DD7813E4 == -1 )
    {
      v6 = 0;
      v7 = 5;
      v8 = 15;
      strcpy((char *)&v6, "0x142");
      v5[0] = (__int64)&unk_1E5DD281ED8;
      v5[1] = 9;
      v4 = sub_1E5DCF21BA0("client", v5, (__int64)&v6);
      qword_1E5DD7813B0 = (__int64)v4 + *(int *)((char *)v4 + 1) + 5;
      sub_1E5DD09BDFC(&dword_1E5DD7813E4);
    }
  }
  v2 = (__int64 (__fastcall *)(__int64))qword_1E5DD7813B0;
  if ( !qword_1E5DD7813B0 )
  {
    RaiseException(0xC00000FD, 0, 0, nullptr);
    v2 = (__int64 (__fastcall *)(__int64))qword_1E5DD7813B0;
  }
  return v2(a1);
}

