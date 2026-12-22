// RVA 0x66550  size 297 B  kind method
// class bxz::ostreambuf  vtable slot 0
// symbol bxz::ostreambuf::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00066550.c
// RVA 0x66550  EA 0x1E5DCC66550  size 297
// name bxz::ostreambuf::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall bxz::ostreambuf::vfunc0(_QWORD *lpMem, char a2)
{
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // edx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  *lpMem = &bxz::ostreambuf::vtable;
  bxz::ostreambuf::vfunc3((__int64)lpMem, -1);
  if ( *(_QWORD *)lpMem[8] )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)lpMem[16] + 72LL))(lpMem[16], 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)lpMem[16] + 80LL))(lpMem[16], 0);
    v4 = *((_DWORD *)lpMem + 36);
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          sub_1E5DCC17240((__int64)v9, (__int64)"Unrecognized compression type.");
          sub_1E5DD0BE040(v9, &_TI2_AVruntime_error_std__);
          JUMPOUT(0x1E5DCC66678LL);
        }
        v6 = 3;
      }
      else
      {
        v6 = 2;
      }
    }
    else
    {
      v6 = 4;
    }
    if ( !(unsigned int)sub_1E5DCC660C0((__int64)lpMem, v6) )
      sub_1E5DCC65710((_DWORD *)lpMem + 36, 0, *((_DWORD *)lpMem + 37), lpMem + 16);
  }
  operator_delete((LPVOID)lpMem[14]);
  operator_delete((LPVOID)lpMem[15]);
  v7 = (void (__fastcall ***)(_QWORD, __int64))lpMem[16];
  if ( v7 )
    (**v7)(v7, 1);
  sub_1E5DCC37780(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

