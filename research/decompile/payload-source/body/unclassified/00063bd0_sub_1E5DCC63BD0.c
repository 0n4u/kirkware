// RVA 0x63bd0  size 641 B  kind function
// class -
// symbol sub_1E5DCC63BD0  category unclassified
// body is Hex-Rays output, unmodified: 00063bd0.c
// RVA 0x63BD0  EA 0x1E5DCC63BD0  size 641
// name sub_1E5DCC63BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC63BD0(__int64 a1)
{
  __int64 v2; // rdi
  void *v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v2 = 8LL * (unsigned int)TlsIndex;
  if ( dword_1E5DD76E518 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E518);
    if ( dword_1E5DD76E518 == -1 )
    {
      v4 = &unk_1E5DD2622D8;
      v5 = 15;
      qword_1E5DD76E530 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, &v4);
      sub_1E5DD09BDFC(&dword_1E5DD76E518);
    }
  }
  sub_1E5DCC56770(a1);
  if ( qword_1E5DD76E530 )
  {
    if ( dword_1E5DD76E540 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E540);
      if ( dword_1E5DD76E540 == -1 )
      {
        qword_1E5DD76E538 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1E5DCC52A00(
                                                                                      qword_1E5DD76E530,
                                                                                      1,
                                                                                      5);
        sub_1E5DD09BDFC(&dword_1E5DD76E540);
      }
    }
    if ( dword_1E5DD76E550 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E550);
      if ( dword_1E5DD76E550 == -1 )
      {
        v4 = &unk_1E5DD2622C0;
        v5 = 10;
        qword_1E5DD76E520 = (__int64)sub_1E5DCC52820((HMODULE)qword_1E5DD3EA198, &v4);
        sub_1E5DD09BDFC(&dword_1E5DD76E550);
      }
    }
    if ( qword_1E5DD76E520 )
    {
      if ( dword_1E5DD76E528 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76E528);
        if ( dword_1E5DD76E528 == -1 )
        {
          qword_1E5DD76E548 = sub_1E5DCC52A00(qword_1E5DD76E520 + 10, 3, 7);
          sub_1E5DD09BDFC(&dword_1E5DD76E528);
        }
      }
      if ( dword_1E5DD76E50C > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76E50C);
        if ( dword_1E5DD76E50C == -1 )
        {
          qword_1E5DD76E510 = sub_1E5DCC52A00(qword_1E5DD76E520, 3, 7);
          sub_1E5DD09BDFC(&dword_1E5DD76E50C);
        }
      }
      qword_1E5DD76E538(a1, "base", qword_1E5DD76E548, qword_1E5DD76E510);
    }
  }
  qword_1E5DD3EA3C8(a1, "interstellar");
  qword_1E5DD3EA158(a1, 4294967294LL, "_VERSION");
  return sub_1E5DCC56810(a1);
}

