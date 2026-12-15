// RVA 0x49c464  size 165 B  kind method
// class type_info  vtable slot 2
// symbol TlsCallback_2  category unclassified
// body is Hex-Rays output, unmodified: 0049c464.c
// RVA 0x49C464  EA 0x1E5DD09C464  size 165
// name TlsCallback_2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (*__fastcall TlsCallback_2(__int64 a1, int a2))(void)
{
  __int64 (*result)(void); // rax
  __int64 v3; // r14
  _QWORD *v4; // rdi
  int v5; // ebx
  __int64 (**v6)(void); // rsi
  _QWORD *v7; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64 (*)(void))&retaddr;
  if ( a2 == 3 || !a2 )
  {
    result = (__int64 (*)(void))NtCurrentTeb()->ThreadLocalStoragePointer;
    v3 = *((_QWORD *)result + (unsigned int)TlsIndex);
    v4 = *(_QWORD **)(v3 + 32);
    if ( v4 )
    {
      while ( 1 )
      {
        v5 = *(_DWORD *)v4 - 1;
        if ( v5 >= 0 )
        {
          v6 = (__int64 (**)(void))&v4[v5 + 2];
          do
          {
            result = *v6;
            if ( *v6 )
              result = (__int64 (*)(void))result();
            --v6;
            --v5;
          }
          while ( v5 >= 0 );
        }
        v7 = (_QWORD *)v4[1];
        if ( !v7 )
          break;
        result = (__int64 (*)(void))sub_1E5DD0C58E0(v4);
        *(_QWORD *)(v3 + 32) = v7;
        v4 = v7;
      }
      *(_QWORD *)(v3 + 32) = 0;
    }
  }
  return result;
}

