// RVA 0x5a720  size 942 B  kind function
// class -
// symbol sub_1E5DCC5A720  category unclassified
// body is Hex-Rays output, unmodified: 0005a720.c
// RVA 0x5A720  EA 0x1E5DCC5A720  size 942
// name sub_1E5DCC5A720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5A720(_QWORD *a1)
{
  const CHAR *v2; // rax
  unsigned int v3; // [rsp+20h] [rbp-F8h]
  unsigned int v4; // [rsp+24h] [rbp-F4h]
  LPCVOID lpAddress; // [rsp+38h] [rbp-E0h]
  LPCVOID v6; // [rsp+40h] [rbp-D8h]
  __int64 v7; // [rsp+70h] [rbp-A8h]
  _BYTE v8[16]; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v9[2]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v10[16]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v11[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v14[56]; // [rsp+E0h] [rbp-38h] BYREF

  if ( byte_1E5DD3E8FAF )
  {
    v4 = dword_1E5DD3EA178;
    std::string::_string(a1);
    return v4;
  }
  else
  {
    byte_1E5DD3E8FAF = 1;
    if ( NetMessageWriteable::vfunc10((__int64)a1) )
    {
      v2 = (const CHAR *)sub_1E5DCC0F3C0(a1);
      qword_1E5DD3EA198 = (__int64)GetModuleHandleA(v2);
    }
    else
    {
      qword_1E5DD3EA198 = (__int64)GetModuleHandleA(nullptr);
    }
    if ( qword_1E5DD3EA198 )
    {
      v3 = sub_1E5DCC56B30((HMODULE)qword_1E5DD3EA198);
      if ( v3 )
      {
        dword_1E5DD3EA178 = v3;
        std::string::_string(a1);
        return v3;
      }
      else
      {
        if ( dword_1E5DD76E4F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)TlsIndex)
                                           + 16LL) )
        {
          sub_1E5DD09BE68(&dword_1E5DD76E4F0);
          if ( dword_1E5DD76E4F0 == -1 )
          {
            qmemcpy(v8, sub_1E5DCC19DB0(&v12, (__int64)&unk_1E5DD261E78), sizeof(v8));
            qmemcpy(v9, v8, sizeof(v9));
            qword_1E5DD76E4F8 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, v9);
            sub_1E5DD09BDFC(&dword_1E5DD76E4F0);
          }
        }
        if ( qword_1E5DD76E4F8 )
        {
          lpAddress = (LPCVOID)sub_1E5DCC52A00(qword_1E5DD76E4F8, 1, 5);
          sub_1E5DCF00360();
          sub_1E5DCF003F0(lpAddress, sub_1E5DCC581F0);
          sub_1E5DCF00990(lpAddress);
        }
        if ( dword_1E5DD76E508 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)TlsIndex)
                                           + 16LL) )
        {
          sub_1E5DD09BE68(&dword_1E5DD76E508);
          if ( dword_1E5DD76E508 == -1 )
          {
            qmemcpy(v10, sub_1E5DCC19DB0(&v13, (__int64)&unk_1E5DD261E88), sizeof(v10));
            qmemcpy(v11, v10, sizeof(v11));
            qword_1E5DD76E500 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, v11);
            sub_1E5DD09BDFC(&dword_1E5DD76E508);
          }
        }
        if ( qword_1E5DD76E500 )
        {
          v6 = (LPCVOID)qword_1E5DD76E500;
          sub_1E5DCF00360();
          sub_1E5DCF003F0(v6, sub_1E5DCC58230);
          sub_1E5DCF00990(v6);
        }
        sub_1E5DCF00360();
        sub_1E5DCF003F0(qword_1E5DD3EA348, sub_1E5DCC56E70);
        sub_1E5DCF00990(qword_1E5DD3EA348);
        sub_1E5DCC57590();
        v7 = sub_1E5DCC0CA20((__int64)v14, (__int64)"api");
        sub_1E5DCC57550(v7, (__int64)sub_1E5DCC59DF0);
        sub_1E5DCC5F830();
        sub_1E5DCD4E1E0();
        sub_1E5DCC63E60();
        sub_1E5DCC6BB70();
        sub_1E5DCD62260();
        sub_1E5DCC78C20();
        sub_1E5DCD622E0();
        sub_1E5DCD2DDE0();
        sub_1E5DCC63EE0();
        sub_1E5DCD2E080();
        std::string::_string(a1);
        return 0;
      }
    }
    else
    {
      std::string::_string(a1);
      return 0xFFFFFFFFLL;
    }
  }
}

