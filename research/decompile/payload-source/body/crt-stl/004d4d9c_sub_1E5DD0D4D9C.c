// RVA 0x4d4d9c  size 1043 B  kind function
// class -
// symbol sub_1E5DD0D4D9C  category crt-stl
// body is Hex-Rays output, unmodified: 004d4d9c.c
// RVA 0x4D4D9C  EA 0x1E5DD0D4D9C  size 1043
// name sub_1E5DD0D4D9C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4D9C(_DWORD *a1, int *a2, const WCHAR *a3, int a4, int a5, char a6)
{
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // r14
  int v14; // eax
  __int128 dwCreationDisposition; // xmm0
  int v16; // r15^4
  __int64 dwFlagsAndAttributes; // r15
  HANDLE v18; // r13
  int v19; // ebx
  DWORD LastError; // eax
  DWORD FileType; // eax
  DWORD v22; // ebx
  char v23; // r14
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r14d
  __int64 v27; // rcx
  unsigned int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rax
  HANDLE v31; // rdx
  DWORD v32; // eax
  _BYTE v33[4]; // [rsp+48h] [rbp-81h] BYREF
  DWORD v34; // [rsp+4Ch] [rbp-7Dh]
  __int128 v35; // [rsp+50h] [rbp-79h]
  __int64 v36; // [rsp+60h] [rbp-69h]
  char v37; // [rsp+68h] [rbp-61h]
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-59h] BYREF
  __int64 v39; // [rsp+88h] [rbp-41h]
  DWORD v40[2]; // [rsp+90h] [rbp-39h]
  DWORD dwShareMode[4]; // [rsp+98h] [rbp-31h]
  __int128 v42; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-11h]
  _BYTE v44[32]; // [rsp+C8h] [rbp-1h] BYREF

  v10 = sub_1E5DD0D4950((__int64)v44, a4, a5, a6);
  v11 = *(_OWORD *)v10;
  v12 = HIDWORD(*(_QWORD *)(v10 + 8));
  v39 = *(_QWORD *)(v10 + 16);
  v36 = v39;
  *(_QWORD *)dwShareMode = v12;
  v42 = v11;
  v35 = v11;
  if ( (_DWORD)v12 == -1 )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *a2 = -1;
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  v14 = sub_1E5DD0D3EDC();
  *a2 = v14;
  if ( v14 == -1 )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *a2 = -1;
    *(_DWORD *)sub_1E5DD0C5C70() = 24;
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  dwCreationDisposition = v42;
  v16 = HIDWORD(v36);
  *a1 = 1;
  dwFlagsAndAttributes = (unsigned int)v36 | v16;
  SecurityAttributes.bInheritHandle = (a4 & 0x80) == 0;
  *(_QWORD *)&SecurityAttributes.nLength = 24;
  *(&SecurityAttributes.bInheritHandle + 1) = 0;
  SecurityAttributes.lpSecurityDescriptor = nullptr;
  *(_QWORD *)v40 = dwFlagsAndAttributes;
  v34 = DWORD2(dwCreationDisposition);
  v18 = CreateFileW(
          a3,
          DWORD1(dwCreationDisposition),
          v12,
          &SecurityAttributes,
          DWORD2(dwCreationDisposition),
          dwFlagsAndAttributes,
          nullptr);
  if ( v18 == (HANDLE)-1LL )
  {
    if ( (DWORD1(v42) & 0xC0000000) != 0xC0000000
      || (a4 & 1) == 0
      || (v19 = DWORD1(v42) & 0x7FFFFFFF,
          DWORD1(v35) = DWORD1(v42) & 0x7FFFFFFF,
          v18 = CreateFileW(a3, DWORD1(v42) & 0x7FFFFFFF, v12, &SecurityAttributes, v34, dwFlagsAndAttributes, nullptr),
          v18 == (HANDLE)-1LL) )
    {
      *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 56) &= ~1u;
      LastError = GetLastError();
      sub_1E5DD0C5C00(LastError);
      return *(unsigned int *)sub_1E5DD0C5C70();
    }
  }
  else
  {
    v19 = DWORD1(v35);
  }
  FileType = GetFileType(v18);
  if ( !FileType )
  {
    v22 = GetLastError();
    sub_1E5DD0C5C00(v22);
    *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 56) &= ~1u;
    CloseHandle(v18);
    if ( !v22 )
      *(_DWORD *)sub_1E5DD0C5C70() = 13;
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  v23 = v35;
  if ( FileType == 2 )
  {
    v23 = v35 | 0x40;
  }
  else if ( FileType == 3 )
  {
    v23 = v35 | 8;
  }
  sub_1E5DD0D3DF4(*a2, v18);
  v24 = (__int64)*a2 >> 6;
  v25 = *a2 & 0x3F;
  v37 = v23 | 1;
  LOBYTE(v35) = v23 | 1;
  *(_BYTE *)(qword_1E5DD3E5CD0[v24] + 72 * v25 + 56) = v23 | 1;
  *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 57) = 0;
  if ( (a4 & 2) != 0 )
  {
    v26 = sub_1E5DD0D4B64(*a2);
    if ( v26 )
    {
      v27 = (unsigned int)*a2;
LABEL_22:
      sub_1E5DD0DB81C(v27);
      return v26;
    }
  }
  v28 = *a2;
  v42 = v35;
  v33[0] = 0;
  v43 = v39;
  v26 = sub_1E5DD0D46D0(v28, (__int64)&v42, a4, v33);
  v29 = *a2;
  if ( v26 )
  {
    v27 = (unsigned int)v29;
    goto LABEL_22;
  }
  *(_BYTE *)(qword_1E5DD3E5CD0[v29 >> 6] + 72 * (v29 & 0x3F) + 57) = v33[0];
  v30 = *a2;
  *(_BYTE *)(qword_1E5DD3E5CD0[v30 >> 6] + 72 * (v30 & 0x3F) + 61) ^= (*(_BYTE *)(qword_1E5DD3E5CD0[v30 >> 6]
                                                                                + 72 * (v30 & 0x3F)
                                                                                + 61)
                                                                     ^ BYTE2(a4))
                                                                    & 1;
  if ( (v37 & 0x48) == 0 && (a4 & 8) != 0 )
    *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 56) |= 0x20u;
  if ( (v19 & 0xC0000000) == 0xC0000000 && (a4 & 1) != 0 )
  {
    CloseHandle(v18);
    DWORD1(v35) = v19 & 0x7FFFFFFF;
    v31 = CreateFileW(a3, v19 & 0x7FFFFFFF, dwShareMode[0], &SecurityAttributes, v34, v40[0], nullptr);
    if ( v31 == (HANDLE)-1LL )
    {
      v32 = GetLastError();
      sub_1E5DD0C5C00(v32);
      *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 56) &= ~1u;
      sub_1E5DD0D401C(*a2);
      return *(unsigned int *)sub_1E5DD0C5C70();
    }
    *(_QWORD *)(qword_1E5DD3E5CD0[(__int64)*a2 >> 6] + 72LL * (*a2 & 0x3F) + 40) = v31;
  }
  return 0;
}

