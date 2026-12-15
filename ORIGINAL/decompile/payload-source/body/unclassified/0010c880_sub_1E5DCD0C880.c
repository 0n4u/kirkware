// RVA 0x10c880  size 298 B  kind function
// class -
// symbol sub_1E5DCD0C880  category unclassified
// body is Hex-Rays output, unmodified: 0010c880.c
// RVA 0x10C880  EA 0x1E5DCD0C880  size 298
// name sub_1E5DCD0C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0C880(__int64 a1, __int64 *a2, char a3)
{
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-78h] BYREF
  __int64 (__fastcall ***v10)(); // [rsp+28h] [rbp-70h]
  _QWORD v11[12]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+A8h] [rbp+10h]

  v13 = a2;
  if ( *(_QWORD *)(a1 + 136) == -1 )
  {
    if ( dword_1E5DD76E6DC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E6DC);
      if ( dword_1E5DD76E6DC == -1 )
      {
        sub_1E5DD09C278(nullsub_5);
        sub_1E5DD09BDFC(&dword_1E5DD76E6DC);
      }
    }
    v9 = 100;
    v10 = &off_1E5DD2FAB00;
    sub_1E5DCCDFD70((__int64)a2, (__int64)&v9);
  }
  else
  {
    if ( a3 )
    {
      *(_WORD *)(a1 + 976) = 0;
      *(_DWORD *)(a1 + 968) = 1;
      *(_DWORD *)(a1 + 972) = 1;
      v5 = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v5 + 256) + *sub_1E5DCCD6C60(&v12);
    }
    v6 = sub_1E5DCCDFB60(v11, a2);
    sub_1E5DCCE40C0((_QWORD *)(a1 + 912), v6);
    sub_1E5DCD0F2C0(a1);
  }
  return sub_1E5DCCDFD10((__int64)a2, v7);
}

