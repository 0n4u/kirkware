// RVA 0xD61C0  EA 0x1E5DCCD61C0  size 275
// name sub_1E5DCCD61C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCD61C0(__int64 a1, __int64 *a2, DWORD a3)
{
  DWORD v4; // eax
  __int64 v5; // rdx
  void *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  char *v10; // rax
  void *Buffer; // [rsp+78h] [rbp+20h] BYREF

  Buffer = nullptr;
  v4 = FormatMessageA(0x1300u, nullptr, a3, 0x400u, (LPSTR)&Buffer, 0, nullptr);
  v5 = (__int64)Buffer;
  v6 = Buffer;
  if ( !v4 )
    goto LABEL_11;
  v7 = v4 - 1;
  if ( *((_BYTE *)Buffer + v7) == 10 )
  {
    --v4;
    *((_BYTE *)Buffer + v7) = 0;
    if ( !(_DWORD)v7 )
      goto LABEL_11;
    v5 = (__int64)Buffer;
  }
  v8 = v4 - 1;
  if ( *(_BYTE *)(v8 + v5) != 13 )
    goto LABEL_8;
  *(_BYTE *)(v8 + v5) = 0;
  if ( v4 == 1 )
  {
LABEL_11:
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    v10 = (char *)sub_1E5DCC108E0(0x20u);
    *a2 = (__int64)v10;
    a2[2] = 17;
    a2[3] = 31;
    strcpy(v10, "asio.system error");
    goto LABEL_12;
  }
  v5 = (__int64)Buffer;
LABEL_8:
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  v9 = -1;
  do
    ++v9;
  while ( *(_BYTE *)(v5 + v9) );
  sub_1E5DCC0CA90(a2, v5, v9);
LABEL_12:
  LocalFree(v6);
  return a2;
}

