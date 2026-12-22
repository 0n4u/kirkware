// RVA 0x4be400  size 201 B  kind function
// class -
// symbol sub_1E5DD0BE400  category unclassified
// body is Hex-Rays output, unmodified: 004be400.c
// RVA 0x4BE400  EA 0x1E5DD0BE400  size 201
// name sub_1E5DD0BE400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0BE400()
{
  DWORD LastError; // edi
  __int64 v2; // rax
  __int64 v3; // rsi
  _DWORD *v4; // rax
  DWORD v5; // ecx
  _DWORD *v6; // rbp
  _DWORD *v7; // rbx

  if ( dword_1E5DD2F8F90 == -1 )
    return 0;
  LastError = GetLastError();
  v2 = sub_1E5DD0C19C0(dword_1E5DD2F8F90);
  v3 = 0;
  if ( v2 != -1 )
  {
    if ( v2 )
    {
      v3 = v2;
      goto LABEL_13;
    }
    if ( !(unsigned int)sub_1E5DD0C1A08(dword_1E5DD2F8F90, (LPVOID)0xFFFFFFFFFFFFFFFFLL) )
      goto LABEL_13;
    v4 = (_DWORD *)sub_1E5DD0C5850(1);
    v5 = dword_1E5DD2F8F90;
    v6 = v4;
    v7 = v4;
    if ( v4 )
    {
      if ( (unsigned int)sub_1E5DD0C1A08(dword_1E5DD2F8F90, v4) )
      {
        v7[30] = -2;
        v7 = nullptr;
        v3 = (__int64)v6;
LABEL_12:
        sub_1E5DD0C58E0(v7);
        goto LABEL_13;
      }
      v5 = dword_1E5DD2F8F90;
    }
    sub_1E5DD0C1A08(v5, nullptr);
    goto LABEL_12;
  }
LABEL_13:
  SetLastError(LastError);
  return v3;
}

