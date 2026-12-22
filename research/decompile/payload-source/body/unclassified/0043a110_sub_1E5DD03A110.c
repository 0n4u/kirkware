// RVA 0x43a110  size 657 B  kind function
// class -
// symbol sub_1E5DD03A110  category unclassified
// body is Hex-Rays output, unmodified: 0043a110.c
// RVA 0x43A110  EA 0x1E5DD03A110  size 657
// name sub_1E5DD03A110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03A110(void *a1, const CHAR *a2, __int64 a3)
{
  _BYTE *v5; // rbp
  __int64 v6; // rbx
  WCHAR *v7; // rax
  WCHAR *v8; // r13
  DWORD v9; // eax
  const char *v10; // rax
  unsigned int v11; // ebx
  HANDLE FileW; // rax
  void *v13; // r14
  DWORD LastError; // eax
  const char *v15; // rax
  void *v16; // rcx
  DWORD v17; // eax
  const char *v18; // rax
  unsigned __int64 QuadPart; // rdi
  HCERTSTORE v20; // rcx
  DWORD v22; // eax
  const char *v23; // rax
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-168h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-160h] BYREF
  HCERTSTORE hCertStore; // [rsp+50h] [rbp-158h]
  _BYTE v27[256]; // [rsp+60h] [rbp-148h] BYREF

  hCertStore = a1;
  v5 = nullptr;
  v6 = 0;
  v7 = sub_1E5DCFE7D20(a2);
  v8 = v7;
  if ( v7 )
  {
    FileW = CreateFileW(v7, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
    v13 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v15 = sub_1E5DD012820(LastError, v27, 256);
      sub_1E5DCFE90A0(a3, "schannel: failed to open CA file '%s': %s", a2, v15);
      v16 = nullptr;
      v11 = 77;
    }
    else
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        QuadPart = FileSize.QuadPart;
        if ( FileSize.QuadPart <= 0x100000 )
        {
          v5 = (_BYTE *)off_1E5DD2F6D98(FileSize.QuadPart + 1);
          if ( v5 )
          {
            if ( QuadPart )
            {
              while ( 1 )
              {
                NumberOfBytesRead = 0;
                if ( !ReadFile(v13, &v5[v6], QuadPart - v6, &NumberOfBytesRead, nullptr) )
                  break;
                if ( NumberOfBytesRead )
                  v6 = NumberOfBytesRead + (unsigned int)v6;
                else
                  QuadPart = (unsigned int)v6;
                if ( (unsigned int)v6 >= QuadPart )
                  goto LABEL_17;
              }
              v22 = GetLastError();
              v23 = sub_1E5DD012820(v22, v27, 256);
              sub_1E5DCFE90A0(a3, "schannel: failed to read from CA file '%s': %s", a2, v23);
              v11 = 77;
            }
            else
            {
LABEL_17:
              v20 = hCertStore;
              v5[QuadPart] = 0;
              v11 = sub_1E5DD039E90(v20, v5, QuadPart, a2, a3);
            }
          }
          else
          {
            v11 = 27;
          }
        }
        else
        {
          sub_1E5DCFE90A0(a3, "schannel: CA file exceeds max size of %u bytes", 0x100000);
          v11 = 77;
        }
      }
      else
      {
        v17 = GetLastError();
        v18 = sub_1E5DD012820(v17, v27, 256);
        sub_1E5DCFE90A0(a3, "schannel: failed to determine size of CA file '%s': %s", a2, v18);
        v11 = 77;
      }
      CloseHandle(v13);
      v16 = v5;
    }
    off_1E5DD2F6DA0(v16);
    sub_1E5DD0C58E0(v8);
  }
  else
  {
    v9 = GetLastError();
    v10 = sub_1E5DD012820(v9, v27, 256);
    sub_1E5DCFE90A0(a3, "schannel: invalid path name for CA file '%s': %s", a2, v10);
    v11 = 77;
    off_1E5DD2F6DA0(nullptr);
  }
  return v11;
}

