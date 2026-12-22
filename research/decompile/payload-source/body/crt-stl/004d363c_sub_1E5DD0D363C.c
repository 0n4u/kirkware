// RVA 0x4d363c  size 227 B  kind function
// class -
// symbol sub_1E5DD0D363C  category crt-stl
// body is Hex-Rays output, unmodified: 004d363c.c
// RVA 0x4D363C  EA 0x1E5DD0D363C  size 227
// name sub_1E5DD0D363C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1E5DD0D363C(UINT uExitCode, int a2, int a3)
{
  HMODULE ModuleHandleW; // rax
  char *v5; // rcx
  __int64 result; // rax
  _BYTE v7[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned int v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  _QWORD v11[3]; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp+18h] BYREF
  int v13; // [rsp+70h] [rbp+20h] BYREF
  char v14; // [rsp+78h] [rbp+28h] BYREF

  v13 = a3;
  v12 = a2;
  v10 = -2;
  if ( !a3 )
  {
    ModuleHandleW = GetModuleHandleW(nullptr);
    if ( ModuleHandleW )
    {
      if ( *(_WORD *)ModuleHandleW == 23117 )
      {
        v5 = (char *)ModuleHandleW + *((int *)ModuleHandleW + 15);
        if ( *(_DWORD *)v5 == 17744 && *((_WORD *)v5 + 12) == 523 && *((_DWORD *)v5 + 33) > 0xEu && *((_DWORD *)v5 + 62) )
          sub_1E5DD0D3750(uExitCode);
      }
    }
  }
  v14 = 0;
  v11[0] = &v12;
  v11[1] = &v13;
  v11[2] = &v14;
  v8 = 2;
  v9 = 2;
  result = sub_1E5DD0D3544((__int64)v7, &v9, (__int64)v11, &v8);
  if ( !v13 )
  {
    result = sub_1E5DD0E31BC();
    if ( (_DWORD)result != 1 )
      result = sub_1E5DD0E65F4();
    if ( !v13 )
      sub_1E5DD0D3720(uExitCode);
  }
  return result;
}

