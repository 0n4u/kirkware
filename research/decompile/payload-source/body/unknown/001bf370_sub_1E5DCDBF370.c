// RVA 0x1bf370  size 214 B  kind function
// class -
// symbol sub_1E5DCDBF370  category unknown
// body is Hex-Rays output, unmodified: 001bf370.c
// RVA 0x1BF370  EA 0x1E5DCDBF370  size 214
// name sub_1E5DCDBF370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDBF370(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // eax

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
  qword_1E5DD2FA9D8 = v3;
  if ( v3 )
  {
    LOBYTE(v4) = 2;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, v4);
    qword_1E5DD2FA9E0 = v3;
    if ( v3 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v5);
      if ( v3 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 2232LL))(v3);
        if ( v3 )
        {
          LOBYTE(v3) = sub_1E5DCC05DB0((float *)&qword_1E5DD2FA9B0);
          if ( !(_BYTE)v3 )
          {
            if ( !*(_BYTE *)(a2 + 62) )
              *(_BYTE *)(a2 + 62) = 1;
            *(_QWORD *)(a2 + 64) = qword_1E5DD2FA9B0;
            LOBYTE(v3) = dword_1E5DD2FA9B8;
            *(_DWORD *)(a2 + 72) = dword_1E5DD2FA9B8;
            HIBYTE(word_1E5DD3D4A95) = 1;
            qword_1E5DD2FA9B0 = 0;
            dword_1E5DD2FA9B8 = 0;
          }
        }
      }
    }
  }
  return v3;
}

