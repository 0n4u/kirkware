// RVA 0x228990  size 430 B  kind function
// class -
// symbol sub_1E5DCE28990  category unclassified
// body is Hex-Rays output, unmodified: 00228990.c
// RVA 0x228990  EA 0x1E5DCE28990  size 430
// name sub_1E5DCE28990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE28990(unsigned __int8 *a1, __int64 a2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // xmm0_8
  int v10; // ecx
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  LPVOID lpMem[4]; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-18h]

  v4 = *((_DWORD *)a1 + 8);
  if ( v4 == *(_DWORD *)(a2 + 32) )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              v9 = *(_QWORD *)a1;
              *(_QWORD *)a1 = *(_QWORD *)a2;
              *(_QWORD *)a2 = v9;
            }
          }
          else
          {
            v10 = *a1;
            *a1 = *(_BYTE *)a2;
            *(_BYTE *)a2 = v10;
          }
        }
        else if ( a1 != (unsigned __int8 *)a2 )
        {
          v11 = *(_OWORD *)a1;
          v12 = *((_OWORD *)a1 + 1);
          *(_OWORD *)a1 = *(_OWORD *)a2;
          *((_OWORD *)a1 + 1) = *(_OWORD *)(a2 + 16);
          *(_OWORD *)a2 = v11;
          *(_OWORD *)(a2 + 16) = v12;
        }
      }
      else if ( a1 != (unsigned __int8 *)a2 )
      {
        v13 = *(_QWORD *)a1;
        *(_QWORD *)a1 = *(_QWORD *)a2;
        *(_QWORD *)a2 = v13;
        v14 = *((_QWORD *)a1 + 1);
        *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 8) = v14;
        v15 = *((_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 2) = *(_QWORD *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = v15;
      }
    }
    else if ( a1 != (unsigned __int8 *)a2 )
    {
      v16 = *(_QWORD *)a1;
      *(_QWORD *)a1 = *(_QWORD *)a2;
      *(_QWORD *)a2 = v16;
      v17 = *((_QWORD *)a1 + 1);
      *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = v17;
    }
  }
  else
  {
    sub_1E5DCE285A0((__int64)lpMem, (__int64 *)a2);
    sub_1E5DCE27FC0(a2);
    sub_1E5DCE285A0(a2, (__int64 *)a1);
    sub_1E5DCE27FC0((__int64)a1);
    sub_1E5DCE285A0((__int64)a1, (__int64 *)lpMem);
    switch ( v19 )
    {
      case 1:
        sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
        operator_delete(lpMem[0]);
        break;
      case 2:
        sub_1E5DCE2C420(lpMem);
        break;
      case 3:
        std::string::_Tidy_deallocate((__int64)lpMem);
        break;
    }
  }
}

