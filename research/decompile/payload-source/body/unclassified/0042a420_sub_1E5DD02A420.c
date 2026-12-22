// RVA 0x42a420  size 648 B  kind function
// class -
// symbol sub_1E5DD02A420  category unclassified
// body is Hex-Rays output, unmodified: 0042a420.c
// RVA 0x42A420  EA 0x1E5DD02A420  size 648
// name sub_1E5DD02A420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02A420(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // ebx
  char v5; // di
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 i; // rdi
  _BYTE *v15; // rax
  unsigned int v16; // edi
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 488) || (result = sub_1E5DD035580(), (v4 = result) == 0) )
  {
    v11 = sub_1E5DCFE7800(a1);
    v12 = v11;
    if ( a4 == 1 || a4 == 2 || (unsigned int)(a4 - 3) <= 1 )
    {
      if ( v11 >= 0 && !*(_BYTE *)(a1 + 488) && (*(_BYTE *)(a1 + 491) || !sub_1E5DD032CA0(a1, "Content-Length", 14)) )
        v4 = sub_1E5DCFE8520(a2, (__int64)"Content-Length: %lld\r\n", v12);
      if ( v4 )
        return v4;
      v13 = *(_QWORD *)(a1 + 4568);
      if ( v13 )
      {
        if ( (unsigned int)(a4 - 2) <= 1 )
        {
          for ( i = *(_QWORD *)(v13 + 72); i; i = *(_QWORD *)(i + 8) )
          {
            v4 = sub_1E5DCFE8520(a2, (__int64)"%s\r\n", *(const char **)i);
            if ( v4 )
              return v4;
          }
        }
      }
      if ( a4 == 1 && !sub_1E5DD032CA0(a1, "Content-Type", 12) )
      {
        v4 = sub_1E5DCFE8560(a2, (__int64)"Content-Type: application/x-www-form-urlencoded\r\n", 49);
        if ( v4 )
          return v4;
      }
      v5 = 0;
      if ( !*(_DWORD *)(a1 + 340) )
      {
        v15 = (_BYTE *)sub_1E5DD032CA0(a1, "Expect", 6);
        if ( v15 )
        {
          v5 = sub_1E5DD027B50(v15, "Expect:", 7, "100-continue", 0xCu);
        }
        else if ( !*(_BYTE *)(a1 + 4959) && a3 == 11 && (unsigned __int64)sub_1E5DCFE72B0(a1) > 0x100000 )
        {
          v4 = sub_1E5DCFE8560(a2, (__int64)"Expect: 100-continue\r\n", 22);
          if ( v4 )
            return v4;
          v5 = 1;
        }
      }
    }
    v4 = sub_1E5DCFE8560(a2, (__int64)"\r\n", 2);
    if ( !v4 )
    {
      sub_1E5DD0070F0(a1, v12);
      if ( v5 )
      {
        v17 = nullptr;
        v16 = sub_1E5DCFE72E0(&v17, a1, (__int64)&off_1E5DD1BA6F0, 2);
        if ( v16 || (v16 = sub_1E5DCFE7240(a1, (__int64)v17), (v4 = v16) != 0) )
        {
          if ( v17 )
            sub_1E5DCFE73F0(a1, v17);
          return v16;
        }
        *(_DWORD *)(*((_QWORD *)v17 + 2) + 48LL) = 2;
      }
      sub_1E5DD033720(a1, 3, -1);
    }
    return v4;
  }
  return result;
}

