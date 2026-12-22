// RVA 0x403300  size 2614 B  kind function
// class -
// symbol sub_1E5DD003300  category unclassified
// body is Hex-Rays output, unmodified: 00403300.c
// RVA 0x403300  EA 0x1E5DD003300  size 2614
// name sub_1E5DD003300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD003300(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v4; // edx
  int v7; // eax
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rax
  _BYTE *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx

  v4 = 48;
  if ( !a1 )
    return 43;
  v7 = a2 & 0xF00000;
  if ( (a2 & 0xF00000) > 0x400000 )
  {
    if ( v7 != 5242880 )
    {
      if ( v7 == 6291456 && a3 )
      {
        switch ( a2 )
        {
          case 0x600007u:
            *a3 = *(_QWORD *)(a1 + 2720);
            return 0;
          case 0x600008u:
            *a3 = *(_QWORD *)(a1 + 2768);
            return 0;
          case 0x600009u:
            *a3 = *(_QWORD *)(a1 + 2776);
            return 0;
          case 0x60000Au:
            *a3 = *(_QWORD *)(a1 + 2728);
            return 0;
          case 0x60000Eu:
            *a3 = *(_QWORD *)(a1 + 5000);
            return 0;
          case 0x60000Fu:
            if ( (*(_BYTE *)(a1 + 2828) & 0x40) == 0 )
              goto LABEL_115;
            *a3 = *(_QWORD *)(a1 + 2760);
            return 0;
          case 0x600010u:
            if ( (*(_BYTE *)(a1 + 2828) & 0x20) != 0 )
              *a3 = *(_QWORD *)(a1 + 2712);
            else
LABEL_115:
              *a3 = -1;
            return 0;
          case 0x600032u:
            *a3 = *(_QWORD *)(a1 + 2832);
            return 0;
          case 0x600033u:
            *a3 = *(_QWORD *)(a1 + 2848);
            return 0;
          case 0x600034u:
            *a3 = *(_QWORD *)(a1 + 2856);
            return 0;
          case 0x600035u:
            *a3 = *(_QWORD *)(a1 + 2872);
            return 0;
          case 0x600036u:
            *a3 = *(_QWORD *)(a1 + 2888);
            return 0;
          case 0x600037u:
            *a3 = *(_QWORD *)(a1 + 2896);
            return 0;
          case 0x600038u:
            *a3 = *(_QWORD *)(a1 + 2864);
            return 0;
          case 0x600039u:
            *a3 = *(_QWORD *)(a1 + 5056);
            return 0;
          case 0x60003Fu:
            *a3 = *(_QWORD *)(a1 + 8);
            return 0;
          case 0x600040u:
            v20 = *(_QWORD *)(a1 + 24);
            if ( v20 )
              v21 = *(_QWORD *)(v20 + 48);
            else
              v21 = *(_QWORD *)(a1 + 3160);
            *a3 = v21;
            return 0;
          case 0x600041u:
            *a3 = *(_QWORD *)(a1 + 2840);
            return 0;
          case 0x600043u:
            *a3 = *(_QWORD *)(a1 + 2880);
            return 0;
          case 0x600044u:
            *a3 = *(_QWORD *)(a1 + 2816);
            return 0;
          default:
            return v4;
        }
      }
      return v4;
    }
    if ( a3 && a2 == 5242924 )
    {
      *a3 = sub_1E5DD004DB0(a1, 0);
      return 0;
    }
  }
  else
  {
    if ( v7 != 0x400000 )
    {
      if ( v7 == 0x100000 )
      {
        if ( a3 )
        {
          switch ( a2 )
          {
            case 0x100001u:
              v15 = *(_QWORD *)(a1 + 4544);
              v16 = byte_1E5DD243C45;
              if ( v15 )
                v16 = *(_BYTE **)(a1 + 4544);
              *a3 = (__int64)v16;
              return 0;
            case 0x100012u:
              *a3 = *(_QWORD *)(a1 + 5040);
              return 0;
            case 0x100015u:
              *a3 = *(_QWORD *)(a1 + 1728);
              return 0;
            case 0x10001Eu:
              *a3 = *(_QWORD *)(a1 + 4376);
              return 0;
            case 0x10001Fu:
              *a3 = *(_QWORD *)(a1 + 5048);
              return 0;
            case 0x100020u:
              *a3 = a1 + 5068;
              return 0;
            case 0x100024u:
              *a3 = *(_QWORD *)(a1 + 2200);
              return 0;
            case 0x100029u:
              *a3 = a1 + 5114;
              return 0;
            case 0x100031u:
              *a3 = *(_QWORD *)(a1 + 5176);
              return 0;
            case 0x10003Au:
              v17 = *(_QWORD *)(a1 + 2016);
              if ( v17 )
                goto LABEL_91;
              if ( *(_BYTE *)(a1 + 2648) )
              {
LABEL_76:
                *a3 = (__int64)"HEAD";
              }
              else
              {
                switch ( *(_BYTE *)(a1 + 4946) )
                {
                  case 1:
                  case 2:
                  case 3:
                    *a3 = (__int64)"POST";
                    break;
                  case 4:
                    *a3 = (__int64)"PUT";
                    break;
                  case 5:
                    goto LABEL_76;
                  default:
                    *a3 = (__int64)"GET";
                    break;
                }
              }
              return 0;
            case 0x10003Cu:
              *a3 = *(_QWORD *)(a1 + 4552);
              return 0;
            case 0x10003Du:
            case 0x10003Eu:
              v17 = 0;
LABEL_91:
              *a3 = v17;
              return 0;
            default:
              return v4;
          }
        }
      }
      else if ( v7 == 0x200000 )
      {
        if ( a3 )
        {
          switch ( a2 )
          {
            case 0x200002u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4984);
              return 0;
            case 0x20000Bu:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5064);
              return 0;
            case 0x20000Cu:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5008);
              return 0;
            case 0x20000Du:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 1424);
              return 0;
            case 0x20000Eu:
              v8 = *(_QWORD *)(a1 + 5000);
              v9 = 0x7FFFFFFF;
              if ( v8 <= 0x7FFFFFFF )
              {
                if ( v8 < (__int64)0xFFFFFFFF80000000uLL )
                  LODWORD(v8) = 0x80000000;
                v9 = v8;
              }
              *(_DWORD *)a3 = v9;
              return 0;
            case 0x200014u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 3252);
              return 0;
            case 0x200016u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4988);
              return 0;
            case 0x200017u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5020);
              return 0;
            case 0x200018u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5016);
              return 0;
            case 0x200019u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 3248);
              return 0;
            case 0x20001Au:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5032);
              return 0;
            case 0x20001Du:
              v10 = sub_1E5DD004DB0(a1, 0);
              v11 = -1;
              if ( v10 != -1 )
                v11 = v10;
              *(_DWORD *)a3 = v11;
              return 0;
            case 0x200023u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4984) == 304 || *(_BYTE *)(a1 + 5212) != 0;
              return 0;
            case 0x200025u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4400);
              return 0;
            case 0x200026u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4404);
              return 0;
            case 0x200027u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 4408);
              return 0;
            case 0x200028u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5160);
              return 0;
            case 0x20002Au:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5164);
              return 0;
            case 0x20002Eu:
              v12 = *(_DWORD *)(a1 + 4992) - 10;
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( v13 )
                {
                  v14 = v13 - 9;
                  if ( v14 )
                  {
                    if ( v14 == 10 )
                      *(_DWORD *)a3 = 30;
                    else
                      *(_DWORD *)a3 = 0;
                  }
                  else
                  {
                    *(_DWORD *)a3 = 3;
                  }
                }
                else
                {
                  *(_DWORD *)a3 = 2;
                }
              }
              else
              {
                *(_DWORD *)a3 = 1;
              }
              return 0;
            case 0x20002Fu:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 1616);
              return 0;
            case 0x200030u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5184);
              return 0;
            case 0x20003Bu:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5208);
              return 0;
            case 0x200042u:
              *(_DWORD *)a3 = *(unsigned __int8 *)(a1 + 5213);
              return 0;
            case 0x200045u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5028);
              return 0;
            case 0x200046u:
              *(_DWORD *)a3 = *(_DWORD *)(a1 + 5024);
              return 0;
            default:
              return v4;
          }
        }
      }
      else if ( v7 == 3145728 && a3 )
      {
        switch ( a2 )
        {
          case 0x300003u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2832) / 1000000.0;
            return 0;
          case 0x300004u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2848) / 1000000.0;
            return 0;
          case 0x300005u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2856) / 1000000.0;
            return 0;
          case 0x300006u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2872) / 1000000.0;
            return 0;
          case 0x300007u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2720);
            return 0;
          case 0x300008u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2768);
            return 0;
          case 0x300009u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2776);
            return 0;
          case 0x30000Au:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2728);
            return 0;
          case 0x30000Fu:
            if ( (*(_BYTE *)(a1 + 2828) & 0x40) == 0 )
              goto LABEL_22;
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2760);
            return 0;
          case 0x300010u:
            if ( (*(_BYTE *)(a1 + 2828) & 0x20) != 0 )
              *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2712);
            else
LABEL_22:
              *a3 = 0xBFF0000000000000uLL;
            return 0;
          case 0x300011u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2888) / 1000000.0;
            return 0;
          case 0x300013u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2896) / 1000000.0;
            return 0;
          case 0x300021u:
            *(double *)a3 = (double)(int)*(_QWORD *)(a1 + 2864) / 1000000.0;
            return 0;
          default:
            return v4;
        }
      }
      return v4;
    }
    if ( a3 )
    {
      switch ( a2 )
      {
        case 0x40001Bu:
          *a3 = sub_1E5DCFECBB0(a1, 48);
          break;
        case 0x40001Cu:
          *a3 = sub_1E5DCFEE320(a1);
          break;
        case 0x400022u:
          *a3 = a1 + 5192;
          break;
        case 0x40002Bu:
        case 0x40002Du:
          v18 = *(_QWORD *)(a1 + 24);
          *a3 = a1 + 5216;
          v19 = sub_1E5DCFEC480(a2 - 4194347, 48);
          *(_DWORD *)(a1 + 5216) = v19;
          *(_QWORD *)(a1 + 5224) = 0;
          if ( v18 && v19 )
            *(_QWORD *)(a1 + 5224) = sub_1E5DCFECC90(a1, 0, a2);
          break;
        default:
          return v4;
      }
      return 0;
    }
  }
  return v4;
}

