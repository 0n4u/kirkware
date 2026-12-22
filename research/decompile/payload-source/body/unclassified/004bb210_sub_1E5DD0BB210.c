// RVA 0x4bb210  size 452 B  kind function
// class -
// symbol sub_1E5DD0BB210  category unclassified
// body is Hex-Rays output, unmodified: 004bb210.c
// RVA 0x4BB210  EA 0x1E5DD0BB210  size 452
// name sub_1E5DD0BB210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0BB210(__int64 a1, void **a2)
{
  int v4; // edi
  HCERTSTORE v5; // rax
  void *v6; // rsi
  DWORD LastError; // r8d
  _BYTE *v8; // r10
  _QWORD *v9; // rdx
  void *v10; // rcx
  const CERT_CONTEXT *i; // rbx
  _QWORD v13[3]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-48h]
  _BYTE v15[3]; // [rsp+6Dh] [rbp-2Bh] BYREF

  v4 = 0;
  v5 = CertOpenStore((LPCSTR)0xA, 0, 0, 0x1C000u, L"Root");
  v6 = v5;
  if ( v5 )
  {
    for ( i = CertEnumCertificatesInStore(v5, nullptr); i; i = CertEnumCertificatesInStore(v6, i) )
    {
      if ( (i->dwCertEncodingType & 1) != 0 && !(unsigned int)sub_1E5DD15FDE0((LPVOID)(a1 + 2240)) )
        ++v4;
    }
    CertFreeCertificateContext(i);
    CertCloseStore(v6, 0);
    if ( v4 )
    {
      return 1;
    }
    else
    {
      sub_1E5DCC2A700((__int64)a2, "No certificates found", 0x15u);
      return 0;
    }
  }
  else
  {
    sub_1E5DCC2A700((__int64)a2, "CertOpenStore failed with ", 0x1Au);
    LastError = GetLastError();
    v8 = v15;
    do
    {
      *--v8 = LastError % 0xA + 48;
      LastError /= 0xAu;
    }
    while ( LastError );
    sub_1E5DCC1EC10(v13, v8, v15);
    v9 = v13;
    if ( v14 > 0xF )
      v9 = (_QWORD *)v13[0];
    sub_1E5DCC2A7F0(a2, v9, v13[2]);
    if ( v14 > 0xF )
    {
      v10 = (void *)v13[0];
      if ( v14 + 1 >= 0x1000 )
      {
        v10 = *(void **)(v13[0] - 8LL);
        if ( (unsigned __int64)(v13[0] - (_QWORD)v10 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v10, v14 + 40);
      }
      operator_delete(v10);
    }
    return 0;
  }
}

