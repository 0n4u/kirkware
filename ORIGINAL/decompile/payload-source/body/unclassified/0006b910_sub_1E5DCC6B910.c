// RVA 0x6b910  size 604 B  kind function
// class -
// symbol sub_1E5DCC6B910  category unclassified
// body is Hex-Rays output, unmodified: 0006b910.c
// RVA 0x6B910  EA 0x1E5DCC6B910  size 604
// name sub_1E5DCC6B910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6B910(__int64 a1)
{
  __int64 v2; // rbx
  void *v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v2 = 8LL * (unsigned int)TlsIndex;
  if ( dword_1E5DD76E580 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E580);
    if ( dword_1E5DD76E580 == -1 )
    {
      v4 = &unk_1E5DD2622D8;
      v5 = 15;
      qword_1E5DD76E558 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, &v4);
      sub_1E5DD09BDFC(&dword_1E5DD76E580);
    }
  }
  sub_1E5DCC56770(a1);
  if ( qword_1E5DD76E558 )
  {
    if ( dword_1E5DD76E560 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E560);
      if ( dword_1E5DD76E560 == -1 )
      {
        qword_1E5DD76E590 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1E5DCC52A00(
                                                                                      qword_1E5DD76E558,
                                                                                      1,
                                                                                      5);
        sub_1E5DD09BDFC(&dword_1E5DD76E560);
      }
    }
    if ( dword_1E5DD76E554 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E554);
      if ( dword_1E5DD76E554 == -1 )
      {
        v4 = &unk_1E5DD262A88;
        v5 = 10;
        qword_1E5DD76E588 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, &v4);
        sub_1E5DD09BDFC(&dword_1E5DD76E554);
      }
    }
    if ( qword_1E5DD76E588 )
    {
      if ( dword_1E5DD76E570 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76E570);
        if ( dword_1E5DD76E570 == -1 )
        {
          qword_1E5DD76E578 = sub_1E5DCC52A00(qword_1E5DD76E588 + 10, 3, 7);
          sub_1E5DD09BDFC(&dword_1E5DD76E570);
        }
      }
      if ( dword_1E5DD76E564 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76E564);
        if ( dword_1E5DD76E564 == -1 )
        {
          qword_1E5DD76E568 = sub_1E5DCC52A00(qword_1E5DD76E588, 3, 7);
          sub_1E5DD09BDFC(&dword_1E5DD76E564);
        }
      }
      qword_1E5DD76E590(a1, "coroutine", qword_1E5DD76E578, qword_1E5DD76E568);
    }
  }
  return sub_1E5DCC56810(a1);
}

