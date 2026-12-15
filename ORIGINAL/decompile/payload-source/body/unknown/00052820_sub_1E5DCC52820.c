// RVA 0x52820  size 472 B  kind function
// class -
// symbol sub_1E5DCC52820  category unknown
// body is Hex-Rays output, unmodified: 00052820.c
// RVA 0x52820  EA 0x1E5DCC52820  size 472
// name sub_1E5DCC52820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC52820(HMODULE a1, _QWORD *a2)
{
  HANDLE CurrentProcess; // rax
  int i; // [rsp+20h] [rbp-1088h]
  char *v5; // [rsp+28h] [rbp-1080h]
  int v6; // [rsp+30h] [rbp-1078h]
  int v7; // [rsp+34h] [rbp-1074h]
  char *lpBaseOfDll; // [rsp+38h] [rbp-1070h]
  __int64 SizeOfImage; // [rsp+40h] [rbp-1068h]
  char *v10; // [rsp+58h] [rbp-1050h]
  _BYTE v11[16]; // [rsp+60h] [rbp-1048h] BYREF
  struct _MODULEINFO modinfo; // [rsp+70h] [rbp-1038h] BYREF
  _BYTE v13[2048]; // [rsp+90h] [rbp-1018h] BYREF
  char v14[2072]; // [rsp+890h] [rbp-818h] BYREF

  lpBaseOfDll = nullptr;
  SizeOfImage = 0;
  CurrentProcess = GetCurrentProcess();
  if ( K32GetModuleInformation(CurrentProcess, a1, &modinfo, 0x18u) )
  {
    lpBaseOfDll = (char *)modinfo.lpBaseOfDll;
    SizeOfImage = modinfo.SizeOfImage;
  }
  if ( lpBaseOfDll && SizeOfImage )
  {
    v6 = a2[1] - 1;
    qmemcpy(v11, a2, sizeof(v11));
    qmemcpy(v13, (const void *)sub_1E5DCC526E0((__int64)v14, (__int64)v11), sizeof(v13));
    v5 = lpBaseOfDll;
    v10 = &lpBaseOfDll[SizeOfImage - a2[1]];
    while ( v5 <= v10 )
    {
      for ( i = v6; i >= 0; --i )
      {
        if ( *(_BYTE *)sub_1E5DCC619D0(a2, i) != 63 )
        {
          v7 = v5[i];
          if ( v7 != *(char *)sub_1E5DCC619D0(a2, i) )
            break;
        }
      }
      if ( i < 0 )
        return v5;
      v5 += *(_QWORD *)sub_1E5DCC61700(v13, (unsigned __int8)v5[v6]);
    }
  }
  return nullptr;
}

