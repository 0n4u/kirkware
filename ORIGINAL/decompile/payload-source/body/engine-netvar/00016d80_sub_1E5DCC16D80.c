// RVA 0x16d80  size 329 B  kind function
// class -
// symbol sub_1E5DCC16D80  category engine-netvar
// body is Hex-Rays output, unmodified: 00016d80.c
// RVA 0x16D80  EA 0x1E5DCC16D80  size 329
// name sub_1E5DCC16D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC16D80(char a1, float a2, float a3)
{
  __int64 v4; // rbx

  v4 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E350 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E350);
    if ( dword_1E5DD76E350 == -1 )
    {
      qword_1E5DD76E338 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_interp");
      sub_1E5DD09BDFC(&dword_1E5DD76E350);
    }
  }
  if ( dword_1E5DD76E348 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v4) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E348);
    if ( dword_1E5DD76E348 == -1 )
    {
      qword_1E5DD76E358 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_interp_ratio");
      sub_1E5DD09BDFC(&dword_1E5DD76E348);
    }
  }
  byte_1E5DD3E8FA6 = a1;
  dword_1E5DD3EA0B0 = LODWORD(a2);
  if ( a2 == -1.0 )
    dword_1E5DD3EA0B0 = *(_DWORD *)(qword_1E5DD76E338 + 84) ^ qword_1E5DD76E338;
  dword_1E5DD3EA0B4 = LODWORD(a3);
  if ( a3 == -1.0 )
    dword_1E5DD3EA0B4 = *(_DWORD *)(qword_1E5DD76E358 + 84) ^ qword_1E5DD76E358;
  byte_1E5DD3E8FA5 = 1;
}

