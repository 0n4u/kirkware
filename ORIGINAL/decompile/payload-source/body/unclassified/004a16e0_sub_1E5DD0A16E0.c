// RVA 0x4a16e0  size 215 B  kind function
// class -
// symbol sub_1E5DD0A16E0  category unclassified
// body is Hex-Rays output, unmodified: 004a16e0.c
// RVA 0x4A16E0  EA 0x1E5DD0A16E0  size 215
// name sub_1E5DD0A16E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A16E0(DWORD dwMessageId, LPSTR lpBuffer)
{
  DWORD v2; // edi
  int v3; // ebx
  DWORD v6; // r9d
  __int64 v7; // rdx
  unsigned __int8 *v8; // r8
  DWORD LCData; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  LCData = 0;
  v3 = 0;
  while ( !v2 )
  {
    if ( !v3 )
    {
      v6 = 1033;
LABEL_9:
      LCData = v6;
      goto LABEL_10;
    }
    if ( v3 != 1 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    if ( GetLocaleInfoEx(L"!x-sys-default-locale", 0x20000001u, (LPWSTR)&LCData, 2) )
    {
      v6 = LCData;
LABEL_10:
      v2 = FormatMessageA(0x1300u, nullptr, dwMessageId, v6, lpBuffer, 0, nullptr);
    }
    if ( ++v3 >= 3 )
      break;
  }
  v7 = v2;
  if ( v2 )
  {
    v8 = (unsigned __int8 *)(v2 + *(_QWORD *)lpBuffer - 1LL);
    do
    {
      if ( !byte_1E5DD1F2AB0[*v8] )
        break;
      --v8;
      --v7;
    }
    while ( v7 );
  }
  return v7;
}

