// RVA 0x425470  size 696 B  kind function
// class -
// symbol sub_1E5DD025470  category unclassified
// body is Hex-Rays output, unmodified: 00425470.c
// RVA 0x425470  EA 0x1E5DD025470  size 696
// name sub_1E5DD025470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025470(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r13
  unsigned int v4; // ebp
  __int64 *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  const char **v8; // rax
  __int64 v9; // r15
  const char **v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rax
  int v13; // r15d
  int v14; // r15d
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // ecx
  char v18; // al
  __int64 *v19; // rcx
  void (__fastcall *v20)(_QWORD, unsigned __int64); // rax

  v1 = *(_QWORD *)(a1 + 4976);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  while ( 2 )
  {
    switch ( *(_BYTE *)(v1 + 64) )
    {
      case 0:
      case 6:
      case 7:
        v20 = *(void (__fastcall **)(_QWORD, unsigned __int64))(v1 + 56);
        if ( v20 )
        {
          v20(*(_QWORD *)(v1 + 48), 0x1E5DCC00000uLL);
          *(_QWORD *)(v1 + 48) = 0;
        }
        return 0;
      case 1:
        result = sub_1E5DD025290(a1);
        v17 = result;
        if ( *(_BYTE *)(v1 + 64) != 4 )
        {
          v18 = 2;
          if ( v17 )
            v18 = 6;
          *(_BYTE *)(v1 + 64) = v18;
          return v17;
        }
        return result;
      case 2:
        v5 = *(__int64 **)(v1 + 48);
        *(_QWORD *)(a1 + 584) = v5[1];
        *(_QWORD *)(a1 + 520) = v5[2];
        v5[1] = 0;
        v5[2] = 0;
        *(_BYTE *)(v1 + 64) = 3;
        if ( (unsigned int)BaseFeature::vfunc2(*v5) )
        {
          *(_BYTE *)(v1 + 64) = 4;
        }
        else if ( !bxz::detail::z_stream_wrapper::vfunc7(v1 + 16) )
        {
          *(_BYTE *)(v1 + 64) = 4;
          return 78;
        }
        continue;
      case 3:
        v7 = sub_1E5DCC0EAB0(v1 + 16);
        v8 = (const char **)bxz::detail::bz_stream_wrapper::vfunc5(v7);
        v9 = *(_QWORD *)(a1 + 456);
        v10 = v8;
        v11 = sub_1E5DCFE99D0((__int64)"%s%s", *(const char **)v1, *v8);
        if ( !v11 )
          return 27;
        off_1E5DD2F6DA0(*(LPVOID *)(v9 + 8));
        *(_QWORD *)v9 = v11;
        *(_QWORD *)(v9 + 8) = v11;
        sub_1E5DCFE9190(a1, "Wildcard - START of \"%s\"", *v10);
        if ( *(_QWORD *)(a1 + 2448) )
        {
          sub_1E5DCFFA720(a1, 1);
          v12 = bxz::detail::z_stream_wrapper::vfunc7(v1 + 16);
          v13 = (*(__int64 (__fastcall **)(const char **, _QWORD, __int64))(a1 + 2448))(
                  v10,
                  *(_QWORD *)(a1 + 2480),
                  v12);
          sub_1E5DCFFA720(a1, 0);
          v14 = v13 - 1;
          if ( !v14 )
            return 88;
          if ( v14 == 1 )
          {
            sub_1E5DCFE9190(a1, "Wildcard - \"%s\" skipped by user", *v10);
            *(_BYTE *)(v1 + 64) = 5;
            continue;
          }
        }
        if ( *((_DWORD *)v10 + 2) )
        {
          *(_BYTE *)(v1 + 64) = 5;
          continue;
        }
        if ( ((_BYTE)v10[12] & 0x40) != 0 )
          *(_QWORD *)(v3 + 1928) = v10[5];
        result = sub_1E5DD0216F0(a1);
        if ( !(_DWORD)result )
        {
          v16 = sub_1E5DCC0EAB0(v1 + 16);
          sub_1E5DCFFDD10(v16);
          if ( !bxz::detail::z_stream_wrapper::vfunc7(v1 + 16) )
            *(_BYTE *)(v1 + 64) = 4;
          return 0;
        }
        return result;
      case 4:
        v19 = *(__int64 **)(v1 + 48);
        if ( v19 )
          v4 = BaseFeature::vfunc2(*v19);
        *(_BYTE *)(v1 + 64) = (v4 == 0) + 6;
        return v4;
      case 5:
        if ( *(_QWORD *)(a1 + 2456) )
        {
          sub_1E5DCFFA720(a1, 1);
          (*(void (__fastcall **)(_QWORD))(a1 + 2456))(*(_QWORD *)(a1 + 2480));
          sub_1E5DCFFA720(a1, 0);
        }
        v15 = sub_1E5DCC0EAB0(v1 + 16);
        sub_1E5DCFFDD10(v15);
        *(_BYTE *)(v1 + 64) = (bxz::detail::z_stream_wrapper::vfunc7(v1 + 16) == 0) + 3;
        continue;
      default:
        continue;
    }
  }
}

