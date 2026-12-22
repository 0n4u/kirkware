// RVA 0x300210  size 335 B  kind function
// class -
// symbol sub_1E5DCF00210  category unclassified
// body is Hex-Rays output, unmodified: 00300210.c
// RVA 0x300210  EA 0x1E5DCF00210  size 335
// name sub_1E5DCF00210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF00210(int a1)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  unsigned __int8 *i; // rax
  unsigned int j; // r8d
  DWORD *v7; // rbx
  __int64 v8; // rbp
  HANDLE v9; // rax
  void *v10; // rsi
  LPVOID lpMem; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-Ch]

  v1 = 0;
  v3 = 0;
  if ( HIDWORD(qword_1E5DD781548) )
  {
    for ( i = (unsigned __int8 *)(*(_QWORD *)&::lpMem + 32LL); ((*i >> 1) & 1) == a1; i += 56 )
    {
      if ( ++v3 >= HIDWORD(qword_1E5DD781548) )
        return 0;
    }
    if ( v3 != -1 )
    {
      sub_1E5DCEFFEF0((__int64)&lpMem, 0xFFFFFFFF, a1 != 0);
      for ( j = HIDWORD(qword_1E5DD781548); v3 < j; ++v3 )
      {
        if ( ((*(unsigned __int8 *)(56LL * v3 + *(_QWORD *)&::lpMem + 32) >> 1) & 1) != a1 )
        {
          v1 = sub_1E5DCF00100(v3, a1);
          if ( v1 )
            break;
          j = HIDWORD(qword_1E5DD781548);
        }
      }
      if ( lpMem )
      {
        if ( v12 )
        {
          v7 = (DWORD *)lpMem;
          v8 = v12;
          do
          {
            v9 = OpenThread(0x5Au, 0, *v7);
            v10 = v9;
            if ( v9 )
            {
              ResumeThread(v9);
              CloseHandle(v10);
            }
            ++v7;
            --v8;
          }
          while ( v8 );
        }
        HeapFree(hHeap, 0, lpMem);
      }
    }
  }
  return v1;
}

