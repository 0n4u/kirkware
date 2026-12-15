// RVA 0x4f1c30  size 349 B  kind function
// class -
// symbol sub_1E5DD0F1C30  category unclassified
// body is Hex-Rays output, unmodified: 004f1c30.c
// RVA 0x4F1C30  EA 0x1E5DD0F1C30  size 349
// name sub_1E5DD0F1C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD0F1C30()
{
  volatile signed __int32 *Value; // rsi
  _QWORD *v1; // rbx
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax
  __int64 v5; // rbx
  HANDLE v6; // rax

  if ( dword_1E5DD2F9B80 == -1 )
    Value = nullptr;
  else
    Value = (volatile signed __int32 *)TlsGetValue(dword_1E5DD2F9B80);
  if ( !Value )
    goto LABEL_20;
LABEL_5:
  if ( *((_QWORD *)Value + 6) )
  {
    v1 = *((_QWORD **)Value + 3);
    if ( !v1 )
      goto LABEL_12;
    goto LABEL_9;
  }
  while ( *((_QWORD *)Value + 3) )
  {
    v1 = *((_QWORD **)Value + 3);
    do
    {
LABEL_9:
      *((_QWORD *)Value + 3) = v1[1];
      if ( *v1 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
        v2 = (void *)*v1;
        (**(void (__fastcall ***)(_QWORD, _QWORD))*v1)(*v1, 0);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v2);
      }
      v4 = GetProcessHeap();
      HeapFree(v4, 0, v1);
      v1 = *((_QWORD **)Value + 3);
    }
    while ( v1 );
LABEL_12:
    if ( *((_QWORD *)Value + 6) )
    {
      do
      {
        v5 = **((_QWORD **)Value + 5);
        if ( *(_QWORD *)(v5 + 48) )
        {
          if ( *(_QWORD *)(v5 + 56) )
            (*(void (**)(void))(v5 + 40))();
        }
        sub_1E5DD0F1150((__int64)(Value + 10), (__int64 *)v5);
      }
      while ( *((_QWORD *)Value + 6) );
      goto LABEL_5;
    }
  }
  sub_1E5DD0F1560((volatile signed __int32 *)&unk_1E5DD3E6378, (void (*)(void))sub_1E5DD0F1930);
  if ( dword_1E5DD2F9B80 != -1 )
    TlsSetValue(dword_1E5DD2F9B80, nullptr);
LABEL_20:
  if ( Value && _InterlockedExchangeAdd(Value + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *, _QWORD))Value)(Value, 0);
    v6 = GetProcessHeap();
    HeapFree(v6, 0, (LPVOID)Value);
  }
}

