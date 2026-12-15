// RVA 0x1bc700  size 167 B  kind function
// class -
// symbol sub_1E5DCDBC700  category engine-netvar
// body is Hex-Rays output, unmodified: 001bc700.c
// RVA 0x1BC700  EA 0x1E5DCDBC700  size 167
// name sub_1E5DCDBC700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCDBC700(__int64 a1, float a2)
{
  if ( dword_1E5DD76E7C8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E7C8);
    if ( dword_1E5DD76E7C8 == -1 )
    {
      qword_1E5DD76E780 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "sv_gravity");
      sub_1E5DD09BDFC(&dword_1E5DD76E7C8);
    }
  }
  if ( qword_1E5DD76E780 )
    return COERCE_FLOAT(*(_DWORD *)(qword_1E5DD76E780 + 84) ^ qword_1E5DD76E780) * a2;
  else
    return 600.0 * a2;
}

