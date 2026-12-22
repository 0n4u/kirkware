// RVA 0x3e8060  size 518 B  kind function
// class -
// symbol sub_1E5DCFE8060  category unclassified
// body is Hex-Rays output, unmodified: 003e8060.c
// RVA 0x3E8060  EA 0x1E5DCFE8060  size 518
// name sub_1E5DCFE8060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFE8060(LPCWSTR lpFileName, WCHAR **a2)
{
  WCHAR *v2; // rbx
  unsigned __int64 FullPathNameW; // rsi
  WCHAR *v6; // rax
  DWORD v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  char *v10; // rdi
  __int16 *v11; // rcx
  __int16 v12; // ax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  WCHAR v15; // ax

  v2 = nullptr;
  *a2 = nullptr;
  if ( (unsigned int)sub_1E5DD0D43E0(lpFileName, L"\\\\?\\", 4) )
  {
    FullPathNameW = GetFullPathNameW(lpFileName, 0, nullptr, nullptr);
    if ( FullPathNameW - 261 <= 0x7EFA )
    {
      v6 = (WCHAR *)sub_1E5DD0CB000(2 * FullPathNameW);
      v2 = v6;
      if ( v6 )
      {
        v7 = GetFullPathNameW(lpFileName, FullPathNameW, v6, nullptr);
        v8 = v7;
        if ( v7 )
        {
          if ( v7 < FullPathNameW )
          {
            if ( !(unsigned int)sub_1E5DD0D43E0(v2, L"\\\\?\\", 4) )
            {
LABEL_22:
              *a2 = v2;
              v2 = nullptr;
              goto LABEL_23;
            }
            if ( !(unsigned int)sub_1E5DD0D43E0(v2, L"\\\\.\\", 4) )
            {
              v2[2] = 63;
              goto LABEL_22;
            }
            if ( (unsigned int)sub_1E5DD0D43E0(v2, L"\\\\.", 3) && (unsigned int)sub_1E5DD0D43E0(v2, L"\\\\?", 3) )
            {
              if ( (unsigned int)sub_1E5DD0D43E0(v2, L"\\\\", 2) )
              {
                if ( (unsigned __int64)(v8 + 5) <= 0x7FFF )
                {
                  v13 = sub_1E5DD0CB000(2 * (v8 + 5));
                  v10 = (char *)v13;
                  if ( v13 )
                  {
                    sub_1E5DD0D4420(v13, L"\\\\?\\", 4);
                    v14 = v2;
                    do
                    {
                      v15 = *v14;
                      *(WCHAR *)((char *)v14 + v10 - (char *)v2 + 8) = *v14;
                      ++v14;
                    }
                    while ( v15 );
                    goto LABEL_21;
                  }
                }
              }
              else if ( (unsigned __int64)(v8 + 7) <= 0x7FFF )
              {
                v9 = sub_1E5DD0CB000(2 * (v8 + 7));
                v10 = (char *)v9;
                if ( v9 )
                {
                  sub_1E5DD0D4420(v9, L"\\\\?\\UNC\\", 8);
                  v11 = (__int16 *)(v2 + 2);
                  do
                  {
                    v12 = *v11;
                    *(__int16 *)((char *)v11 + v10 - (char *)(v2 + 2) + 16) = *v11;
                    ++v11;
                  }
                  while ( v12 );
LABEL_21:
                  sub_1E5DD0C58E0(v2);
                  v2 = (WCHAR *)v10;
                  goto LABEL_22;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_23:
  sub_1E5DD0C58E0(v2);
  return *a2 != nullptr;
}

