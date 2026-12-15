// RVA 0x1b30e0  size 1412 B  kind function
// class -
// symbol sub_1E5DCDB30E0  category engine-netvar
// body is Hex-Rays output, unmodified: 001b30e0.c
// RVA 0x1B30E0  EA 0x1E5DCDB30E0  size 1412
// name sub_1E5DCDB30E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB30E0(unsigned __int8 *a1, int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbx
  HMODULE ModuleHandleA; // rax
  HMODULE v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  __int64 v16; // r8
  int v19; // [rsp+60h] [rbp+18h] BYREF

  v5 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E7A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E7A8);
    if ( dword_1E5DD76E7A8 == -1 )
    {
      ModuleHandleA = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E7B8 = GetProcAddress(ModuleHandleA, "RandomFloat");
      sub_1E5DD09BDFC(&dword_1E5DD76E7A8);
    }
  }
  if ( dword_1E5DD76E798 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v5) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E798);
    if ( dword_1E5DD76E798 == -1 )
    {
      v8 = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E7A0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(v8, "RandomSeed");
      sub_1E5DD09BDFC(&dword_1E5DD76E798);
    }
  }
  v9 = dword_1E5DD2558E0[(unsigned __int8)~(_BYTE)a2] ^ ((unsigned int)~a2 >> 8);
  v10 = dword_1E5DD2558E0[(unsigned __int8)v9] ^ (v9 >> 8);
  v11 = dword_1E5DD2558E0[(unsigned __int8)v10] ^ (v10 >> 8);
  v12 = dword_1E5DD2558E0[(unsigned __int8)v11] ^ (v11 >> 8);
  v13 = dword_1E5DD2558E0[(unsigned __int8)(a5 ^ v12)] ^ ((a5 ^ (unsigned int)v12) >> 8);
  v14 = dword_1E5DD2558E0[(unsigned __int8)v13] ^ (v13 >> 8);
  v15 = dword_1E5DD2558E0[(unsigned __int8)v14] ^ (v14 >> 8);
  v19 = dword_1E5DD2558E0[(unsigned __int8)v15] ^ (v15 >> 8);
  v16 = -1;
  do
    ++v16;
  while ( a1[v16] );
  sub_1E5DCDB1C40(&v19, a1, v16);
  qword_1E5DD76E7A0((unsigned int)~v19);
  return qword_1E5DD76E7B8();
}

