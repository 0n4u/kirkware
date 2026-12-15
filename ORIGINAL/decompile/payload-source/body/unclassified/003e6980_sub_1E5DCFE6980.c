// RVA 0x3e6980  size 354 B  kind function
// class -
// symbol sub_1E5DCFE6980  category unclassified
// body is Hex-Rays output, unmodified: 003e6980.c
// RVA 0x3E6980  EA 0x1E5DCFE6980  size 354
// name sub_1E5DCFE6980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6980(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rax

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 70LL) )
  {
    if ( *(_QWORD *)(a1 + 568) )
    {
      LOBYTE(a2) = 1;
      sub_1E5DCFFA720(a1, a2);
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 568))(*(_QWORD *)(a1 + 712), 0, 0);
      sub_1E5DCFFA720(a1, 0);
      sub_1E5DCFE93B0(a1, "cr_in, rewind via set.seek_func -> %d", v3);
      if ( v3 )
      {
        sub_1E5DCFE90A0(a1, "seek callback returned error %d", v3);
        return 65;
      }
    }
    else if ( *(_QWORD *)(a1 + 640) )
    {
      LOBYTE(a2) = 1;
      sub_1E5DCFFA720(a1, a2);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 640))(a1, 1, *(_QWORD *)(a1 + 760));
      sub_1E5DCFFA720(a1, 0);
      sub_1E5DCFE93B0(a1, "cr_in, rewind via set.ioctl_func -> %d", v5);
      if ( v5 )
      {
        sub_1E5DCFE90A0(a1, "ioctl callback returned error %d", v5);
        return 65;
      }
    }
    else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 4456) != sub_1E5DD0CCB6C
           || (v6 = sub_1E5DD0CCF50(*(_QWORD *)(a1 + 4464), 0, 0),
               v11 = (_DWORD *)sub_1E5DD0C5C70(v8, v7, v9, v10),
               sub_1E5DCFE93B0(a1, "cr_in, rewind via fseek -> %d(%d)", v6, *v11),
               v6 == -1) )
    {
      sub_1E5DCFE90A0(a1, "necessary data rewind was not possible");
      return 65;
    }
  }
  return 0;
}

