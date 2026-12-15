// RVA 0x105070  EA 0x1E5DCD05070  size 94
// name sub_1E5DCD05070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD05070(char *lpMem, char a2)
{
  bool v2; // zf

  v2 = lpMem[193] == 0;
  *(_QWORD *)lpMem = &std::_Associated_state<int>::`vftable';
  if ( !v2 && !*((_DWORD *)lpMem + 47) )
    Cnd_unregister_at_thread_exit((_Mtx_t)(lpMem + 32));
  __ExceptionPtrDestroy(lpMem + 16);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

