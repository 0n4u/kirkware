// RVA 0x1de250  size 304 B  kind function
// class -
// symbol sub_1E5DCDDE250  category unclassified
// body is Hex-Rays output, unmodified: 001de250.c
// RVA 0x1DE250  EA 0x1E5DCDDE250  size 304
// name sub_1E5DCDDE250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPSTR __fastcall sub_1E5DCDDE250(__int64 a1)
{
  void *v2; // rcx
  HANDLE ClipboardData; // rax
  void *v5; // rsi
  const WCHAR *v6; // rax
  const WCHAR *v7; // r14
  __int64 cbMultiByte; // rbx
  LPSTR *v9; // rbp

  v2 = *(void **)(a1 + 24176);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24168) = 0;
    sub_1E5DCDCA910(v2);
    *(_QWORD *)(a1 + 24176) = 0;
  }
  if ( !OpenClipboard(nullptr) )
    return nullptr;
  ClipboardData = GetClipboardData(0xDu);
  v5 = ClipboardData;
  if ( ClipboardData )
  {
    v6 = (const WCHAR *)GlobalLock(ClipboardData);
    v7 = v6;
    if ( v6 )
    {
      cbMultiByte = (unsigned int)WideCharToMultiByte(0xFDE9u, 0, v6, -1, nullptr, 0, nullptr, nullptr);
      sub_1E5DCDDF4A0(a1 + 24168, cbMultiByte);
      v9 = (LPSTR *)(a1 + 24176);
      WideCharToMultiByte(0xFDE9u, 0, v7, -1, *v9, cbMultiByte, nullptr, nullptr);
    }
    else
    {
      v9 = (LPSTR *)(a1 + 24176);
    }
    GlobalUnlock(v5);
    CloseClipboard();
    return *v9;
  }
  else
  {
    CloseClipboard();
    return nullptr;
  }
}

