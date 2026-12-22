// ===== FUN_1000_0008 @ 1000:0008 size=145

void __cdecl16near FUN_1000_0008(void)

{
  undefined1 uVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  FUN_5872_1147();
  *(undefined1 *)0x1dc = 0;
  *(undefined1 *)0x1de = 0;
  *(undefined2 *)0x1d4 = 1000;
  *(undefined2 *)0x1d6 = 0;
  *(undefined1 *)0x597 = 0;
  *(undefined1 *)0x598 = 0;
  uVar1 = FUN_1000_2ce1(CONCAT11(extraout_AH,0x28),CONCAT11(extraout_AH,0xf7));
  *(undefined1 *)0x1df = uVar1;
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    iVar2 = FUN_5872_04b7();
    *(undefined2 *)(iVar2 * 2 + 0x18e) = 0;
    iVar2 = FUN_5872_04b7();
    *(undefined2 *)(iVar2 * 2 + 0x19c) = 0;
    iVar2 = FUN_5872_04b7();
    *(undefined2 *)(iVar2 * 2 + 0x1aa) = 0;
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  return;
}


// ===== FUN_1000_0099 @ 1000:0099 size=66

void __cdecl16near FUN_1000_0099(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  FUN_5810_0271(CONCAT11(extraout_AH,1));
  *(undefined2 *)0x1e0 = 0x39f6;
  *(undefined2 *)0x1e2 = 0x1000;
  *(undefined2 *)0x1e4 = 0;
  *(undefined2 *)0x1e6 = 0xb800;
  FUN_5872_16bf(4000,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),
                (int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
  return;
}


// ===== FUN_1000_00db @ 1000:00db size=58

void __cdecl16near FUN_1000_00db(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined2 *)0x1e0 = 0x68d6;
  *(undefined2 *)0x1e2 = 0x1000;
  *(undefined2 *)0x1e4 = 0;
  *(undefined2 *)0x1e6 = 0xb800;
  FUN_5872_16bf(4000,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),
                (int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
  return;
}


// ===== FUN_1000_0197 @ 1000:0197 size=274

void __cdecl16near FUN_1000_0197(void)

{
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 unaff_DS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_5872_04df();
  FUN_1000_2489();
  FUN_5810_0257(CONCAT11(extraout_AH,0xf));
  FUN_5810_0213(CONCAT11(extraout_AH_00,3),CONCAT11(extraout_AH_00,5));
  uVar2 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x115,0x5810);
  FUN_5872_0917(0,0x134,0x5872);
  FUN_5872_0917(0,0x153,0x5872);
  FUN_5872_0848(uVar2,uVar3);
  FUN_5872_04a9();
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar2 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x165,0x5872);
  FUN_5872_086c(uVar2,uVar3);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_01,2));
  uVar2 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x17c,0x5810);
  FUN_5872_086c(uVar2,uVar3);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_02,0xf));
  do {
    do {
      FUN_5810_0213(9,0xc);
      uVar2 = 0x8fe;
      uVar3 = unaff_DS;
      FUN_5872_0917(0,0x183,0x5810);
      FUN_5872_0848(uVar2,uVar3);
      FUN_5872_04a9();
      FUN_5810_0213(CONCAT11(extraout_AH_03,9),CONCAT11(extraout_AH_03,0x15));
      FUN_1000_26e7(CONCAT11(extraout_AH_04,2));
      FUN_5872_15f8(0x1fc,unaff_DS,0x560,unaff_DS);
      uVar1 = FUN_5872_04b7();
      *(undefined1 *)0x1dd = uVar1;
    } while (*(byte *)0x1dd < 2);
  } while (0x1e < *(byte *)0x1dd);
  FUN_1000_2554();
  return;
}


// ===== FUN_1000_02c5 @ 1000:02c5 size=458

void __cdecl16near FUN_1000_02c5(void)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar4;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  int iVar1;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 extraout_AH_06;
  undefined2 in_BX;
  undefined2 unaff_DS;
  undefined2 uVar5;
  undefined2 uVar6;
  
  FUN_5872_04df();
  uVar4 = extraout_AH;
  if (*(char *)0x597 != '\0') {
    FUN_5810_0213(CONCAT11(extraout_AH,2),CONCAT11(extraout_AH,4));
    uVar5 = 0x8fe;
    uVar3 = unaff_DS;
    FUN_5872_0917(0,0x2a9,0x5810);
    FUN_5872_0848(uVar5,uVar3);
    FUN_5872_04a9();
    uVar4 = extraout_AH_00;
  }
  FUN_5810_0257(CONCAT11(uVar4,5));
  FUN_5810_0271(CONCAT11(extraout_AH_01,1));
  FUN_5810_0213(CONCAT11(extraout_AH_02,5),CONCAT11(extraout_AH_02,0xb));
  uVar5 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_09ad(2,*(byte *)0x1dc + 1,0);
  FUN_5872_0848(uVar5,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_03,5),CONCAT11(extraout_AH_03,0x1a));
  uVar5 = 0x8fe;
  uVar3 = unaff_DS;
  iVar1 = FUN_5872_04b7(0x8fe);
  FUN_5872_0917(0,iVar1 * 0xb + 2,unaff_DS);
  FUN_5872_0848(uVar5,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_04,5),CONCAT11(extraout_AH_04,0x32));
  uVar5 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_09ad(3,(int)*(char *)0x1df,(int)*(char *)0x1df >> 0xf);
  FUN_5872_0848(uVar5,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_05,5),CONCAT11(extraout_AH_05,0x44));
  uVar6 = 0x8fe;
  uVar3 = *(undefined2 *)0x1d6;
  uVar5 = unaff_DS;
  FUN_5872_109a(0x8fe);
  uVar2 = FUN_5872_108c();
  FUN_5872_0a50(2,7,uVar2,in_BX,uVar3);
  FUN_5872_0848(uVar6,uVar5);
  FUN_5872_04a9();
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    uVar3 = 0x24;
    uVar5 = FUN_5872_04b7(0x24);
    FUN_5810_0213(uVar5,uVar3);
    uVar5 = 0x8fe;
    uVar3 = unaff_DS;
    iVar1 = FUN_5872_04b7(0x8fe);
    FUN_5872_09ad(3,*(undefined2 *)(iVar1 * 2 + 0x18e),0);
    FUN_5872_0848(uVar5,uVar3);
    FUN_5872_04a9();
    uVar3 = CONCAT11(extraout_AH_06,0x32);
    uVar5 = FUN_5872_04b7(uVar3);
    FUN_5810_0213(uVar5,uVar3);
    uVar5 = 0x8fe;
    uVar3 = unaff_DS;
    iVar1 = FUN_5872_04b7(0x8fe);
    FUN_5872_09ad(4,*(undefined2 *)(iVar1 * 2 + 0x19c),0);
    FUN_5872_0848(uVar5,uVar3);
    FUN_5872_04a9();
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  return;
}


// ===== FUN_1000_049f @ 1000:049f size=941

void __cdecl16near FUN_1000_049f(void)

{
  long lVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 uVar6;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  undefined1 extraout_AH_07;
  undefined1 extraout_AH_08;
  byte extraout_AH_09;
  undefined1 extraout_AH_10;
  undefined2 uVar7;
  undefined2 in_BX;
  undefined2 unaff_DS;
  bool bVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  
  FUN_5872_04df();
  FUN_5810_0271(CONCAT11(extraout_AH,4));
  FUN_5810_0257(CONCAT11(extraout_AH_00,0xf));
  uVar10 = 0;
  iVar11 = 0;
  *(undefined2 *)0x1e0 = 0x4996;
  *(undefined2 *)0x1e2 = 0x1000;
  *(undefined2 *)0x1e4 = 0;
  *(undefined2 *)0x1e6 = 0xb800;
  FUN_5872_16bf(4000,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),
                (int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
  uVar2 = 0;
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    uVar3 = CONCAT11((char)(uVar2 >> 8),0x1b);
    uVar4 = FUN_5872_04b7(uVar3,uVar10,iVar11);
    FUN_5810_0213(uVar4,uVar3);
    uVar4 = 0x8fe;
    uVar3 = unaff_DS;
    iVar5 = FUN_5872_04b7(0x8fe);
    FUN_5872_09ad(3,*(undefined2 *)(iVar5 * 2 + 0x1b8),0);
    FUN_5872_0848(uVar4,uVar3);
    FUN_5872_04a9();
    uVar3 = CONCAT11(extraout_AH_01,0x26);
    uVar4 = FUN_5872_04b7(uVar3);
    FUN_5810_0213(uVar4,uVar3);
    uVar4 = 0x8fe;
    uVar3 = unaff_DS;
    iVar5 = FUN_5872_04b7(0x8fe);
    FUN_5872_09ad(3,*(undefined1 *)(iVar5 + 0x1c6),0);
    FUN_5872_0848(uVar4,uVar3);
    FUN_5872_04a9();
    uVar3 = CONCAT11(extraout_AH_02,0x32);
    uVar4 = FUN_5872_04b7(uVar3);
    FUN_5810_0213(uVar4,uVar3);
    uVar4 = 0x8fe;
    uVar3 = unaff_DS;
    iVar5 = FUN_5872_04b7(0x8fe);
    FUN_5872_09ad(2,*(undefined1 *)(iVar5 + 0x1cd),0);
    FUN_5872_0848(uVar4,uVar3);
    FUN_5872_04a9();
    uVar3 = CONCAT11(extraout_AH_03,0x38);
    uVar4 = FUN_5872_04b7(uVar3);
    FUN_5810_0213(uVar4,uVar3);
    uVar9 = 0x8fe;
    uVar3 = unaff_DS;
    FUN_5872_04b7(0x8fe);
    uVar7 = 0;
    FUN_5872_109a();
    uVar4 = FUN_5872_108c();
    FUN_5872_0a50(2,5,uVar4,in_BX,uVar7);
    FUN_5872_0848(uVar9,uVar3);
    FUN_5872_04a9();
    uVar3 = CONCAT11(extraout_AH_04,0x41);
    uVar4 = FUN_5872_04b7();
    FUN_5810_0213(uVar4,uVar3);
    uVar9 = 0x8fe;
    uVar3 = unaff_DS;
    FUN_5872_04b7();
    FUN_5872_04b7();
    uVar7 = 0;
    FUN_5872_109a();
    uVar4 = FUN_5872_108c();
    FUN_5872_0a50(2,5,uVar4,in_BX,uVar7);
    FUN_5872_0848(uVar9,uVar3);
    FUN_5872_04a9();
    iVar5 = FUN_5872_04b7();
    uVar2 = *(uint *)(iVar5 * 2 + 0x19c);
    iVar5 = FUN_5872_04b7();
    lVar1 = (ulong)*(byte *)(iVar5 + 0x1cd) * (ulong)uVar2;
    uVar2 = (uint)lVar1;
    bVar8 = CARRY2(uVar10,uVar2);
    uVar10 = uVar10 + uVar2;
    iVar11 = iVar11 + (uint)bVar8;
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  uVar6 = (undefined1)((ulong)lVar1 >> 8);
  FUN_5810_0213(CONCAT11(uVar6,0x14),CONCAT11(uVar6,0x36));
  uVar9 = 0x8fe;
  uVar3 = *(undefined2 *)0x1da;
  uVar4 = unaff_DS;
  FUN_5872_109a(0x8fe);
  uVar7 = FUN_5872_108c();
  FUN_5872_0a50(2,7,uVar7,in_BX,uVar3);
  FUN_5872_0848(uVar9,uVar4);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_05,0x14),CONCAT11(extraout_AH_05,0x40));
  uVar7 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_109a(0x8fe);
  uVar4 = FUN_5872_108c();
  FUN_5872_0a50(2,7,uVar4,in_BX,iVar11);
  FUN_5872_0848(uVar7,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_06,0x14),CONCAT11(extraout_AH_06,0x14));
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_09ad(3,(int)*(char *)0x1df,(int)*(char *)0x1df >> 0xf);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_07,0x15),CONCAT11(extraout_AH_07,0x14));
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_09ad(3,*(int *)0x204,*(int *)0x204 >> 0xf);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5810_0213(CONCAT11(extraout_AH_08,0x16),CONCAT11(extraout_AH_08,0x14));
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_09ad(3,*(undefined1 *)0x55d,0);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5810_0257((uint)extraout_AH_09 << 8);
  FUN_5810_0213(CONCAT11(extraout_AH_10,0x16),CONCAT11(extraout_AH_10,0x40));
  uVar7 = 0x8fe;
  uVar3 = *(undefined2 *)0x1d6;
  FUN_5872_109a(0x8fe);
  uVar4 = FUN_5872_108c();
  FUN_5872_0a50(2,7,uVar4,in_BX,uVar3);
  FUN_5872_0848(uVar7,unaff_DS);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  FUN_1000_2607();
  return;
}


// ===== FUN_1000_088c @ 1000:088c size=1161

void __cdecl16near FUN_1000_088c(void)

{
  int *piVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  byte extraout_AH;
  byte extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int in_BX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar9;
  undefined1 local_104 [254];
  undefined2 uStack_6;
  undefined2 local_4;
  
  local_4 = 0x1000;
  uStack_6 = 0x897;
  FUN_5872_04df();
  *(undefined2 *)0x1e0 = 0;
  *(undefined2 *)0x1e2 = 0xa000;
  *(undefined1 *)0x597 = 1;
  local_4 = 0xa28;
  if ('\x05' < *(char *)0x1df) {
    local_4 = 0x142d;
  }
  if ('\n' < *(char *)0x1df) {
    local_4 = 0x1e32;
  }
  if ('\x0f' < *(char *)0x1df) {
    local_4 = 0x283c;
  }
  if ('\x14' < *(char *)0x1df) {
    local_4 = 0x2846;
  }
  if ('\x1e' < *(char *)0x1df) {
    local_4 = 0x325a;
  }
  if ('#' < *(char *)0x1df) {
    local_4 = 0x5064;
  }
  if (*(char *)0x1de == '\x04') {
    local_4 = CONCAT11(local_4._1_1_ + '\x0f',(char)local_4 + '\x0f');
  }
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1aa = uVar3;
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1ac = uVar3;
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1ae = uVar3;
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1b0 = uVar3;
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1b4 = uVar3;
  uVar3 = FUN_5872_04b7();
  uVar4 = FUN_5872_04b7(uVar3);
  FUN_1000_2ce1(uVar4,uVar3);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1b6 = uVar3;
  FUN_1000_2ce1(9,4);
  uVar3 = FUN_5872_04b7();
  *(undefined2 *)0x1b2 = uVar3;
  FUN_4788_0000();
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    do {
      do {
        FUN_1000_25e3();
        FUN_5872_16e2(0x1400,0x1400,(int)*(undefined4 *)0x1e0,
                      (int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
        uVar3 = *(undefined2 *)0x1d6;
        FUN_5872_109a();
        uVar4 = FUN_5872_108c();
        FUN_5872_1629(7,0x566,unaff_DS,2,7,uVar4,in_BX,uVar3);
        puVar9 = local_104;
        uVar3 = unaff_SS;
        FUN_5872_0b65(0x566,unaff_DS);
        FUN_5872_0bf2(0x85c,0x5872);
        FUN_5872_0bf2(0x85e,0x5872);
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar9,uVar3);
        iVar5 = FUN_5872_04b7();
        FUN_5872_15ad(7,0x566,unaff_DS,7,*(undefined2 *)(iVar5 * 2 + 0x18e),0);
        puVar9 = local_104;
        uVar3 = unaff_SS;
        FUN_5872_0b65(0x56e,unaff_DS);
        FUN_5872_0bf2(0x566,unaff_DS);
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar9,uVar3);
        FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH,100),(uint)extraout_AH << 8,
                      (uint)extraout_AH << 8);
        iVar5 = FUN_5872_04b7();
        FUN_5872_15ad(7,0x566,unaff_DS,0,*(undefined2 *)(iVar5 * 2 + 0x1aa),0);
        puVar9 = local_104;
        uVar3 = unaff_SS;
        FUN_5872_0b65(0x868,0x5872);
        iVar5 = FUN_5872_04b7(puVar9);
        FUN_5872_0bf2(iVar5 * 0x19 + 0x4f,unaff_DS);
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar9,uVar3);
        FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH_00,0x54),(uint)extraout_AH_00 << 8,
                      CONCAT11(extraout_AH_00,8));
        puVar9 = local_104;
        uVar3 = unaff_SS;
        FUN_5872_0b65(0x872,0x5872);
        FUN_5872_0bf2(0x566,unaff_DS);
        FUN_5872_0bf2(0x876,0x5872);
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar9,uVar3);
        FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH_01,0x54),CONCAT11(extraout_AH_01,1),
                      CONCAT11(extraout_AH_01,8));
        FUN_1000_26e7(CONCAT11(extraout_AH_02,3));
        FUN_5872_15f8(0x1fc,unaff_DS,0x560,unaff_DS);
        uVar3 = FUN_5872_04b7();
        *(undefined2 *)0x1fa = uVar3;
        FUN_5872_04b7();
        in_BX = *(int *)0x1fa >> 0xf;
        uVar6 = FUN_5872_0ab5();
      } while (0x7fff < (*(int *)0x1d6 - in_BX) - (uint)(*(uint *)0x1d4 < uVar6));
      uVar6 = *(uint *)0x1fa;
      in_BX = (int)uVar6 >> 0xf;
      iVar5 = FUN_5872_04b7();
      uVar8 = *(uint *)(iVar5 * 2 + 0x18e);
      iVar5 = in_BX + (uint)CARRY2(uVar8,uVar6);
    } while ((-1 < iVar5) && ((0 < iVar5 || (999 < uVar8 + uVar6))));
    iVar5 = *(int *)0x1fa;
    iVar7 = FUN_5872_04b7();
    piVar1 = (int *)(iVar7 * 2 + 0x18e);
    *piVar1 = *piVar1 + iVar5;
    FUN_5872_04b7();
    in_BX = 0;
    iVar5 = *(int *)0x1fa >> 0xf;
    uVar8 = FUN_5872_0ab5();
    puVar2 = (uint *)0x1d4;
    uVar6 = *puVar2;
    *puVar2 = *puVar2 - uVar8;
    *(int *)0x1d6 = (*(int *)0x1d6 - iVar5) - (uint)(uVar6 < uVar8);
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  uVar3 = FUN_5872_04b7();
  FUN_5810_029c(uVar3);
  FUN_5810_016b(3);
  FUN_1000_0099();
  return;
}


// ===== FUN_1000_0d76 @ 1000:0d76 size=673

void __cdecl16near FUN_1000_0d76(void)

{
  byte extraout_AH;
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar4;
  undefined2 in_BX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar5;
  undefined1 local_103 [253];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  uStack_4 = 0x1000;
  uStack_6 = 0xd81;
  FUN_5872_04df();
  *(undefined2 *)0x1e0 = 0;
  *(undefined2 *)0x1e2 = 0xa000;
  uStack_4 = uStack_4 & 0xff;
  FUN_37b0_0000();
  FUN_5872_0b7f(0x28,0x56e,unaff_DS,0xd15,0x37b0);
  FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH,0x7b),(uint)extraout_AH << 8,
                (uint)extraout_AH << 8);
  uVar1 = FUN_5872_04b7();
  FUN_5810_029c(uVar1);
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    iVar2 = FUN_5872_04b7();
    if (*(int *)(iVar2 * 2 + 0x18e) != 0) {
      FUN_1000_25e3();
      FUN_5872_16e2(0xa00,0xa00,(int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10)
                   );
      iVar2 = FUN_5872_04b7();
      FUN_5872_15ad(7,0x566,unaff_DS,0,*(undefined2 *)(iVar2 * 2 + 0x19c),0);
      puVar5 = local_103;
      uVar1 = unaff_SS;
      FUN_5872_0b65(0xd4e,0x5872);
      iVar2 = FUN_5872_04b7(puVar5);
      FUN_5872_0bf2(iVar2 * 0xb + 0xfe,unaff_DS);
      FUN_5872_0bf2(0xd59,0x5872);
      FUN_5872_0bf2(0x566,unaff_DS);
      FUN_5872_0bf2(0xd5d,0x5872);
      FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar5,uVar1);
      uVar3 = FUN_5872_04b7();
      FUN_1000_2639(0x56e,unaff_DS,0x8d,uVar3 & 0xff00,uVar3);
      FUN_1000_26e7(CONCAT11(extraout_AH_00,4));
      FUN_5872_15f8(0x1fc,unaff_DS,0x560,unaff_DS);
      uVar1 = FUN_5872_04b7();
      *(undefined2 *)0x1fa = uVar1;
      if (*(int *)0x1fa != 0) {
        uVar1 = FUN_5872_04b7();
        iVar2 = FUN_5872_04b7();
        *(undefined2 *)(iVar2 * 2 + 0x19c) = uVar1;
      }
      uStack_4 = CONCAT11(uStack_4._1_1_ + '\x01',(undefined1)uStack_4);
      iVar2 = FUN_5872_04b7();
      FUN_5872_0b7f(0x28,0x56e,unaff_DS,iVar2 * 0xb + 0xfe,unaff_DS);
      uVar1 = CONCAT11(extraout_AH_01,10);
      uVar4 = FUN_5872_04b7(uVar1);
      FUN_1000_2639(0x56e,unaff_DS,0x8d,uVar4,uVar1);
      FUN_5872_04b7();
      uVar4 = 0;
      FUN_5872_109a();
      uVar1 = FUN_5872_108c();
      FUN_5872_1629(5,0x560,unaff_DS,2,0,uVar1,in_BX,uVar4);
      puVar5 = local_103;
      uVar1 = unaff_SS;
      FUN_5872_0b65(0xd73,0x5872);
      FUN_5872_0bf2(0x560,unaff_DS);
      FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar5,uVar1);
      uVar1 = FUN_5872_04b7();
      uVar4 = FUN_5872_04b7(uVar1);
      FUN_1000_2639(0x56e,unaff_DS,0x8d,uVar4,uVar1);
    }
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  uVar1 = FUN_5872_04b7();
  FUN_5810_029c(uVar1);
  FUN_5810_016b(3);
  FUN_1000_0099();
  return;
}


// ===== FUN_1000_108a @ 1000:108a size=2345

/* WARNING: Removing unreachable block (ram,0x00011591) */

void __cdecl16near FUN_1000_108a(void)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_21e [254];
  undefined1 local_120 [2];
  undefined1 local_11e [254];
  uint local_20;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16 [3];
  byte local_13 [5];
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0x1000;
  local_6 = 0x1095;
  FUN_5872_04df();
  *(undefined2 *)0x1e0 = 0xe600;
  *(undefined2 *)0x1e2 = 0xa000;
  local_13[0] = 0;
  local_16[0] = 0;
  local_a = 10000;
  local_c = 0;
  local_e = 0;
  local_6 = 0x14;
  local_4 = 0x1e;
  local_8 = 10;
  if (*(char *)0x1de == '\x05') {
    local_4 = 0x28;
    local_6 = 0x19;
    local_8 = 0xc;
  }
  if (*(char *)0x1de == '\x06') {
    local_4 = 0x28;
    local_6 = 0x1e;
    local_8 = 0xf;
  }
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    iVar4 = FUN_5872_04b7();
    if (*(int *)(iVar4 * 2 + 0x18e) != 0) {
      puVar11 = local_21e;
      uVar6 = unaff_SS;
      FUN_5872_0b65(local_13,unaff_SS);
      puVar10 = local_11e;
      uVar5 = unaff_SS;
      FUN_5872_0c95(*(int *)0x1f8 + 0x30);
      FUN_5872_0bf2(puVar10,uVar5);
      FUN_5872_0b7f(4,local_13,unaff_SS,puVar11,uVar6);
    }
    if (*(int *)0x1f8 == 3) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  *(undefined2 *)0x1f8 = 5;
  while( true ) {
    iVar4 = FUN_5872_04b7();
    if (*(int *)(iVar4 * 2 + 0x18e) != 0) {
      puVar11 = local_21e;
      uVar6 = unaff_SS;
      FUN_5872_0b65(local_16,unaff_SS);
      puVar10 = local_11e;
      uVar5 = unaff_SS;
      FUN_5872_0c95(*(int *)0x1f8 + 0x30);
      FUN_5872_0bf2(puVar10,uVar5);
      FUN_5872_0b7f(2,local_16,unaff_SS,puVar11,uVar6);
    }
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  local_20 = (uint)local_13[0];
  if (local_20 != 0) {
    *(undefined2 *)0x1f8 = 1;
    while( true ) {
      uVar9 = (int)local_a >> 0xf;
      uVar7 = local_a;
      FUN_5872_04b7();
      iVar4 = FUN_5872_04b7();
      if ((0 < (int)uVar9) || ((uVar9 < 0x8000 && (*(uint *)(iVar4 * 2 + 0x19c) < uVar7)))) {
        FUN_5872_04b7();
        local_1c = FUN_5872_04b7();
        FUN_5872_04b7();
        FUN_5872_04b7();
        local_a = FUN_5872_04b7();
      }
      if (*(uint *)0x1f8 == local_20) break;
      *(int *)0x1f8 = *(int *)0x1f8 + 1;
    }
  }
  local_a = 10000;
  local_20 = (uint)local_16[0];
  if (local_20 != 0) {
    *(undefined2 *)0x1f8 = 1;
    while( true ) {
      uVar9 = (int)local_a >> 0xf;
      uVar7 = local_a;
      FUN_5872_04b7();
      iVar4 = FUN_5872_04b7();
      if ((0 < (int)uVar9) || ((uVar9 < 0x8000 && (*(uint *)(iVar4 * 2 + 0x19c) < uVar7)))) {
        FUN_5872_04b7();
        local_1d = FUN_5872_04b7();
        FUN_5872_04b7();
        FUN_5872_04b7();
        local_a = FUN_5872_04b7();
      }
      if (*(uint *)0x1f8 == local_20) break;
      *(int *)0x1f8 = *(int *)0x1f8 + 1;
    }
  }
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    uVar9 = (int)local_c >> 0xf;
    uVar7 = local_c;
    iVar4 = FUN_5872_04b7();
    if ((0x7fff < uVar9) || (((int)uVar9 < 1 && (uVar7 < *(uint *)(iVar4 * 2 + 0x19c))))) {
      FUN_5872_04b7();
      local_c = FUN_5872_04b7();
    }
    if (*(int *)0x1f8 == 3) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  *(undefined2 *)0x1f8 = 5;
  while( true ) {
    uVar9 = (int)local_e >> 0xf;
    uVar7 = local_e;
    iVar4 = FUN_5872_04b7();
    if ((0x7fff < uVar9) || (((int)uVar9 < 1 && (uVar7 < *(uint *)(iVar4 * 2 + 0x19c))))) {
      FUN_5872_04b7();
      local_e = FUN_5872_04b7();
    }
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  local_6 = (local_6 - (int)local_c / 10) + (int)*(char *)0x1df / 4;
  local_4 = (local_4 - (int)local_e / 0x14) - (int)*(char *)0x1df / 3;
  local_8 = local_8 - *(uint *)0x1a4 / 100;
  if ((local_6 < 0) || (*(int *)0x18e + *(int *)0x190 + *(int *)0x192 + *(int *)0x194 == 0)) {
    local_6 = 0;
  }
  if ((local_8 < 0) || (*(int *)0x196 == 0)) {
    local_8 = 0;
  }
  if ((local_4 < 0) || (*(int *)0x198 + *(int *)0x19a == 0)) {
    local_4 = 0;
  }
  uVar5 = *(undefined2 *)0x1d6;
  *(undefined2 *)0x1d8 = *(undefined2 *)0x1d4;
  *(undefined2 *)0x1da = uVar5;
  *(int *)0x204 = local_6 + local_8 + local_4;
  *(undefined1 *)0x55d = 0;
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    iVar4 = FUN_5872_04b7();
    uVar5 = *(undefined2 *)(iVar4 * 2 + 0x18e);
    iVar4 = FUN_5872_04b7();
    *(undefined2 *)(iVar4 * 2 + 0x1b8) = uVar5;
    iVar4 = FUN_5872_04b7();
    *(undefined1 *)(iVar4 + 0x1c6) = 0;
    iVar4 = FUN_5872_04b7();
    *(undefined1 *)(iVar4 + 0x1cd) = 0;
    if (*(int *)0x1f8 == 6) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  if (*(char *)0x1df < '\x14') {
    FUN_1800_0000();
  }
  else {
    FUN_27d8_0000();
  }
  uVar5 = FUN_5872_04b7();
  FUN_5810_029c(uVar5);
  local_20 = *(int *)0x204;
  if (0 < (int)local_20) {
    *(undefined2 *)0x1f8 = 1;
    while( true ) {
      do {
        FUN_1000_2ce1(10,1);
        local_1a = FUN_5872_04b7();
        FUN_1000_2ce1(3,1);
        local_17 = FUN_5872_04b7();
        FUN_1000_2ce1(8,1);
        local_18 = FUN_5872_04b7();
        FUN_5872_15ad(5,0x560,unaff_DS,0,local_17,0);
        local_19 = 0xff;
        if (local_18 < 4) {
          if (0 < local_6) {
            local_6 = local_6 + -1;
            iVar4 = FUN_5872_04b7();
            if (((int)local_c < 0) || (local_c != *(uint *)(iVar4 * 2 + 0x19c))) {
              local_1b = 8;
            }
            else {
              local_1b = 0;
            }
            local_19 = local_1c;
            if (local_1b < local_1a) {
              uVar5 = 1;
              uVar6 = FUN_5872_04b7(1);
              FUN_1000_2ce1(uVar6,uVar5);
              FUN_5872_04b7();
              local_19 = FUN_5872_04b7();
              uVar7 = local_6 * 100;
              uVar9 = (int)uVar7 >> 0xf;
              iVar4 = FUN_5872_04b7();
              if ((0x7fff < uVar9) || (((int)uVar9 < 1 && (uVar7 < *(uint *)(iVar4 * 2 + 0x19c)))))
              {
                local_19 = local_1c;
              }
            }
          }
        }
        else if (local_18 == 4) {
          if (0 < local_8) {
            local_8 = local_8 + -1;
            local_19 = 4;
          }
        }
        else if (((4 < local_18) && (local_18 < 7)) && (0 < local_4)) {
          local_4 = local_4 + -1;
          iVar4 = FUN_5872_04b7();
          if (((int)local_e < 0) || (local_e != *(uint *)(iVar4 * 2 + 0x19c))) {
            local_1b = 8;
          }
          else {
            local_1b = 0;
          }
          local_19 = local_1d;
          if (local_1b < local_1a) {
            uVar5 = 1;
            uVar6 = FUN_5872_04b7(1);
            FUN_1000_2ce1(uVar6,uVar5);
            FUN_5872_04b7();
            local_19 = FUN_5872_04b7();
            uVar7 = local_4 * 100;
            uVar9 = (int)uVar7 >> 0xf;
            iVar4 = FUN_5872_04b7();
            if ((0x7fff < uVar9) || (((int)uVar9 < 1 && (uVar7 < *(uint *)(iVar4 * 2 + 0x19c))))) {
              local_19 = local_1d;
            }
          }
        }
        cVar3 = FUN_5810_02fb();
        if (((cVar3 != '\0') && (cVar3 = FUN_5810_030d(), cVar3 == '\0')) &&
           (cVar3 = FUN_5810_030d(), cVar3 == 'A')) {
          FUN_1000_28ac();
        }
      } while (6 < local_19);
      puVar11 = local_120;
      uVar5 = unaff_SS;
      FUN_5872_0b65(0x1047,0x5810);
      FUN_5872_0bf2(0x560,unaff_DS);
      FUN_5872_0bf2(0x104f,0x5872);
      iVar4 = FUN_5872_04b7(puVar11);
      FUN_5872_0bf2(iVar4 * 0xb + 0xfe,unaff_DS);
      FUN_5872_0bf2(0x1055,0x5872);
      FUN_5872_0b7f(0x28,0x56e,unaff_DS,puVar11,uVar5);
      uVar5 = FUN_5872_04b7();
      FUN_1000_2639(0x56e,unaff_DS,0x54,0x17,uVar5);
      bVar8 = local_17;
      iVar4 = FUN_5872_04b7();
      *(char *)(iVar4 + 0x1c6) = *(char *)(iVar4 + 0x1c6) + bVar8;
      iVar4 = FUN_5872_04b7();
      if (*(int *)(iVar4 * 2 + 0x18e) == 0) {
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,0x105e,0x5872);
        FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH,0x4c),CONCAT11(extraout_AH,0x18),
                      CONCAT11(extraout_AH,9));
        local_17 = 0;
      }
      iVar4 = FUN_5872_04b7();
      if ((*(uint *)(iVar4 * 2 + 0x18e) < (uint)local_17) &&
         (iVar4 = FUN_5872_04b7(), *(int *)(iVar4 * 2 + 0x18e) != 0)) {
        FUN_5872_0b7f(0x28,0x56e,unaff_DS,0x1075,0x5872);
        FUN_1000_2639(0x56e,unaff_DS,CONCAT11(extraout_AH_00,0x4c),CONCAT11(extraout_AH_00,0x18),
                      CONCAT11(extraout_AH_00,10));
        local_17 = 1;
      }
      uVar7 = (uint)local_17;
      iVar4 = FUN_5872_04b7();
      piVar1 = (int *)(iVar4 * 2 + 0x18e);
      *piVar1 = *piVar1 - uVar7;
      iVar4 = FUN_5872_04b7();
      uVar9 = (uint)local_17 * *(int *)(iVar4 * 2 + 0x19c);
      puVar2 = (uint *)0x1d4;
      uVar7 = *puVar2;
      *puVar2 = *puVar2 + uVar9;
      *(int *)0x1d6 = *(int *)0x1d6 + (uint)CARRY2(uVar7,uVar9);
      bVar8 = local_17;
      iVar4 = FUN_5872_04b7();
      *(char *)(iVar4 + 0x1cd) = *(char *)(iVar4 + 0x1cd) + bVar8;
      if (local_17 != 0) {
        *(char *)0x55d = *(char *)0x55d + '\x01';
      }
      uVar5 = FUN_5872_04b7();
      FUN_5810_029c(uVar5);
      FUN_5872_16e2(0x1400,0x1400,(int)*(undefined4 *)0x1e0,
                    (int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
      *(undefined1 *)0x20b = 0x10;
      *(undefined1 *)0x20a = 0x15;
      *(undefined2 *)0x20c = 0xff;
      FUN_5806_000b(0x20a);
      local_19 = *(byte *)0x20e;
      *(undefined1 *)0x20e = *(undefined1 *)0x211;
      *(byte *)0x211 = local_19;
      *(undefined1 *)0x20a = 0x10;
      *(undefined1 *)0x20b = 0x10;
      *(undefined2 *)0x20c = 0xff;
      FUN_5806_000b(0x20a);
      if (*(int *)0x1f8 == local_20) break;
      *(int *)0x1f8 = *(int *)0x1f8 + 1;
    }
  }
  uVar5 = FUN_5872_04b7();
  FUN_5810_029c(uVar5);
  FUN_5810_016b(3);
  if ((*(int *)0x1d6 < 0xf) || ((*(int *)0x1d6 < 0x10 && (*(uint *)0x1d4 < 0x4240)))) {
    FUN_1000_049f();
  }
  FUN_1000_0099();
  return;
}


// ===== FUN_1000_1b4d @ 1000:1b4d size=657

void __cdecl16near FUN_1000_1b4d(void)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 unaff_DS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_5872_04df();
  FUN_1000_2489();
  FUN_5810_0257(CONCAT11(extraout_AH,1));
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x14,0x19b3,0x5810);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_00,0xf));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x19be,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x19dd,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x19fc,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1a1b,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1a3a,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1a53,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1a72,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_01,0x82));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x16,0x1a91,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  FUN_1000_2607();
  FUN_5810_01c0();
  FUN_5810_0257(CONCAT11(extraout_AH_02,1));
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x14,0x19b3,0x5810);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_03,0xf));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1a9f,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1abe,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1ad3,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1ae2,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1b00,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1b14,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1b32,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_04,0x82));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar2 = 0x8fe;
  FUN_5872_0917(0x16,0x1a91,0x5872);
  FUN_5872_086c(uVar2,unaff_DS);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  FUN_1000_2607();
  FUN_1000_2554();
  return;
}


// ===== FUN_1000_1f68 @ 1000:1f68 size=631

void __cdecl16near FUN_1000_1f68(void)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 unaff_DS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_5872_04df();
  FUN_1000_2489();
  FUN_5810_0257(CONCAT11(extraout_AH,1));
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x12,0x1dde,0x5810);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_00,0xf));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1de5,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1e01,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1e1f,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1e37,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1e52,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_01,0x82));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x16,0x1e70,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  FUN_1000_2607();
  FUN_5810_01c0();
  FUN_5810_0257(CONCAT11(extraout_AH_02,1));
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0x19,0x1e7e,0x5810);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_03,0xf));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1e93,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1eb2,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1ed1,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1ef0,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1f0f,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1f2c,0x5872);
  FUN_5872_086c(uVar1,uVar2);
  FUN_5872_04a9();
  uVar1 = 0x8fe;
  uVar2 = unaff_DS;
  FUN_5872_0917(0,0x1f4b,0x5872);
  FUN_5872_0848(uVar1,uVar2);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_04,0x82));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar2 = 0x8fe;
  FUN_5872_0917(0x16,0x1e70,0x5872);
  FUN_5872_086c(uVar2,unaff_DS);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  FUN_1000_2607();
  FUN_1000_2554();
  return;
}


// ===== FUN_1000_2290 @ 1000:2290 size=497

void __cdecl16near FUN_1000_2290(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar3;
  undefined1 extraout_AH_02;
  byte extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 unaff_DS;
  undefined2 uVar4;
  
  FUN_5872_04df();
  FUN_1000_2489();
  FUN_5810_0257(CONCAT11(extraout_AH,1));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0x16,0x21df,0x5872);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_00,0xf));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x21ed,0x5872);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x2209,0x5872);
  FUN_5872_086c(uVar4,uVar3);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x222b,0x5872);
  FUN_5872_086c(uVar4,uVar3);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x2247,0x5872);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_5810_0257(CONCAT11(extraout_AH_01,0x82));
  FUN_5872_0848(0x8fe,unaff_DS);
  FUN_5872_04a9();
  uVar4 = 0x8fe;
  uVar3 = unaff_DS;
  FUN_5872_0917(0,0x225e,0x5872);
  FUN_5872_0848(uVar4,uVar3);
  FUN_5872_04a9();
  FUN_1000_25e3();
  FUN_1000_26a5();
  do {
    uVar3 = FUN_5810_030d();
    uVar1 = FUN_5872_16f6(uVar3);
    *(undefined1 *)0x55f = uVar1;
    if ((*(char *)0x55f == '\0') && (cVar2 = FUN_5810_030d(), cVar2 == 'A')) {
      FUN_1000_28ac();
    }
  } while ((*(char *)0x55f != 'N') && (*(char *)0x55f != 'D'));
  FUN_1000_2554();
  if (*(char *)0x55f == 'N') {
    *(undefined1 *)0x598 = 1;
  }
  else if (*(char *)0x55f == 'D') {
    FUN_5872_0254(0,*(undefined2 *)0x1f0,*(undefined2 *)0x1f2);
    FUN_5872_0254(0,*(undefined2 *)0x1f4,*(undefined2 *)0x1f6);
    *(undefined1 *)0x20b = 0;
    *(undefined1 *)0x20a = *(undefined1 *)0x55a;
    FUN_5806_000b(0x20a);
    FUN_5810_0257(CONCAT11(extraout_AH_02,0xf));
    FUN_5810_0271((uint)extraout_AH_03 << 8);
    FUN_5806_0084(*(undefined2 *)0x1e8,*(undefined2 *)0x1ea,CONCAT11(extraout_AH_04,0x1b));
    uVar4 = 0x8fe;
    uVar3 = unaff_DS;
    FUN_5872_0917(0,0x227c,0x5806);
    FUN_5872_0917(0,0x2289,0x5872);
    FUN_5872_0848(uVar4,uVar3);
    FUN_5872_04a9();
    FUN_5872_0848(0x8fe,unaff_DS);
    FUN_5872_04a9();
    FUN_5872_00e9();
  }
  return;
}


// ===== FUN_1000_2489 @ 1000:2489 size=195

void __cdecl16near FUN_1000_2489(void)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  byte extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    uVar1 = FUN_5872_04b7();
    *(undefined2 *)0x1e4 = uVar1;
    *(undefined2 *)0x1e6 = unaff_DS;
    uVar1 = FUN_5872_04b7();
    *(undefined2 *)0x1e0 = uVar1;
    *(undefined2 *)0x1e2 = 0xb800;
    FUN_5872_16bf(0x44,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),
                  (int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
    if (*(int *)0x1f8 == 0xb) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  FUN_5810_0180(CONCAT11(extraout_AH,0x13),CONCAT11(extraout_AH,0x3b),CONCAT11(extraout_AH,9),
                CONCAT11(extraout_AH,0x1c));
  FUN_5810_0271((uint)extraout_AH_00 << 8);
  FUN_5810_01c0();
  FUN_5810_0180(CONCAT11(extraout_AH_01,0x14),CONCAT11(extraout_AH_01,0x39),
                CONCAT11(extraout_AH_01,10),CONCAT11(extraout_AH_01,0x1a));
  FUN_5810_0271(CONCAT11(extraout_AH_02,4));
  FUN_5810_01c0();
  FUN_5810_0180(CONCAT11(extraout_AH_03,0x14),CONCAT11(extraout_AH_03,0x38),
                CONCAT11(extraout_AH_03,10),CONCAT11(extraout_AH_03,0x1b));
  return;
}


// ===== FUN_1000_2554 @ 1000:2554 size=143

void __cdecl16near FUN_1000_2554(void)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined2 *)0x1f8 = 0;
  while( true ) {
    uVar1 = FUN_5872_04b7();
    *(undefined2 *)0x1e4 = uVar1;
    *(undefined2 *)0x1e6 = 0xb800;
    uVar1 = FUN_5872_04b7();
    *(undefined2 *)0x1e0 = uVar1;
    *(undefined2 *)0x1e2 = unaff_DS;
    FUN_5872_16bf(0x44,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),
                  (int)*(undefined4 *)0x1e0,(int)((ulong)*(undefined4 *)0x1e0 >> 0x10));
    if (*(int *)0x1f8 == 0xb) break;
    *(int *)0x1f8 = *(int *)0x1f8 + 1;
  }
  FUN_5810_0180(CONCAT11(extraout_AH,0x19),CONCAT11(extraout_AH,0x50),CONCAT11(extraout_AH,1),
                CONCAT11(extraout_AH,1));
  FUN_5810_0271(CONCAT11(extraout_AH_00,1));
  return;
}


// ===== FUN_1000_25e3 @ 1000:25e3 size=36

void __cdecl16near FUN_1000_25e3(void)

{
  FUN_5872_04df();
  DAT_0000_041a = 0x20;
  DAT_0000_041c = 0x20;
  return;
}


// ===== FUN_1000_2607 @ 1000:2607 size=50

void __cdecl16near FUN_1000_2607(void)

{
  char cVar1;
  char cVar2;
  
  FUN_5872_04df();
  do {
    cVar1 = FUN_5810_030d();
    if (cVar1 == '\0') {
      cVar2 = FUN_5810_030d();
      if (cVar2 == 'A') {
        FUN_1000_28ac();
      }
    }
  } while (cVar1 == '\0');
  return;
}


// ===== FUN_1000_2639 @ 1000:2639 size=108

void FUN_1000_2639(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  byte local_102;
  undefined1 local_101 [251];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  uStack_4 = 0x1000;
  uStack_6 = 0x2644;
  FUN_5872_04df();
  FUN_5872_0b7f(0xff,&local_102,unaff_SS,(int)param_1,(int)((ulong)param_1 >> 0x10));
  *(undefined1 *)0x20b = 0x13;
  *(undefined1 *)0x20a = 1;
  *(undefined1 *)0x20c = param_2;
  *(uint *)0x20e = (uint)local_102;
  *(undefined1 *)0x211 = param_3;
  *(undefined1 *)0x210 = param_4;
  *(undefined1 *)0x20d = 0;
  *(undefined2 *)0x21a = unaff_SS;
  *(int *)0x212 = (int)local_101;
  FUN_5806_000b(0x20a);
  return;
}


// ===== FUN_1000_26a5 @ 1000:26a5 size=45

void __cdecl16near FUN_1000_26a5(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined1 *)0x20b = 2;
  *(undefined1 *)0x20d = 0;
  *(undefined1 *)0x211 = 0x19;
  *(undefined1 *)0x210 = 0;
  FUN_5806_000b(0x20a);
  return;
}


// ===== FUN_1000_26e7 @ 1000:26e7 size=403

void FUN_1000_26e7(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_206 [256];
  undefined1 local_106 [255];
  char local_7;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0x1000;
  local_6 = 0x26f2;
  FUN_5872_04df();
  *(undefined1 *)0x560 = 0;
  local_4 = local_4 & 0xff;
  *(undefined1 *)0x20b = 3;
  *(undefined1 *)0x20d = 0;
  FUN_5806_000b(0x20a);
  local_4._0_1_ = *(undefined1 *)0x210;
  local_6._1_1_ = *(undefined1 *)0x211;
  do {
    do {
      uVar1 = FUN_5810_030d();
      *(undefined1 *)0x55f = uVar1;
      if ((*(char *)0x55f == '\0') && (cVar2 = FUN_5810_030d(), cVar2 == 'A')) {
        FUN_1000_28ac();
      }
      puVar6 = local_106;
      uVar5 = unaff_SS;
      FUN_5872_0c95(*(undefined1 *)0x55f);
      iVar3 = FUN_5872_0c1e(0x26d2,0x5872,puVar6,uVar5);
    } while (iVar3 < 1);
    if ((0x2f < *(byte *)0x55f) && (local_4._1_1_ != param_1)) {
      puVar6 = local_206;
      uVar7 = unaff_SS;
      FUN_5872_0b65(0x560,unaff_DS);
      puVar4 = local_106;
      uVar5 = unaff_SS;
      FUN_5872_0c95(CONCAT11(extraout_AH,*(undefined1 *)0x55f));
      FUN_5872_0bf2(puVar4,uVar5);
      FUN_5872_0b7f(5,0x560,unaff_DS,puVar6,uVar7);
      *(undefined1 *)0x20b = 0xe;
      *(undefined1 *)0x20a = *(undefined1 *)0x55f;
      *(undefined1 *)0x20c = 0xd;
      FUN_5806_000b(0x20a);
      local_4._1_1_ = local_4._1_1_ + '\x01';
    }
    if ((*(char *)0x55f == '\b') && (local_4._1_1_ != '\0')) {
      local_7 = local_4._1_1_;
      if (local_4._1_1_ != '\0') {
        local_6._0_1_ = '\x01';
        while( true ) {
          *(undefined1 *)0x20b = 2;
          *(undefined1 *)0x20d = 0;
          *(undefined1 *)0x211 = local_6._1_1_;
          uVar1 = FUN_5872_04b7();
          *(undefined1 *)0x210 = uVar1;
          FUN_5806_000b(0x20a);
          *(undefined1 *)0x20b = 0xe;
          *(undefined1 *)0x20a = 0x20;
          *(undefined1 *)0x20c = 0;
          FUN_5806_000b(0x20a);
          local_4._1_1_ = local_4._1_1_ + -1;
          if ((char)local_6 == local_7) break;
          local_6._0_1_ = (char)local_6 + '\x01';
        }
      }
      *(undefined1 *)0x20b = 2;
      *(undefined1 *)0x20d = 0;
      *(undefined1 *)0x211 = local_6._1_1_;
      *(undefined1 *)0x210 = (undefined1)local_4;
      FUN_5806_000b(0x20a);
      *(undefined1 *)0x560 = 0;
    }
  } while (*(char *)0x55f != '\r');
  return;
}


// ===== FUN_1000_28ac @ 1000:28ac size=1061

/* WARNING: Removing unreachable block (ram,0x00012a6a) */
/* WARNING: Removing unreachable block (ram,0x00012a60) */

void __cdecl16near FUN_1000_28ac(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  char *pcVar3;
  undefined1 extraout_AH_02;
  byte extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar8;
  uint uVar9;
  undefined1 local_29 [3];
  undefined1 local_26 [3];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  char local_1d;
  undefined2 local_1c;
  undefined2 local_1a;
  long local_14;
  undefined4 local_10;
  uint local_c;
  uint local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0x1000;
  local_6 = 0x28b7;
  FUN_5872_04df();
  FUN_1000_25e3();
  *(undefined1 *)0x20b = 0xf;
  FUN_5806_000b(0x20a);
  *(undefined1 *)0x20b = 3;
  *(undefined1 *)0x20d = 0;
  FUN_5806_000b(0x20a);
  local_20 = *(undefined1 *)0x210;
  local_21 = *(undefined1 *)0x211;
  local_1f = *(undefined1 *)0x20a;
  local_1e = *(undefined1 *)0x7f0;
  local_1a = *(undefined2 *)0x7f4;
  local_1c = *(undefined2 *)0x7f2;
  if (*(char *)0x20a == '\x13') {
    local_10 = 0xa0000000;
    local_6 = 64000;
  }
  else {
    local_10 = 0xb8000000;
    local_6 = 4000;
  }
  local_4 = 0;
  uVar4 = 0;
  local_14 = (ulong)local_10._2_2_ << 0x10;
  local_a = 0;
  local_8 = 0;
  local_22 = 1;
  local_23 = 1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)0x1f0 >> 0x10);
  uVar5 = (undefined2)*(undefined4 *)0x1f0;
  uVar9 = local_10._2_2_;
  uVar2 = FUN_5872_04b7(uVar5,uVar6,0,local_10._2_2_);
  FUN_5872_16bf(uVar2,uVar5,uVar6,uVar4,uVar9);
  *(undefined1 *)0x20b = 0x10;
  *(undefined1 *)0x20a = 0x17;
  *(undefined2 *)0x20c = 0;
  *(undefined2 *)0x20e = 0x100;
  *(undefined2 *)0x21a = (int)((ulong)*(undefined4 *)0x1f4 >> 0x10);
  *(undefined2 *)0x210 = (int)*(undefined4 *)0x1f4;
  FUN_5806_000b(0x20a);
  FUN_5810_016b(3);
  FUN_5810_0257(CONCAT11(extraout_AH,7));
  local_10 = 0x10005936;
  *(undefined2 *)0x1e4 = 0;
  *(undefined2 *)0x1e6 = 0xb800;
  FUN_5872_16bf(4000,(int)*(undefined4 *)0x1e4,(int)((ulong)*(undefined4 *)0x1e4 >> 0x10),0x5936,
                0x1000);
  FUN_1000_26a5();
  while( true ) {
    bVar8 = 0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar8;
    if (0xf < local_8) break;
    if (((0xe < local_8) && (0x4240 < local_a)) || (cVar1 = FUN_5810_02fb(), cVar1 != '\0')) break;
  }
  cVar1 = FUN_5810_02fb();
  if (cVar1 == '\0') {
    FUN_5872_10d6();
    bVar8 = false;
    FUN_5872_1096();
    if (bVar8) {
      local_10 = 0x10007876;
      local_c = 0x42e;
    }
    else {
      local_10 = 0x10007caa;
      local_c = 0x34b;
    }
    uVar9 = local_c;
    local_a = 0;
    local_8 = 0;
    while( true ) {
      FUN_5810_0180(0x14,0x4e,2,4);
      FUN_5810_0271(CONCAT11(extraout_AH_00,1));
      FUN_5810_0213(CONCAT11(extraout_AH_01,local_23),CONCAT11(extraout_AH_01,local_22));
      uVar4 = (undefined2)((ulong)local_10 >> 0x10);
      pcVar3 = (char *)FUN_5872_04b7();
      local_1d = *pcVar3;
      if (local_1d == '\r') {
        uVar2 = 0x8fe;
        uVar4 = unaff_DS;
        FUN_5872_0917(0,0x289c,0x5872);
        FUN_5872_086c(uVar2,uVar4);
        FUN_5872_04a9();
      }
      else if (local_1d == '\n') {
        uVar2 = 0x8fe;
        uVar4 = unaff_DS;
        FUN_5872_08b5(0,10);
        FUN_5872_086c(uVar2,uVar4);
        FUN_5872_04a9();
      }
      else {
        uVar2 = 0x8fe;
        uVar4 = unaff_DS;
        FUN_5872_08b5(0,local_1d);
        FUN_5872_0917(0,0x289f,0x5872);
        FUN_5872_086c(uVar2,uVar4);
        FUN_5872_04a9();
      }
      local_22 = FUN_5810_023f();
      local_23 = FUN_5810_024b();
      FUN_5872_15ad(2,local_26,unaff_SS,0,local_22,0);
      FUN_5872_15ad(2,local_29,unaff_SS,0,local_23,0);
      FUN_5810_0180(CONCAT11(extraout_AH_02,0x19),CONCAT11(extraout_AH_02,0x50),
                    CONCAT11(extraout_AH_02,1),CONCAT11(extraout_AH_02,1));
      FUN_5810_0271((uint)extraout_AH_03 << 8);
      FUN_5810_0213(CONCAT11(extraout_AH_04,0x19),CONCAT11(extraout_AH_04,1));
      uVar2 = 0x8fe;
      uVar4 = unaff_DS;
      FUN_5872_0917(0,0x28a2,0x5810);
      FUN_5872_0917(0,local_26,unaff_SS);
      FUN_5872_0917(0,0x28a5,0x5872);
      FUN_5872_0917(0,local_29,unaff_SS);
      FUN_5872_0917(0,0x28a9,0x5872);
      FUN_5872_086c(uVar2,uVar4);
      FUN_5872_04a9();
      FUN_1000_26a5();
      uVar4 = FUN_5872_04b7();
      FUN_5810_029c(uVar4);
      if ((local_8 == 0) && (local_a == uVar9)) break;
      bVar8 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar8;
    }
    FUN_1000_25e3();
    do {
      cVar1 = FUN_5810_02fb();
    } while (cVar1 == '\0');
  }
  *(undefined1 *)0x20b = 0;
  *(undefined1 *)0x20a = local_1f;
  FUN_5806_000b(0x20a);
  *(undefined1 *)0x20b = 0x10;
  *(undefined1 *)0x20a = 0x12;
  *(undefined2 *)0x20c = 0;
  *(undefined2 *)0x20e = 0x100;
  *(undefined2 *)0x21a = (int)((ulong)*(undefined4 *)0x1f4 >> 0x10);
  *(undefined2 *)0x210 = (int)*(undefined4 *)0x1f4;
  FUN_5806_000b(0x20a);
  *(undefined2 *)0x7f4 = local_1a;
  *(undefined2 *)0x7f2 = local_1c;
  *(undefined1 *)0x7f0 = local_1e;
  *(undefined1 *)0x20b = 2;
  *(undefined1 *)0x20d = 0;
  *(undefined1 *)0x211 = local_21;
  *(undefined1 *)0x210 = local_20;
  FUN_5806_000b(0x20a);
  uVar6 = (undefined2)((ulong)*(undefined4 *)0x1f0 >> 0x10);
  uVar2 = (undefined2)*(undefined4 *)0x1f0;
  uVar7 = (undefined2)((ulong)local_14 >> 0x10);
  uVar5 = (undefined2)local_14;
  uVar4 = FUN_5872_04b7(uVar5,uVar7,uVar2,uVar6);
  FUN_5872_16bf(uVar4,uVar5,uVar7,uVar2,uVar6);
  FUN_1000_25e3();
  return;
}


// ===== FUN_1000_2ce1 @ 1000:2ce1 size=76

undefined2 FUN_1000_2ce1(void)

{
  undefined2 uVar1;
  
  FUN_5872_04df();
  uVar1 = FUN_5872_04b7();
  FUN_5872_10c0(uVar1);
  uVar1 = FUN_5872_04b7();
  return uVar1;
}


// ===== entry @ 1000:316e size=2176

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  undefined1 extraout_AH_07;
  undefined1 extraout_AH_08;
  undefined1 extraout_AH_09;
  undefined1 extraout_AH_10;
  undefined1 extraout_AH_11;
  undefined1 extraout_AH_12;
  undefined1 extraout_AH_13;
  undefined1 extraout_AH_14;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_DS;
  bool bVar8;
  undefined4 uVar9;
  
  DAT_59e3_4a4e = 0x1000;
  DAT_59e3_4a4c = 0x3173;
  FUN_5872_0000();
  DAT_59e3_4a4e = 0x5872;
  DAT_59e3_4a4c = 0x3178;
  FUN_5810_0000();
  DAT_59e3_4a4e = 0x5810;
  DAT_59e3_4a4c = 0x317d;
  FUN_5760_0190();
  DAT_59e3_4a4c = 0x5760;
  DAT_59e3_4a4a = 0x3187;
  FUN_5872_04df();
  DAT_0000_0471 = 0;
  *(undefined1 *)0x599 = 0;
  *(undefined1 *)0x20b = 0x12;
  *(undefined1 *)0x20c = 0x10;
  DAT_59e3_4a4c = 0x10;
  DAT_59e3_4a48 = 0x20a;
  DAT_59e3_4a46 = 0x5872;
  DAT_59e3_4a44 = 0x31af;
  FUN_5806_000b();
  DAT_59e3_4a44 = 0x200;
  DAT_59e3_4a40 = 0x202;
  DAT_59e3_4a3e = 0x5806;
  uVar7 = 0x5760;
  DAT_59e3_4a3c = 0x31be;
  FUN_5760_00ed();
  if ((*(int *)0x200 != 9) && (*(char *)0x20c == '\x10')) {
    DAT_59e3_4a46 = 0x5760;
    DAT_59e3_4a44 = 0x31d1;
    FUN_5810_01c0();
    DAT_59e3_4a44 = 0x8fe;
    DAT_59e3_4a42 = 0x5810;
    DAT_59e3_4a40 = 0x2d2d;
    DAT_59e3_4a3e = 0;
    DAT_59e3_4a3c = 0x5810;
    DAT_59e3_4a3a = 0x31e3;
    FUN_5872_0917();
    DAT_59e3_4a42 = 0x5872;
    DAT_59e3_4a40 = 0x31e8;
    FUN_5872_0848();
    DAT_59e3_4a46 = 0x5872;
    DAT_59e3_4a44 = 0x31ed;
    FUN_5872_04a9();
    DAT_59e3_4a44 = 0x8fe;
    DAT_59e3_4a42 = 0x5872;
    DAT_59e3_4a40 = 0x2d75;
    DAT_59e3_4a3e = 0;
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x31ff;
    FUN_5872_0917();
    DAT_59e3_4a42 = 0x5872;
    DAT_59e3_4a40 = 0x3204;
    FUN_5872_0848();
    DAT_59e3_4a46 = 0x5872;
    DAT_59e3_4a44 = 0x3209;
    FUN_5872_04a9();
    DAT_59e3_4a44 = 0x8fe;
    DAT_59e3_4a42 = 0x5872;
    DAT_59e3_4a40 = 0x3213;
    FUN_5872_0848();
    DAT_59e3_4a46 = 0x5872;
    DAT_59e3_4a44 = 0x3218;
    FUN_5872_04a9();
    DAT_59e3_4a46 = 0x5872;
    uVar7 = 0x5872;
    DAT_59e3_4a44 = 0x321f;
    FUN_5872_00e9();
  }
  DAT_59e3_4a46 = 64000;
  DAT_59e3_4a42 = 0x3228;
  DAT_59e3_4a44 = uVar7;
  uVar9 = FUN_5872_023f();
  *(undefined2 *)0x1f0 = (int)uVar9;
  *(undefined2 *)0x1f2 = (int)((ulong)uVar9 >> 0x10);
  DAT_59e3_4a46 = 0x300;
  DAT_59e3_4a44 = 0x5872;
  DAT_59e3_4a42 = 0x3238;
  uVar9 = FUN_5872_023f();
  *(undefined2 *)0x1f4 = (int)uVar9;
  *(undefined2 *)0x1f6 = (int)((ulong)uVar9 >> 0x10);
  *(undefined1 *)0x20b = 0xf;
  DAT_59e3_4a46 = CONCAT11((char)((ulong)uVar9 >> 8),0x10);
  DAT_59e3_4a42 = 0x20a;
  DAT_59e3_4a40 = 0x5872;
  DAT_59e3_4a3e = 0x3251;
  FUN_5806_000b();
  *(undefined1 *)0x55a = *(undefined1 *)0x20a;
  iVar3 = iRam0000046e;
  *(uint *)0x206 = _DAT_0000_046c;
  *(int *)0x208 = iVar3;
  *(undefined2 *)0x1f8 = 0;
  *(undefined1 *)0x55b = 0;
  while( true ) {
    *(undefined1 *)0x55c = 0;
    while (*(int *)0x1f8 = *(int *)0x1f8 + 1, *(char *)0x55c != -1) {
      *(char *)0x55c = *(char *)0x55c + '\x01';
    }
    if (*(char *)0x55b == -1) break;
    *(char *)0x55b = *(char *)0x55b + '\x01';
  }
  bVar8 = _DAT_0000_046c < *(uint *)0x206;
  iVar3 = iRam0000046e - *(int *)0x208;
  *(int *)0x206 = _DAT_0000_046c - *(uint *)0x206;
  *(int *)0x208 = iVar3 - (uint)bVar8;
  if ((*(int *)0x208 < 0) || ((*(int *)0x208 < 1 && (*(int *)0x206 == 0)))) {
    *(undefined2 *)0x206 = 1;
    *(undefined2 *)0x208 = 0;
  }
  else if ((0 < *(int *)0x208) || ((-1 < *(int *)0x208 && (10 < *(uint *)0x206)))) {
    *(undefined2 *)0x206 = 9;
    *(undefined2 *)0x208 = 0;
  }
  uVar2 = *(uint *)0x206;
  iVar3 = *(int *)0x208;
  *(int *)0x206 = 10 - *(uint *)0x206;
  *(int *)0x208 = -(uint)(10 < uVar2) - iVar3;
  DAT_59e3_4a40 = 0x5806;
  DAT_59e3_4a3e = 0x3322;
  FUN_5872_0ab5();
  uVar7 = 0;
  DAT_59e3_4a40 = 0x5872;
  DAT_59e3_4a3e = 0x332c;
  FUN_5872_0ad0();
  DAT_59e3_4a40 = 0x5872;
  DAT_59e3_4a3e = 0x3334;
  uVar5 = FUN_5872_04b7();
  *(undefined2 *)0x1fe = uVar5;
  DAT_59e3_4a40 = CONCAT11((char)((uint)uVar5 >> 8),0x1b);
  DAT_59e3_4a3c = 0x1e8;
  DAT_59e3_4a3a = 0x5872;
  DAT_59e3_4a38 = 0x3344;
  FUN_5806_006c();
  DAT_59e3_4a40 = CONCAT11(extraout_AH,0x1b);
  DAT_59e3_4a3e = 0x1000;
  DAT_59e3_4a3c = 0x287a;
  DAT_59e3_4a3a = 0x5806;
  DAT_59e3_4a38 = 0x3354;
  FUN_5806_0084();
  DAT_59e3_4a40 = 3;
  DAT_59e3_4a3e = 0x5806;
  DAT_59e3_4a3c = 0x335d;
  FUN_5810_016b();
  DAT_59e3_4a40 = 0x3360;
  FUN_1000_00db();
  DAT_59e3_4a40 = 0x3363;
  FUN_1000_25e3();
  DAT_59e3_4a40 = 0x3366;
  FUN_1000_26a5();
  DAT_59e3_4a40 = 0x3369;
  FUN_1000_2607();
LAB_1000_3369:
  do {
    DAT_59e3_4a40 = 0x336c;
    FUN_1000_0008();
    DAT_59e3_4a40 = 0x336f;
    FUN_1000_25e3();
    DAT_59e3_4a40 = 0x3372;
    FUN_1000_0099();
    DAT_59e3_4a40 = 0x3375;
    FUN_1000_0197();
    do {
      DAT_59e3_4a40 = 0x3378;
      FUN_1000_02c5();
      DAT_59e3_4a40 = 0x337b;
      FUN_1000_25e3();
      DAT_59e3_4a40 = 0x337e;
      FUN_1000_26a5();
      do {
        do {
          DAT_59e3_4a40 = 0x5810;
          DAT_59e3_4a3e = 0x3383;
          uVar4 = FUN_5810_030d();
          *(undefined1 *)0x55e = uVar4;
        } while (*(char *)0x55e != '\0');
        DAT_59e3_4a40 = 0x5810;
        DAT_59e3_4a3e = 0x3392;
        uVar5 = FUN_5810_030d();
        *(undefined1 *)0x55e = (char)uVar5;
        cVar1 = *(char *)0x55e;
        uVar4 = (undefined1)((uint)uVar5 >> 8);
        if (cVar1 == ';') {
          if (*(char *)0x597 == '\0') {
            DAT_59e3_4a40 = 0x33a6;
            FUN_1000_088c();
            uVar4 = extraout_AH_00;
          }
        }
        else if (cVar1 == '<') {
          DAT_59e3_4a40 = 0x33af;
          FUN_1000_0d76();
          uVar4 = extraout_AH_01;
        }
        else if (cVar1 == '=') {
          DAT_59e3_4a40 = 0x33b8;
          FUN_1000_108a();
          uVar4 = extraout_AH_02;
        }
        else if (cVar1 == '>') {
          DAT_59e3_4a40 = 0x33c1;
          FUN_1000_1b4d();
          uVar4 = extraout_AH_03;
        }
        else if (cVar1 == '?') {
          DAT_59e3_4a40 = 0x33ca;
          FUN_1000_1f68();
          uVar4 = extraout_AH_04;
        }
        else if (cVar1 == '@') {
          DAT_59e3_4a40 = 0x33d3;
          FUN_1000_2290();
          uVar4 = extraout_AH_05;
        }
        else if (cVar1 == 'A') {
          DAT_59e3_4a40 = 0x33dc;
          FUN_1000_28ac();
          uVar4 = extraout_AH_06;
        }
      } while ((((*(byte *)0x55e < 0x3b) || (0x41 < *(byte *)0x55e)) && (*(int *)0x1d6 < 0x10)) &&
              ((*(int *)0x1d6 < 0xf || (*(uint *)0x1d4 < 0x4240))));
      if (*(char *)0x55e == '=') {
        *(char *)0x1de = *(char *)0x1de + '\x01';
        if (*(byte *)0x1de < 5) {
          *(undefined1 *)0x597 = 0;
        }
        else {
          *(undefined1 *)0x597 = 1;
        }
        if (*(char *)0x1de == '\a') {
          *(undefined1 *)0x1de = 0;
          *(char *)0x1dc = *(char *)0x1dc + '\x01';
          *(undefined1 *)0x597 = 0;
        }
        DAT_59e3_4a40 = CONCAT11(uVar4,0xf7);
        DAT_59e3_4a3e = CONCAT11(uVar4,0x28);
        DAT_59e3_4a3c = 0x3437;
        uVar4 = FUN_1000_2ce1();
        *(undefined1 *)0x1df = uVar4;
      }
      if (*(char *)0x598 != '\0') goto LAB_1000_3369;
    } while (((*(char *)0x1dc != *(char *)0x1dd) || (*(char *)0x1de != '\0')) &&
            ((*(int *)0x1d6 < 0x10 && ((*(int *)0x1d6 < 0xf || (*(uint *)0x1d4 < 0x4240))))));
    uVar6 = 0;
    DAT_59e3_4a40 = 0x5810;
    DAT_59e3_4a3e = 0x3477;
    DAT_59e3_4a3c = FUN_5872_109a();
    uVar5 = *(undefined2 *)0x1d6;
    DAT_59e3_4a3a = 0x5872;
    DAT_59e3_4a38 = 0x3486;
    DAT_59e3_4a3e = uVar7;
    DAT_59e3_4a40 = uVar6;
    FUN_5872_109a();
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x348e;
    FUN_5872_108c();
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x349b;
    uVar6 = FUN_5872_108c();
    *(undefined2 *)0x21e = uVar6;
    *(undefined2 *)0x220 = uVar7;
    *(undefined2 *)0x222 = uVar5;
    DAT_59e3_4a40 = CONCAT11((char)((uint)uVar6 >> 8),0xc);
    DAT_59e3_4a3e = 0x5872;
    DAT_59e3_4a3c = 0x34ae;
    FUN_5810_0257();
    DAT_59e3_4a40 = CONCAT11(extraout_AH_07,4);
    DAT_59e3_4a3e = CONCAT11(extraout_AH_07,2);
    DAT_59e3_4a3c = 0x5810;
    DAT_59e3_4a3a = 0x34b9;
    FUN_5810_0213();
    DAT_59e3_4a3e = 0x8fe;
    DAT_59e3_4a3c = 0x5810;
    DAT_59e3_4a3a = 0x2dbb;
    DAT_59e3_4a38 = 0;
    DAT_59e3_4a36 = 0x5810;
    DAT_59e3_4a34 = 0x34cb;
    FUN_5872_0917();
    DAT_59e3_4a3c = CONCAT11(extraout_AH_08,0xb3);
    DAT_59e3_4a3a = 0;
    DAT_59e3_4a38 = 0x5872;
    DAT_59e3_4a36 = 0x34d6;
    FUN_5872_08b5();
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x2dc8;
    DAT_59e3_4a38 = 0;
    DAT_59e3_4a36 = 0x5872;
    DAT_59e3_4a34 = 0x34e3;
    FUN_5872_0917();
    DAT_59e3_4a3c = CONCAT11(extraout_AH_09,0xb3);
    DAT_59e3_4a3a = 0;
    DAT_59e3_4a38 = 0x5872;
    DAT_59e3_4a36 = 0x34ee;
    FUN_5872_08b5();
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x2dbb;
    DAT_59e3_4a38 = 0;
    DAT_59e3_4a36 = 0x5872;
    DAT_59e3_4a34 = 0x34fb;
    FUN_5872_0917();
    DAT_59e3_4a3c = CONCAT11(extraout_AH_10,0xb3);
    DAT_59e3_4a3a = 0;
    DAT_59e3_4a38 = 0x5872;
    DAT_59e3_4a36 = 0x3506;
    FUN_5872_08b5();
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x2dd4;
    DAT_59e3_4a38 = 0;
    DAT_59e3_4a36 = 0x5872;
    DAT_59e3_4a34 = 0x3513;
    FUN_5872_0917();
    DAT_59e3_4a3c = CONCAT11(extraout_AH_11,0xb3);
    DAT_59e3_4a3a = 0;
    DAT_59e3_4a38 = 0x5872;
    DAT_59e3_4a36 = 0x351e;
    FUN_5872_08b5();
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x2de3;
    DAT_59e3_4a38 = 0;
    DAT_59e3_4a36 = 0x5872;
    DAT_59e3_4a34 = 0x352b;
    FUN_5872_0917();
    DAT_59e3_4a3c = 0x5872;
    DAT_59e3_4a3a = 0x3530;
    FUN_5872_0848();
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x3535;
    FUN_5872_04a9();
    DAT_59e3_4a40 = 0x3538;
    FUN_1000_2489();
    if ((*(int *)0x1d6 < 0xf) ||
       ((uVar4 = extraout_AH_12, *(int *)0x1d6 < 0x10 && (*(uint *)0x1d4 < 0x4240)))) {
      DAT_59e3_4a40 = CONCAT11(extraout_AH_12,1);
      DAT_59e3_4a3e = 0x5872;
      DAT_59e3_4a3c = 0x3557;
      FUN_5810_0257();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5810;
      DAT_59e3_4a3a = 0x3561;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3566;
      FUN_5872_04a9();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2dee;
      DAT_59e3_4a38 = 0x1a;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x3579;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x357e;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3583;
      FUN_5872_04a9();
      DAT_59e3_4a40 = CONCAT11(extraout_AH_13,0xf);
      DAT_59e3_4a3e = 0x5872;
      DAT_59e3_4a3c = 0x358b;
      FUN_5810_0257();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5810;
      DAT_59e3_4a3a = 0x3595;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x359a;
      FUN_5872_04a9();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e04;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x35ac;
      FUN_5872_0917();
      uVar5 = *(undefined2 *)0x1d6;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x35b8;
      FUN_5872_109a();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x35c5;
      DAT_59e3_4a38 = FUN_5872_108c();
      DAT_59e3_4a36 = 7;
      DAT_59e3_4a34 = 2;
      DAT_59e3_4a32 = 0x5872;
      DAT_59e3_4a30 = 0x35d5;
      DAT_59e3_4a3a = uVar7;
      DAT_59e3_4a3c = uVar5;
      FUN_5872_0a50();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e18;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x35e2;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x35e7;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x35ec;
      FUN_5872_04a9();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e1c;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x35fe;
      FUN_5872_0917();
      DAT_59e3_4a3c = *(undefined2 *)0x222;
      DAT_59e3_4a3a = *(undefined2 *)0x220;
      DAT_59e3_4a38 = *(undefined2 *)0x21e;
      DAT_59e3_4a36 = 7;
      DAT_59e3_4a34 = 2;
      DAT_59e3_4a32 = 0x5872;
      DAT_59e3_4a30 = 0x3617;
      FUN_5872_0a50();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e18;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x3624;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3629;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x362e;
      FUN_5872_04a9();
      uVar4 = extraout_AH_14;
    }
    DAT_59e3_4a40 = CONCAT11(uVar4,0xe);
    DAT_59e3_4a3e = 0x5872;
    DAT_59e3_4a3c = 0x3636;
    FUN_5810_0257();
    DAT_59e3_4a3e = 0x8fe;
    DAT_59e3_4a3c = 0x5810;
    DAT_59e3_4a3a = 0x3640;
    FUN_5872_0848();
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x3645;
    FUN_5872_04a9();
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x365d;
    FUN_5872_1096();
    if (bVar8) {
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e30;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x3671;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e4f;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x367e;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x2e6e;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x368b;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3690;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3695;
      FUN_5872_04a9();
    }
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x36ad;
    FUN_5872_1096();
    if (!bVar8) {
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x36c7;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2e8d;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x36db;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2eac;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x36e8;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2ecb;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x36f5;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2eea;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x3702;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3707;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x370c;
        FUN_5872_04a9();
      }
    }
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x3724;
    FUN_5872_1096();
    if (!bVar8) {
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x373e;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f06;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x3752;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f25;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x375f;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f44;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x376c;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3771;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x3776;
        FUN_5872_04a9();
      }
    }
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x378e;
    FUN_5872_1096();
    if (!bVar8) {
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x37a8;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f56;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x37bc;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f75;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x37c9;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2f94;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x37d6;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2fb3;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x37e3;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x37e8;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x37ed;
        FUN_5872_04a9();
      }
    }
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x3805;
    FUN_5872_1096();
    if (!bVar8) {
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x381f;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2fc9;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x3833;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x2fe8;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x3840;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3007;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x384d;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3026;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x385a;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x385f;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x3864;
        FUN_5872_04a9();
      }
    }
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x387c;
    FUN_5872_1096();
    if (!bVar8) {
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3896;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x303a;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x38aa;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3059;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x38b7;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3078;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x38c4;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3097;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x38d1;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x38d6;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x38db;
        FUN_5872_04a9();
      }
    }
    uVar7 = *(undefined2 *)0x220;
    bVar8 = false;
    DAT_59e3_4a40 = 0x5872;
    DAT_59e3_4a3e = 0x38f3;
    FUN_5872_1096();
    if (!bVar8) {
      uVar7 = *(undefined2 *)0x220;
      bVar8 = false;
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x390d;
      FUN_5872_1096();
      if (bVar8) {
        DAT_59e3_4a3e = 0x8fe;
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x30a8;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x3921;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x30c7;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x392e;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x30e6;
        DAT_59e3_4a38 = 0;
        DAT_59e3_4a36 = 0x5872;
        DAT_59e3_4a34 = 0x393b;
        FUN_5872_0917();
        DAT_59e3_4a3c = 0x5872;
        DAT_59e3_4a3a = 0x3940;
        FUN_5872_0848();
        DAT_59e3_4a40 = 0x5872;
        DAT_59e3_4a3e = 0x3945;
        FUN_5872_04a9();
      }
    }
    if ((0xf < *(int *)0x1d6) || ((0xe < *(int *)0x1d6 && (0x423f < *(uint *)0x1d4)))) {
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3960;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3965;
      FUN_5872_04a9();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x396f;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x3974;
      FUN_5872_04a9();
      DAT_59e3_4a3e = 0x8fe;
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x30f7;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x3986;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3116;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x3993;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3135;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x39a0;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x3154;
      DAT_59e3_4a38 = 0;
      DAT_59e3_4a36 = 0x5872;
      DAT_59e3_4a34 = 0x39ad;
      FUN_5872_0917();
      DAT_59e3_4a3c = 0x5872;
      DAT_59e3_4a3a = 0x39b2;
      FUN_5872_0848();
      DAT_59e3_4a40 = 0x5872;
      DAT_59e3_4a3e = 0x39b7;
      FUN_5872_04a9();
    }
    DAT_59e3_4a40 = 0x39ba;
    FUN_1000_25e3();
    DAT_59e3_4a40 = 0x39bd;
    FUN_1000_26a5();
    uVar5 = 0x5872;
    do {
      do {
        DAT_59e3_4a3e = 0x39c2;
        DAT_59e3_4a40 = uVar5;
        uVar4 = FUN_5810_030d();
        *(undefined1 *)0x55e = uVar4;
        uVar5 = 0x5810;
      } while (*(char *)0x55e != '\0');
      DAT_59e3_4a40 = 0x5810;
      uVar5 = 0x5810;
      DAT_59e3_4a3e = 0x39d1;
      uVar4 = FUN_5810_030d();
      *(undefined1 *)0x55e = uVar4;
      if (*(char *)0x55e == 'A') {
        DAT_59e3_4a40 = 0x39de;
        FUN_1000_28ac();
      }
    } while (*(char *)0x55e != '@');
    DAT_59e3_4a40 = 0x39e8;
    FUN_1000_2554();
    DAT_59e3_4a40 = 0x39eb;
    FUN_1000_2290();
  } while( true );
}


// ===== FUN_1800_0000 @ 1800:0000 size=127

void __cdecl16far FUN_1800_0000(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined1 *)0x59b = 0;
  *(undefined1 *)0x59a = 0x13;
  FUN_5806_000b(0x59a);
  *(undefined1 *)0x59b = 0x10;
  *(undefined1 *)0x59a = 0x12;
  *(undefined2 *)0x59c = 0;
  *(undefined2 *)0x59e = 0x100;
  *(undefined2 *)0x5aa = 0x1800;
  *(undefined2 *)0x5a0 = 0x7f;
  FUN_5806_000b(0x59a);
  *(undefined2 *)0x5ae = 0x37f;
  *(undefined2 *)0x5b0 = 0x1800;
  *(undefined2 *)0x5b2 = 0;
  *(undefined2 *)0x5b4 = 0xa000;
  FUN_5872_16bf(64000,(int)*(undefined4 *)0x5b2,(int)((ulong)*(undefined4 *)0x5b2 >> 0x10),
                (int)*(undefined4 *)0x5ae,(int)((ulong)*(undefined4 *)0x5ae >> 0x10));
  return;
}


// ===== FUN_27d8_0000 @ 27d8:0000 size=127

void __cdecl16far FUN_27d8_0000(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined1 *)0x5b7 = 0;
  *(undefined1 *)0x5b6 = 0x13;
  FUN_5806_000b(0x5b6);
  *(undefined1 *)0x5b7 = 0x10;
  *(undefined1 *)0x5b6 = 0x12;
  *(undefined2 *)0x5b8 = 0;
  *(undefined2 *)0x5ba = 0x100;
  *(undefined2 *)0x5c6 = 0x27d8;
  *(undefined2 *)0x5bc = 0x7f;
  FUN_5806_000b(0x5b6);
  *(undefined2 *)0x5ca = 0x37f;
  *(undefined2 *)0x5cc = 0x27d8;
  *(undefined2 *)0x5ce = 0;
  *(undefined2 *)0x5d0 = 0xa000;
  FUN_5872_16bf(64000,(int)*(undefined4 *)0x5ce,(int)((ulong)*(undefined4 *)0x5ce >> 0x10),
                (int)*(undefined4 *)0x5ca,(int)((ulong)*(undefined4 *)0x5ca >> 0x10));
  return;
}


// ===== FUN_37b0_0000 @ 37b0:0000 size=127

void __cdecl16far FUN_37b0_0000(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined1 *)0x5d3 = 0;
  *(undefined1 *)0x5d2 = 0x13;
  FUN_5806_000b(0x5d2);
  *(undefined1 *)0x5d3 = 0x10;
  *(undefined1 *)0x5d2 = 0x12;
  *(undefined2 *)0x5d4 = 0;
  *(undefined2 *)0x5d6 = 0x100;
  *(undefined2 *)0x5e2 = 0x37b0;
  *(undefined2 *)0x5d8 = 0x7f;
  FUN_5806_000b(0x5d2);
  *(undefined2 *)0x5e6 = 0x37f;
  *(undefined2 *)0x5e8 = 0x37b0;
  *(undefined2 *)0x5ea = 0;
  *(undefined2 *)0x5ec = 0xa000;
  FUN_5872_16bf(64000,(int)*(undefined4 *)0x5ea,(int)((ulong)*(undefined4 *)0x5ea >> 0x10),
                (int)*(undefined4 *)0x5e6,(int)((ulong)*(undefined4 *)0x5e6 >> 0x10));
  return;
}


// ===== FUN_4788_0000 @ 4788:0000 size=127

void __cdecl16far FUN_4788_0000(void)

{
  undefined2 unaff_DS;
  
  FUN_5872_04df();
  *(undefined1 *)0x5ef = 0;
  *(undefined1 *)0x5ee = 0x13;
  FUN_5806_000b(0x5ee);
  *(undefined1 *)0x5ef = 0x10;
  *(undefined1 *)0x5ee = 0x12;
  *(undefined2 *)0x5f0 = 0;
  *(undefined2 *)0x5f2 = 0x100;
  *(undefined2 *)0x5fe = 0x4788;
  *(undefined2 *)0x5f4 = 0x7f;
  FUN_5806_000b(0x5ee);
  *(undefined2 *)0x602 = 0x37f;
  *(undefined2 *)0x604 = 0x4788;
  *(undefined2 *)0x606 = 0;
  *(undefined2 *)0x608 = 0xa000;
  FUN_5872_16bf(64000,(int)*(undefined4 *)0x606,(int)((ulong)*(undefined4 *)0x606 >> 0x10),
                (int)*(undefined4 *)0x602,(int)((ulong)*(undefined4 *)0x602 >> 0x10));
  return;
}


// ===== FUN_5760_00a3 @ 5760:00a3 size=25

void __stdcall16far FUN_5760_00a3(undefined2 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_5872_023f(param_1);
  *param_2 = (int)uVar1;
  ((undefined2 *)param_2)[1] = (int)((ulong)uVar1 >> 0x10);
  return;
}


// ===== FUN_5760_00bc @ 5760:00bc size=49

void __stdcall16far FUN_5760_00bc(undefined2 param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  if (*param_2 != 0 || piVar1[1] != 0) {
    FUN_5872_0254(param_1,*param_2,piVar1[1]);
  }
  *param_2 = 0;
  piVar1[1] = 0;
  return;
}


// ===== FUN_5760_00ed @ 5760:00ed size=47

void __stdcall16far FUN_5760_00ed(undefined4 param_1,int *param_2)

{
  undefined2 unaff_DS;
  
  FUN_5760_0432((int)param_1,(int)((ulong)param_1 >> 0x10),(int *)param_2,
                (int)((ulong)param_2 >> 0x10));
  if (*param_2 < 0) {
    *param_2 = -2;
    *(int *)0x760 = *param_2;
  }
  return;
}


// ===== FUN_5760_011c @ 5760:011c size=116

void __cdecl16near FUN_5760_011c(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x768 = 0x55;
  *(undefined2 *)0x76a = 0x5760;
  *(undefined2 *)0x77a = 0x55;
  *(undefined2 *)0x77c = 0x5760;
  *(undefined2 *)0x76c = 0;
  *(undefined2 *)0x76e = 0;
  *(undefined2 *)0x77e = 0;
  *(undefined2 *)0x780 = 0;
  *(undefined2 *)0x770 = 0;
  *(undefined2 *)0x772 = 0;
  *(undefined2 *)0x776 = 0;
  *(undefined2 *)0x778 = 0;
  *(undefined2 *)0x728 = 0;
  *(undefined2 *)0x72a = 0;
  *(undefined2 *)0x72c = 0;
  *(undefined2 *)0x742 = 0;
  *(undefined2 *)0x744 = 0;
  *(undefined2 *)0x746 = 0;
  *(undefined1 *)0x732 = 0;
  *(undefined2 *)0x792 = 1;
  *(undefined2 *)0x794 = 1;
  *(undefined2 *)0x692 = 0;
  *(undefined1 *)0x796 = 0;
  return;
}


// ===== FUN_5760_0190 @ 5760:0190 size=89

void __cdecl16far FUN_5760_0190(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x760 = 0;
  *(undefined2 *)0x6fe = 0x1000;
  FUN_5760_0466();
  FUN_5760_011c();
  *(undefined2 *)0x60a = 0xa3;
  *(undefined2 *)0x60c = 0x5760;
  *(undefined2 *)0x60e = 0xbc;
  *(undefined2 *)0x610 = 0x5760;
  *(undefined1 *)0x694 = 0;
  *(undefined1 *)0x69e = 0;
  *(undefined2 *)0x700 = 6;
  *(undefined2 *)0x702 = 10;
  *(undefined2 *)0x798 = 1;
  *(undefined2 *)0x792 = 1;
  *(undefined2 *)0x794 = 1;
  return;
}


// ===== FUN_5760_01e9 @ 5760:01e9 size=3

void __cdecl16far FUN_5760_01e9(void)

{
  return;
}


// ===== FUN_5760_01ec @ 5760:01ec size=63

void __cdecl16near FUN_5760_01ec(void)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 unaff_DS;
  
  if (*(char *)0x7e7 == -1) {
    if (*(char *)0x798 == -0x5b) {
      *(undefined1 *)0x7e7 = 0;
      return;
    }
    pcVar1 = (code *)swi(0x10);
    uVar3 = (*pcVar1)();
    *(undefined1 *)0x7e7 = uVar3;
    bVar2 = DAT_0000_0410;
    *(byte *)0x7e8 = DAT_0000_0410;
    if ((*(char *)0x7e0 != '\x05') && (*(char *)0x7e0 != '\a')) {
      DAT_0000_0410 = bVar2 & 0xcf | 0x20;
    }
  }
  return;
}


// ===== FUN_5760_022b @ 5760:022b size=12

void __cdecl16far FUN_5760_022b(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_023c @ 5760:023c size=59

void __stdcall16far FUN_5760_023c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x16) == '\0') {
    uVar2 = (undefined2)((ulong)*(undefined4 *)0x77a >> 0x10);
    iVar1 = (int)*(undefined4 *)0x77a;
  }
  (*(code *)*(undefined2 *)0x768)(0x5760);
  *(int *)0x782 = iVar1;
  *(undefined2 *)0x784 = uVar2;
  return;
}


// ===== FUN_5760_0277 @ 5760:0277 size=35

void __stdcall16far FUN_5760_0277(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_029a @ 5760:029a size=43

void __stdcall16far FUN_5760_029a(byte param_1)

{
  undefined2 unaff_DS;
  
  FUN_5760_01ec();
  if (param_1 < 10) {
    *(byte *)0x7df = param_1;
    FUN_5760_023c(*(undefined2 *)0x7e3,*(undefined2 *)0x7e5);
  }
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_02c5 @ 5760:02c5 size=52

void __cdecl16far FUN_5760_02c5(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (*(char *)0x7e7 != -1) {
    (*(code *)*(undefined2 *)0x768)(0x5760);
    if (*(char *)0x798 != -0x5b) {
      DAT_0000_0410 = *(undefined1 *)0x7e8;
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
    }
  }
  *(undefined1 *)0x7e7 = 0xff;
  return;
}


// ===== FUN_5760_02f9 @ 5760:02f9 size=22

void __stdcall16far FUN_5760_02f9(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760,param_1);
  FUN_5760_01e9();
  return;
}


// ===== FUN_5760_0313 @ 5760:0313 size=29

void __stdcall16far FUN_5760_0313(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760,param_1);
  FUN_5760_01e9();
  return;
}


// ===== FUN_5760_0330 @ 5760:0330 size=22

void __stdcall16far FUN_5760_0330(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760,param_1);
  FUN_5760_01e9();
  return;
}


// ===== FUN_5760_034a @ 5760:034a size=42

void __stdcall16far FUN_5760_034a(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x787 = param_1;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  *(undefined1 *)0x78a = 0xc;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0374 @ 5760:0374 size=20

void __stdcall16far FUN_5760_0374(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0388 @ 5760:0388 size=72

void __stdcall16far FUN_5760_0388(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  FUN_5760_01e9();
  return;
}


// ===== FUN_5760_03d0 @ 5760:03d0 size=98

void __stdcall16far FUN_5760_03d0(undefined1 *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x7de = 0xff;
  *(undefined1 *)0x7df = 0;
  *(undefined1 *)0x7e1 = 10;
  bVar1 = *param_2;
  *(byte *)0x7e0 = bVar1;
  if (bVar1 == 0) {
    FUN_5760_0444();
    uVar2 = (uint)*(byte *)0x7de;
  }
  else {
    *(undefined1 *)0x7df = *param_1;
    bVar1 = *param_2;
    if ((char)bVar1 < '\0') {
      return;
    }
    if (bVar1 < 0xb) {
      *(undefined1 *)0x7e1 = *(undefined1 *)(bVar1 + 0x8b7);
      bVar1 = *(byte *)(bVar1 + 0x89b);
      uVar2 = (uint)bVar1;
      *(byte *)0x7de = bVar1;
    }
    else {
      uVar2 = (uint)(byte)-('\n' - bVar1);
    }
  }
  *param_3 = uVar2;
  return;
}


// ===== FUN_5760_0432 @ 5760:0432 size=18

void __stdcall16far FUN_5760_0432(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x7de;
  FUN_5760_0444();
  *(undefined2 *)0x7de = uVar1;
  return;
}


// ===== FUN_5760_0444 @ 5760:0444 size=34

void __cdecl16near FUN_5760_0444(void)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_5760_08c5();
  uVar1 = (uint)*(byte *)0x7e0;
  if (*(byte *)0x7e0 == 0xff) {
    uVar1 = 0xffff;
  }
  *(uint *)*(undefined4 *)(unaff_BP + 10) = uVar1;
  *(uint *)*(undefined4 *)(unaff_BP + 6) = (uint)*(byte *)0x7df;
  return;
}


// ===== FUN_5760_0466 @ 5760:0466 size=34

void __cdecl16far FUN_5760_0466(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x7de = 0xff;
  *(undefined1 *)0x7df = 0;
  *(undefined1 *)0x7e0 = 0;
  *(undefined1 *)0x7e1 = 0;
  *(undefined1 *)0x7e2 = 0;
  *(undefined2 *)0x7e3 = 0;
  *(undefined2 *)0x7e5 = 0;
  *(undefined1 *)0x7e7 = 0xff;
  *(undefined1 *)0x7e8 = 0;
  return;
}


// ===== FUN_5760_04a4 @ 5760:04a4 size=12

void __cdecl16far FUN_5760_04a4(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_04b0 @ 5760:04b0 size=20

void __stdcall16far FUN_5760_04b0(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_04c4 @ 5760:04c4 size=20

void __stdcall16far FUN_5760_04c4(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_04d8 @ 5760:04d8 size=26

void __stdcall16far FUN_5760_04d8(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_04f2 @ 5760:04f2 size=23

void __stdcall16far FUN_5760_04f2(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0509 @ 5760:0509 size=23

void __stdcall16far FUN_5760_0509(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0520 @ 5760:0520 size=26

void __stdcall16far FUN_5760_0520(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_053a @ 5760:053a size=56

void __stdcall16far
FUN_5760_053a(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,
             uint param_6)

{
  undefined2 unaff_DS;
  
  if (param_4 <= param_6) {
    param_4 = param_6;
  }
  if (param_5 < param_3) {
    param_3 = param_5;
  }
  (*(code *)*(undefined2 *)0x768)(0x5760,param_3,param_4);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0572 @ 5760:0572 size=39

void __stdcall16far FUN_5760_0572(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0599 @ 5760:0599 size=52

void __stdcall16far FUN_5760_0599(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_05cd @ 5760:05cd size=39

void __stdcall16far FUN_5760_05cd(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_05f4 @ 5760:05f4 size=32

void __stdcall16far FUN_5760_05f4(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *in_BX;
  undefined2 *puVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  puVar4 = (undefined2 *)param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = in_BX;
    in_BX = in_BX + 1;
    *puVar2 = *puVar1;
  }
  return;
}


// ===== FUN_5760_0614 @ 5760:0614 size=24

void __stdcall16far FUN_5760_0614(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x786 = param_1;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_062c @ 5760:062c size=16

undefined2 __cdecl16far FUN_5760_062c(void)

{
  undefined2 in_CX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return in_CX;
}


// ===== FUN_5760_063c @ 5760:063c size=16

undefined2 __cdecl16far FUN_5760_063c(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return in_BX;
}


// ===== FUN_5760_064c @ 5760:064c size=18

undefined2 __cdecl16far FUN_5760_064c(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return in_BX;
}


// ===== FUN_5760_065e @ 5760:065e size=23

undefined2 __stdcall16far FUN_5760_065e(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return in_BX;
}


// ===== FUN_5760_0675 @ 5760:0675 size=17

int __cdecl16far FUN_5760_0675(void)

{
  int in_CX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return in_CX + -1;
}


// ===== FUN_5760_0686 @ 5760:0686 size=22

void __stdcall16far FUN_5760_0686(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_069c @ 5760:069c size=29

void __stdcall16far FUN_5760_069c(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_06b9 @ 5760:06b9 size=22

void __stdcall16far FUN_5760_06b9(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_06cf @ 5760:06cf size=18

void __stdcall16far FUN_5760_06cf(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_06e1 @ 5760:06e1 size=32

void __stdcall16far FUN_5760_06e1(undefined1 param_1,undefined2 param_2,undefined1 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x789 = param_3;
  *(undefined1 *)0x7e2 = param_1;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0701 @ 5760:0701 size=60

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_5760_0701(void)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 auStack_82 [128];
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x7e3 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x7e3;
  uVar1 = *(undefined2 *)(iVar3 + 0xe);
  iVar3 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10);
  *(undefined1 **)(iVar3 + -4) = auStack_82 + 0x80;
  *(undefined2 *)(iVar3 + -6) = unaff_SS;
  uVar4 = ((undefined2 *)0x768)[1];
  pcVar2 = (code *)*(undefined2 *)0x768;
  *(undefined2 *)(iVar3 + -8) = 0x5760;
  *(undefined2 *)(iVar3 + -10) = 0x7d31;
  (*pcVar2)();
  return;
}


// ===== FUN_5760_073d @ 5760:073d size=39

void __stdcall16far FUN_5760_073d(undefined1 param_1,undefined1 param_2)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x787 = param_1;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  *(undefined1 *)0x78a = param_2;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0764 @ 5760:0764 size=36

void __stdcall16far FUN_5760_0764(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0788 @ 5760:0788 size=72

void __stdcall16far FUN_5760_0788(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_07d0 @ 5760:07d0 size=29

void __stdcall16far FUN_5760_07d0(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_07ed @ 5760:07ed size=25

int __stdcall16far FUN_5760_07ed(int param_1)

{
  undefined2 unaff_DS;
  
  param_1 = param_1 + 1;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return param_1;
}


// ===== FUN_5760_081e @ 5760:081e size=24

undefined1 __stdcall16far FUN_5760_081e(void)

{
  undefined1 extraout_DL;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return extraout_DL;
}


// ===== FUN_5760_0836 @ 5760:0836 size=23

void __stdcall16far FUN_5760_0836(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_084d @ 5760:084d size=52

void __stdcall16far FUN_5760_084d(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  uVar1 = param_5;
  if (param_3 <= param_5) {
    uVar1 = param_3;
    param_3 = param_5;
  }
  uVar2 = param_4;
  if (param_2 <= param_4) {
    uVar2 = param_2;
    param_2 = param_4;
  }
  *param_1 = param_3 - uVar1;
  ((int *)param_1)[1] = param_2 - uVar2;
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_0881 @ 5760:0881 size=26

void __stdcall16far FUN_5760_0881(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x768)(0x5760);
  return;
}


// ===== FUN_5760_08c5 @ 5760:08c5 size=54

void __cdecl16near FUN_5760_08c5(void)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x7de = 0xff;
  *(undefined1 *)0x7e0 = 0xff;
  *(undefined1 *)0x7df = 0;
  FUN_5760_08fb();
  if (*(byte *)0x7e0 != 0xff) {
    uVar1 = (uint)*(byte *)0x7e0;
    *(undefined1 *)0x7de = *(undefined1 *)(uVar1 + 0x89b);
    *(undefined1 *)0x7df = *(undefined1 *)(uVar1 + 0x8a9);
    *(undefined1 *)0x7e1 = *(undefined1 *)(uVar1 + 0x8b7);
  }
  return;
}


// ===== FUN_5760_08fb @ 5760:08fb size=103

void __cdecl16near FUN_5760_08fb(void)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined2 unaff_DS;
  bool bVar5;
  
  pcVar1 = (code *)swi(0x10);
  bVar2 = (*pcVar1)();
  bVar5 = bVar2 < 7;
  if (bVar2 == 7) {
    FUN_5760_0962();
    if (!bVar5) {
      cVar3 = FUN_5760_09f3();
      if (cVar3 == '\0') {
        uRam000b8000 = ~uRam000b8000;
        *(undefined1 *)0x7e0 = 1;
        return;
      }
      *(undefined1 *)0x7e0 = 7;
      return;
    }
  }
  else {
    FUN_5760_09f0();
    if (bVar5) {
      *(undefined1 *)0x7e0 = 6;
      return;
    }
    FUN_5760_0962();
    if (!bVar5) {
      iVar4 = FUN_5760_0a25();
      bVar5 = false;
      if (iVar4 != 0) {
        *(undefined1 *)0x7e0 = 10;
        return;
      }
      *(undefined1 *)0x7e0 = 1;
      FUN_5760_09cf();
      if (bVar5) {
        *(undefined1 *)0x7e0 = 2;
      }
      return;
    }
  }
  FUN_5760_0980();
  return;
}


// ===== FUN_5760_0962 @ 5760:0962 size=30

void __cdecl16near FUN_5760_0962(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  cVar3 = '\x10';
  cVar4 = -1;
  cVar2 = '\x0f';
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if (((cVar2 < '\f') && (cVar4 < '\x02')) && (cVar3 < '\x04')) {
    return;
  }
  return;
}


// ===== FUN_5760_0980 @ 5760:0980 size=64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_5760_0980(void)

{
  undefined2 in_BX;
  char cVar1;
  undefined2 unaff_DS;
  bool bVar2;
  
  *(undefined1 *)0x7e0 = 4;
  cVar1 = (char)((uint)in_BX >> 8);
  bVar2 = cVar1 == '\0';
  if (cVar1 == '\x01') {
    *(undefined1 *)0x7e0 = 5;
    return;
  }
  FUN_5760_09c0();
  if ((!bVar2) && (bVar2 = false, (char)in_BX != '\0')) {
    *(undefined1 *)0x7e0 = 3;
    FUN_5760_09cf();
    if ((bVar2) || ((_DAT_c000_0039 == 0x345a && (_DAT_c000_003b == 0x3934)))) {
      *(undefined1 *)0x7e0 = 9;
    }
  }
  return;
}


// ===== FUN_5760_09c0 @ 5760:09c0 size=15

void __cdecl16near FUN_5760_09c0(void)

{
  return;
}


// ===== FUN_5760_09cf @ 5760:09cf size=33

void __cdecl16near FUN_5760_09cf(void)

{
  code *pcVar1;
  char cVar2;
  byte in_BL;
  
  pcVar1 = (code *)swi(0x10);
  cVar2 = (*pcVar1)();
  if ((cVar2 == '\x1a') && (((in_BL == 7 || (in_BL == 8)) || ((10 < in_BL && (in_BL < 0xd)))))) {
    return;
  }
  return;
}


// ===== FUN_5760_09f0 @ 5760:09f0 size=3

undefined1 __cdecl16near FUN_5760_09f0(void)

{
  return 0;
}


// ===== FUN_5760_09f3 @ 5760:09f3 size=50

undefined1 __cdecl16near FUN_5760_09f3(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = 0;
  bVar1 = in(0x3ba);
  iVar3 = -0x8000;
  while ((bVar2 = in(0x3ba), (bVar2 & 0x80) == (bVar1 & 0x80) || (bVar4 = bVar4 + 1, bVar4 < 10))) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = -0x8000;
  do {
    bVar1 = in(0x3ba);
    if ((bVar1 & 0x30) != 0x10) {
      return 1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 2;
}


// ===== FUN_5760_0a25 @ 5760:0a25 size=48

undefined2 __cdecl16near FUN_5760_0a25(void)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int extraout_DX;
  
  iVar3 = 0;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if (iVar3 != 0 || extraout_DX != 0) {
    if (((*(char *)(extraout_DX + 2) == '\0') || (*(char *)(extraout_DX + 2) == '\x02')) &&
       (bVar2 = in(0x188), (bVar2 & 4) != 0)) {
      return 1;
    }
  }
  return 0;
}


// ===== FUN_5806_000b @ 5806:000b size=58

undefined2 __cdecl16far FUN_5806_000b(undefined2 *param_1)

{
  return *param_1;
}


// ===== FUN_5806_006c @ 5806:006c size=24

void __stdcall16far FUN_5806_006c(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *param_1 = in_BX;
  ((undefined2 *)param_1)[1] = unaff_ES;
  return;
}


// ===== FUN_5806_0084 @ 5806:0084 size=19

void __stdcall16far FUN_5806_0084(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


// ===== FUN_5810_0000 @ 5810:0000 size=46

void __cdecl16far FUN_5810_0000(void)

{
  undefined2 unaff_DS;
  
  FUN_5810_002e();
  FUN_5810_032f(0x7fe,unaff_DS);
  FUN_5872_0565(0x5810,0x7fe);
  FUN_5810_032f(0x8fe,unaff_DS);
  FUN_5872_056a(0x5872,0x8fe);
  return;
}


// ===== FUN_5810_002e @ 5810:002e size=105

/* WARNING: Removing unreachable block (ram,0x00058174) */

void __cdecl16near FUN_5810_002e(void)

{
  byte bVar1;
  byte extraout_AH;
  undefined2 unaff_DS;
  
  bVar1 = FUN_5810_0609();
  if ((bVar1 != 7) && (3 < bVar1)) {
    FUN_5810_0097();
  }
  FUN_5810_00e5();
  FUN_5810_0609();
  *(byte *)0x7fa = extraout_AH & 0x7f;
  *(byte *)0x7f0 = extraout_AH & 0x7f;
  *(undefined1 *)0x7eb = 0;
  *(undefined1 *)0x7fb = 0;
  *(undefined1 *)0x7fc = 0;
  *(undefined1 *)0x7ea = 1;
  do {
  } while( true );
}


// ===== FUN_5810_0097 @ 5810:0097 size=78

void __cdecl16near FUN_5810_0097(void)

{
  undefined2 in_AX;
  char extraout_DL;
  
  DAT_0000_0487 = DAT_0000_0487 & 0xfe;
  if (((byte)in_AX != 7) && (3 < (byte)in_AX)) {
    in_AX = CONCAT11((char)((uint)in_AX >> 8),3);
  }
  FUN_5810_0609();
  if ((char)((uint)in_AX >> 8) != '\0') {
    FUN_5810_0609();
    FUN_5810_0609();
    if (extraout_DL == '*') {
      DAT_0000_0487 = DAT_0000_0487 | 1;
      FUN_5810_0609();
      FUN_5810_0609();
    }
  }
  return;
}


// ===== FUN_5810_00e5 @ 5810:00e5 size=72

void __cdecl16near FUN_5810_00e5(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte extraout_DL;
  byte bVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  uVar1 = FUN_5810_0609();
  FUN_5810_0609();
  uVar3 = 0;
  bVar4 = extraout_DL;
  if ((extraout_DL == 0) && (bVar4 = 0x18, (byte)uVar1 < 4)) {
    uVar3 = 1;
  }
  uVar5 = CONCAT11(bVar4,(char)(uVar1 >> 8) + -1);
  uVar2 = uVar1 & 0xff;
  if (0x18 < bVar4) {
    uVar2 = CONCAT11(1,(byte)uVar1);
  }
  *(uint *)0x7ee = uVar2;
  *(undefined2 *)0x7f8 = uVar5;
  *(undefined1 *)0x7ed = uVar3;
  *(undefined1 *)0x7ec = 1;
  *(undefined2 *)0x7f2 = 0;
  *(undefined2 *)0x7f4 = uVar5;
  return;
}


// ===== FUN_5810_0143 @ 5810:0143 size=40

void __cdecl16near FUN_5810_0143(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  
  if (*(char *)0x7fc == '\0') {
    return;
  }
  *(undefined1 *)0x7fc = 0;
  uVar2 = 0;
  while( true ) {
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
    if ((bool)uVar2) break;
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
  }
  FUN_5810_047c();
  FUN_5810_047c();
  FUN_5810_0475();
  pcVar1 = (code *)swi(0x23);
  (*pcVar1)();
  FUN_5810_0097();
  FUN_5810_00e5();
  *(undefined1 *)0x7f0 = *(undefined1 *)0x7fa;
  return;
}


// ===== FUN_5810_016b @ 5810:016b size=21

void __stdcall16far FUN_5810_016b(void)

{
  undefined2 unaff_DS;
  
  FUN_5810_0097();
  FUN_5810_00e5();
  *(undefined1 *)0x7f0 = *(undefined1 *)0x7fa;
  return;
}


// ===== FUN_5810_0180 @ 5810:0180 size=64

void __stdcall16far FUN_5810_0180(byte param_1,byte param_2,byte param_3,byte param_4)

{
  undefined2 unaff_DS;
  
  if ((((param_4 <= param_2) && (param_3 <= param_1)) && (-1 < (char)(param_4 - 1))) &&
     (((-1 < (char)(param_3 - 1) && ((byte)(param_2 - 1) <= *(byte *)0x7f8)) &&
      ((byte)(param_1 - 1) <= *(byte *)0x7f9)))) {
    *(undefined2 *)0x7f2 = CONCAT11(param_3 - 1,param_4 - 1);
    *(undefined2 *)0x7f4 = CONCAT11(param_1 - 1,param_2 - 1);
    thunk_FUN_5810_0609();
  }
  return;
}


// ===== FUN_5810_01c0 @ 5810:01c0 size=26

void __cdecl16far FUN_5810_01c0(void)

{
  FUN_5810_0609();
  thunk_FUN_5810_0609();
  return;
}


// ===== FUN_5810_0213 @ 5810:0213 size=44

void __stdcall16far FUN_5810_0213(char param_1,char param_2)

{
  undefined2 unaff_DS;
  
  if ((((!CARRY1(param_2 - 1U,*(byte *)0x7f2)) &&
       ((byte)((param_2 - 1U) + *(byte *)0x7f2) <= *(byte *)0x7f4)) &&
      (!CARRY1(param_1 - 1U,*(byte *)0x7f3))) &&
     ((byte)((param_1 - 1U) + *(byte *)0x7f3) <= *(byte *)0x7f5)) {
    thunk_FUN_5810_0609();
  }
  return;
}


// ===== FUN_5810_023f @ 5810:023f size=12

char __cdecl16far FUN_5810_023f(void)

{
  char extraout_DL;
  undefined2 unaff_DS;
  
  thunk_FUN_5810_0609();
  return (extraout_DL - *(char *)0x7f2) + '\x01';
}


// ===== FUN_5810_024b @ 5810:024b size=12

char __cdecl16far FUN_5810_024b(void)

{
  char extraout_DH;
  undefined2 unaff_DS;
  
  thunk_FUN_5810_0609();
  return (extraout_DH - *(char *)0x7f3) + '\x01';
}


// ===== FUN_5810_0257 @ 5810:0257 size=26

void __stdcall16far FUN_5810_0257(byte param_1)

{
  undefined2 unaff_DS;
  
  if ((param_1 & 0xf0) != 0) {
    param_1 = param_1 & 0xf | 0x80;
  }
  *(byte *)0x7f0 = *(byte *)0x7f0 & 0x70;
  *(byte *)0x7f0 = *(byte *)0x7f0 | param_1;
  return;
}


// ===== FUN_5810_0271 @ 5810:0271 size=24

void __stdcall16far FUN_5810_0271(byte param_1)

{
  undefined2 unaff_DS;
  
  *(byte *)0x7f0 = *(byte *)0x7f0 & 0x8f;
  *(byte *)0x7f0 = *(byte *)0x7f0 | (param_1 & 7) << 4;
  return;
}


// ===== FUN_5810_029c @ 5810:029c size=35

void __stdcall16far FUN_5810_029c(int param_1)

{
  int extraout_DX;
  
  if (param_1 != 0) {
    do {
      FUN_5810_02bf();
    } while (extraout_DX != 1);
  }
  return;
}


// ===== FUN_5810_02bf @ 5810:02bf size=8

void __cdecl16near FUN_5810_02bf(void)

{
  char in_AL;
  int in_CX;
  char *unaff_DI;
  undefined2 unaff_ES;
  
  do {
    if (in_AL != *unaff_DI) {
      return;
    }
    in_CX = in_CX + -1;
  } while (in_CX != 0);
  return;
}


// ===== FUN_5810_02fb @ 5810:02fb size=18

undefined1 __cdecl16far FUN_5810_02fb(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  bool bVar2;
  
  bVar2 = *(char *)0x7fb == '\0';
  if (bVar2) {
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
    if (bVar2) {
      return 0;
    }
  }
  return 1;
}


// ===== FUN_5810_030d @ 5810:030d size=34

void __cdecl16far FUN_5810_030d(void)

{
  code *pcVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined2 unaff_DS;
  
  cVar2 = *(char *)0x7fb;
  *(undefined1 *)0x7fb = 0;
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x16);
    cVar2 = (*pcVar1)();
    if (cVar2 == '\0') {
      *(undefined1 *)0x7fb = extraout_AH;
    }
  }
  FUN_5810_0143();
  return;
}


// ===== FUN_5810_032f @ 5810:032f size=43

void __stdcall16far FUN_5810_032f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 2) = 0xd7b0;
  *(undefined2 *)(iVar1 + 4) = 0x80;
  *(int *)(iVar1 + 0xc) = iVar1 + 0x80;
  *(undefined2 *)(iVar1 + 0xe) = uVar2;
  *(undefined2 *)(iVar1 + 0x10) = 0x35a;
  *(undefined2 *)(iVar1 + 0x12) = 0x5810;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  return;
}


// ===== FUN_5810_0392 @ 5810:0392 size=173

void __stdcall16far FUN_5810_0392(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar3 = *(int *)(iVar6 + 4) - 2;
  uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
  uVar4 = 0;
  uVar5 = *(uint *)(iVar6 + 8);
LAB_5810_03a8:
  do {
    *(undefined1 *)0x7fb = 0;
    bVar1 = FUN_5810_030d();
    iVar2 = 1;
    if ((bVar1 == 8) || (bVar1 == 0x13)) {
LAB_5810_03ec:
      do {
        if (uVar4 == 0) break;
        FUN_5810_047c();
        FUN_5810_047c();
        FUN_5810_047c();
        uVar4 = uVar4 - 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_DX_00;
      } while (iVar2 != 0);
      goto LAB_5810_03a8;
    }
    if (bVar1 == 4) {
LAB_5810_0404:
      do {
        if ((uVar4 == uVar5) || (*(byte *)(uVar4 + iVar7) < 0x20)) break;
        FUN_5810_047c();
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_DX_01;
      } while (iVar2 != 0);
    }
    else {
      iVar2 = 0;
      if ((bVar1 == 0x1b) || (bVar1 == 1)) goto LAB_5810_03ec;
      if (bVar1 == 6) goto LAB_5810_0404;
      if (bVar1 == 0x1a) {
        if (*(char *)0x7eb != '\0') {
          *(undefined1 *)(uVar4 + iVar7) = 0x1a;
          iVar7 = uVar4 + 1;
LAB_5810_042e:
          *(undefined2 *)(iVar6 + 8) = 0;
          *(int *)(iVar6 + 10) = iVar7;
          return;
        }
      }
      else {
        if (bVar1 == 0xd) {
          FUN_5810_0475();
          *(undefined2 *)(uVar4 + iVar7) = 0xa0d;
          iVar7 = uVar4 + 2;
          goto LAB_5810_042e;
        }
        if ((0x1f < bVar1) && (uVar4 != uVar3)) {
          *(byte *)(uVar4 + iVar7) = bVar1;
          uVar4 = uVar4 + 1;
          FUN_5810_047c();
          uVar3 = extraout_DX;
          if (uVar5 < uVar4) {
            uVar5 = uVar4;
          }
        }
      }
    }
  } while( true );
}


// ===== FUN_5810_0475 @ 5810:0475 size=7

/* WARNING: Removing unreachable block (ram,0x000585c4) */
/* WARNING: Removing unreachable block (ram,0x000585ba) */
/* WARNING: Removing unreachable block (ram,0x000585c0) */
/* WARNING: Removing unreachable block (ram,0x00058595) */
/* WARNING: Removing unreachable block (ram,0x000585ad) */
/* WARNING: Removing unreachable block (ram,0x000585b3) */

void FUN_5810_0475(void)

{
  FUN_5810_047c();
  thunk_FUN_5810_0609();
  FUN_5810_04d5();
  thunk_FUN_5810_0609();
  return;
}


// ===== FUN_5810_047c @ 5810:047c size=89

void __cdecl16near FUN_5810_047c(void)

{
  char in_AL;
  char extraout_DL;
  undefined2 unaff_DS;
  
  thunk_FUN_5810_0609();
  if (in_AL == '\a') {
    FUN_5810_0609();
  }
  else if (((in_AL != '\b') && (in_AL != '\r')) &&
          ((in_AL == '\n' || (FUN_5810_0609(), *(byte *)0x7f4 < (byte)(extraout_DL + 1U))))) {
    FUN_5810_04d5();
  }
  thunk_FUN_5810_0609();
  return;
}


// ===== FUN_5810_04d5 @ 5810:04d5 size=33

void __cdecl16near FUN_5810_04d5(void)

{
  undefined2 in_DX;
  undefined2 unaff_DS;
  
  if (*(byte *)0x7f5 < (byte)((char)((uint)in_DX >> 8) + 1U)) {
    FUN_5810_0609();
  }
  return;
}


// ===== thunk_FUN_5810_0609 @ 5810:04f6 size=7

void __cdecl16near thunk_FUN_5810_0609(void)

{
  FUN_5810_0609();
  return;
}


// ===== thunk_FUN_5810_0609 @ 5810:04fd size=7

void __cdecl16near thunk_FUN_5810_0609(void)

{
  FUN_5810_0609();
  return;
}


// ===== FUN_5810_0609 @ 5810:0609 size=11

void __cdecl16near FUN_5810_0609(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


// ===== FUN_5872_0000 @ 5872:0000 size=169

void __cdecl16far FUN_5872_0000(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_BX;
  undefined2 *puVar3;
  undefined2 unaff_ES;
  int unaff_SS;
  undefined1 uStack0013;
  
  DAT_59e3_0154 = ((uint)&uStack0013 >> 4) + unaff_SS;
  DAT_59e3_0158 = DAT_59e3_0154 + DAT_59e3_014e;
  DAT_59e3_016a = *(undefined2 *)0x2;
  DAT_59e3_0174 = 0xa9;
  DAT_59e3_0176 = 0x5872;
  puVar3 = (undefined2 *)0x9fe;
  iVar2 = 0x13;
  DAT_59e3_0156 = DAT_59e3_0154;
  DAT_59e3_0162 = DAT_59e3_0158;
  DAT_59e3_0166 = DAT_59e3_0158;
  DAT_59e3_016e = DAT_59e3_0158;
  DAT_59e3_0182 = unaff_ES;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    *puVar3 = in_BX;
    puVar3[1] = unaff_ES;
    puVar3 = puVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_5872_04f5();
  FUN_5872_0565();
  FUN_5872_04f5();
  FUN_5872_056a();
  return;
}


// ===== FUN_5872_00e2 @ 5872:00e2 size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_5872_00e2(void)

{
  code *pcVar1;
  undefined2 in_AX;
  int iVar2;
  char *pcVar3;
  int in_stack_00000000;
  int in_stack_00000002;
  
  DAT_59e3_017c = in_AX;
  if (in_stack_00000000 != 0 || in_stack_00000002 != 0) {
    for (iVar2 = DAT_59e3_015a; iVar2 != 0; iVar2 = *(int *)0x14) {
      if (in_stack_00000002 == *(int *)0x10) {
        in_stack_00000002 = iVar2;
        break;
      }
    }
    in_stack_00000002 = (in_stack_00000002 - DAT_59e3_0182) + -0x10;
  }
  DAT_59e3_017e = in_stack_00000000;
  DAT_59e3_0180 = in_stack_00000002;
  pcVar3 = (char *)_DAT_59e3_0178;
  if ((int)((ulong)_DAT_59e3_0178 >> 0x10) != 0 || pcVar3 != (char *)0x0) {
    _DAT_59e3_0178 = (char *)0x0;
    DAT_59e3_0186 = 0;
    return;
  }
  FUN_5872_05bf();
  FUN_5872_05bf();
  iVar2 = 0x13;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_59e3_017e != 0 || DAT_59e3_0180 != 0) {
    FUN_5872_01a5();
    FUN_5872_01b3();
    FUN_5872_01a5();
    FUN_5872_01cd();
    FUN_5872_01e7();
    FUN_5872_01cd();
    pcVar3 = (char *)0x215;
    FUN_5872_01a5();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    FUN_5872_01e7();
  }
  return;
}


// ===== FUN_5872_00e9 @ 5872:00e9 size=188

/* WARNING: Removing unreachable block (ram,0x0005881c) */
/* WARNING: Removing unreachable block (ram,0x0005881f) */
/* WARNING: Removing unreachable block (ram,0x00058823) */
/* WARNING: Removing unreachable block (ram,0x00058832) */
/* WARNING: Removing unreachable block (ram,0x0005882c) */
/* WARNING: Removing unreachable block (ram,0x00058834) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_5872_00e9(void)

{
  code *pcVar1;
  undefined2 in_AX;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = 0x59e3;
  DAT_59e3_017c = in_AX;
  DAT_59e3_017e = 0;
  DAT_59e3_0180 = 0;
  pcVar3 = (char *)_DAT_59e3_0178;
  if ((int)((ulong)_DAT_59e3_0178 >> 0x10) != 0 || pcVar3 != (char *)0x0) {
    _DAT_59e3_0178 = (char *)0x0;
    DAT_59e3_0186 = 0;
    return;
  }
  FUN_5872_05bf(0x7fe,0x59e3);
  FUN_5872_05bf(0x8fe,0x59e3);
  iVar2 = 0x13;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)0x17e != 0 || *(int *)0x180 != 0) {
    FUN_5872_01a5();
    FUN_5872_01b3();
    FUN_5872_01a5();
    FUN_5872_01cd();
    FUN_5872_01e7();
    FUN_5872_01cd();
    pcVar3 = (char *)0x215;
    FUN_5872_01a5();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    FUN_5872_01e7();
  }
  return;
}


// ===== FUN_5872_01a5 @ 5872:01a5 size=14

void __cdecl16near FUN_5872_01a5(void)

{
  char *in_BX;
  
  for (; *in_BX != '\0'; in_BX = in_BX + 1) {
    FUN_5872_01e7();
  }
  return;
}


// ===== FUN_5872_01b3 @ 5872:01b3 size=12

undefined2 __cdecl16near FUN_5872_01b3(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  FUN_5872_01bf();
  uVar1 = FUN_5872_01bf();
  uVar1 = CONCAT11((char)((uint)uVar1 >> 8),(char)uVar1 + '0');
  FUN_5872_01e7(uVar1);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT11(uVar2,uVar2);
}


// ===== FUN_5872_01bf @ 5872:01bf size=14

undefined2 __cdecl16near FUN_5872_01bf(void)

{
  uint in_AX;
  undefined2 uVar1;
  undefined1 uVar2;
  byte in_CL;
  
  uVar1 = CONCAT11((char)((in_AX & 0xff) % (uint)in_CL),(char)((in_AX & 0xff) / (uint)in_CL) + '0');
  FUN_5872_01e7(uVar1);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT11(uVar2,uVar2);
}


// ===== FUN_5872_01cd @ 5872:01cd size=7

void FUN_5872_01cd(void)

{
  code *pcVar1;
  
  FUN_5872_01d4();
  FUN_5872_01df();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


// ===== FUN_5872_01d4 @ 5872:01d4 size=11

void FUN_5872_01d4(void)

{
  code *pcVar1;
  
  FUN_5872_01df();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


// ===== FUN_5872_01df @ 5872:01df size=8

void FUN_5872_01df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


// ===== FUN_5872_01e7 @ 5872:01e7 size=7

void __cdecl16near FUN_5872_01e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


// ===== FUN_5872_023f @ 5872:023f size=21

void __stdcall16far FUN_5872_023f(void)

{
  undefined1 in_CF;
  
  FUN_5872_0308();
  if ((bool)in_CF) {
    FUN_5872_00e2();
    return;
  }
  return;
}


// ===== FUN_5872_0254 @ 5872:0254 size=26

void __stdcall16far FUN_5872_0254(void)

{
  undefined1 in_CF;
  
  FUN_5872_03d3();
  if ((bool)in_CF) {
    FUN_5872_00e2();
    return;
  }
  return;
}


// ===== FUN_5872_0308 @ 5872:0308 size=203

uint * __cdecl16near FUN_5872_0308(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int in_AX;
  undefined2 *puVar5;
  uint uVar6;
  int in_DX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int unaff_DS;
  bool bVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint *puVar14;
  
  puVar9 = (uint *)0x0;
  if (in_AX != 0) {
    *(int *)0xa4a = in_AX;
    while( true ) {
      uVar12 = FUN_5872_0491();
      uVar8 = (uint)((ulong)uVar12 >> 0x10);
      uVar6 = (uint)uVar12;
      puVar9 = (uint *)0x16c;
      in_DX = unaff_DS;
      while( true ) {
        iVar10 = in_DX;
        puVar14 = puVar9;
        puVar13 = *(uint **)puVar14;
        in_DX = (int)((ulong)puVar13 >> 0x10);
        puVar9 = (uint *)puVar13;
        if (in_DX == *(int *)0x166) break;
        uVar1 = puVar9[3];
        bVar11 = uVar8 == uVar1;
        if ((uVar8 <= uVar1) &&
           ((uVar8 < uVar1 || (bVar11 = uVar6 == puVar9[2], uVar6 <= puVar9[2])))) {
          uVar1 = puVar9[1];
          puVar5 = (undefined2 *)*puVar13;
          uVar7 = uVar1;
          if (!bVar11) {
            uVar2 = puVar9[2];
            uVar3 = puVar9[3];
            bVar4 = (byte)(uVar6 + (int)puVar9);
            uVar7 = uVar8 + in_DX + (uint)(0xf < bVar4);
            puVar5 = (undefined2 *)
                     (CONCAT11((char)(uVar6 + (int)puVar9 >> 8),bVar4 - 0x10) & 0xff0f);
            *puVar5 = (undefined2 *)*puVar13;
            puVar5[1] = uVar1;
            puVar5[2] = uVar2 - uVar6 & 0xf;
            puVar5[3] = (uVar3 - uVar8) - (uint)(uVar2 < uVar6);
          }
          *puVar14 = (uint)puVar5;
          puVar14[1] = uVar7;
          goto LAB_5872_0382;
        }
      }
      bVar4 = (byte)(uVar6 + (int)puVar9);
      uVar8 = uVar8 + in_DX + (uint)(0xf < bVar4);
      uVar6 = CONCAT11((char)(uVar6 + (int)puVar9 >> 8),bVar4 - 0x10) & 0xff0f;
      if ((uVar8 < *(uint *)0x16a) || ((uVar8 <= *(uint *)0x16a && (uVar6 <= *(uint *)0x168)))) {
        *(uint *)0x164 = uVar6;
        *(uint *)0x166 = uVar8;
        *puVar14 = uVar6;
        puVar14[1] = uVar8;
        puVar14 = (uint *)0x0;
        (*(code *)*(undefined2 *)0x174)(0x5872,0,puVar9,in_DX);
        return (uint *)CONCAT22(puVar9,puVar14);
      }
      puVar13 = (uint *)(*(code *)*(undefined2 *)0x174)(0x5872,*(undefined2 *)0xa4a);
      in_DX = (int)((ulong)puVar13 >> 0x10);
      puVar9 = (uint *)puVar13;
      if ((char)puVar13 == '\0') break;
      if ((char)puVar13 == '\x01') {
        return (uint *)0x0;
      }
    }
  }
LAB_5872_0382:
  return (uint *)CONCAT22(in_DX,puVar9);
}


// ===== FUN_5872_03d3 @ 5872:03d3 size=95

void __cdecl16near FUN_5872_03d3(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_CX;
  uint in_BX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_DS;
  undefined4 uVar5;
  
  if ((((in_AX != 0) && (((uint)in_CX & 0xfff7) == 0)) &&
      ((*(uint *)0x162 < in_BX ||
       ((*(uint *)0x162 <= in_BX && ((undefined4 *)*(uint *)0x160 <= in_CX)))))) &&
     ((in_BX < *(uint *)0x166 ||
      ((in_BX <= *(uint *)0x166 && (in_CX < (undefined4 *)*(uint *)0x164)))))) {
    uVar5 = FUN_5872_0491();
    *(int *)(in_CX + 1) = (int)uVar5;
    *(undefined2 *)((int)in_CX + 6) = (int)((ulong)uVar5 >> 0x10);
    puVar3 = (undefined4 *)0x16c;
    do {
      do {
        uVar4 = unaff_DS;
        puVar2 = puVar3;
        puVar1 = (undefined4 *)*puVar2;
        unaff_DS = (uint)((ulong)puVar1 >> 0x10);
        puVar3 = (undefined4 *)puVar1;
      } while (unaff_DS < in_BX);
      if (in_BX < unaff_DS) goto LAB_5872_0424;
    } while (puVar3 < in_CX);
    if (in_CX != puVar3) {
LAB_5872_0424:
      FUN_5872_0432(puVar2,uVar4);
      FUN_5872_0432();
      return;
    }
  }
  return;
}


// ===== FUN_5872_0432 @ 5872:0432 size=95

void __cdecl16near FUN_5872_0432(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined2 *in_CX;
  int in_BX;
  undefined2 *unaff_DI;
  int unaff_ES;
  undefined2 unaff_DS;
  
  bVar3 = (byte)((int)in_CX + in_CX[2]);
  if ((in_BX + in_CX[3] + (uint)(0xf < bVar3) != unaff_ES) ||
     ((undefined2 *)(CONCAT11((char)((uint)((int)in_CX + in_CX[2]) >> 8),bVar3 - 0x10) & 0xff0f) !=
      unaff_DI)) {
    *in_CX = unaff_DI;
    in_CX[1] = unaff_ES;
    return;
  }
  if ((unaff_ES == *(int *)0x166) && (unaff_DI == (undefined2 *)*(undefined2 *)0x164)) {
    *(undefined2 *)0x164 = in_CX;
    *(int *)0x166 = in_BX;
    return;
  }
  *in_CX = *unaff_DI;
  in_CX[1] = unaff_DI[1];
  iVar1 = unaff_DI[3];
  iVar4 = unaff_DI[2] + in_CX[2];
  iVar2 = in_CX[3];
  bVar3 = (byte)iVar4;
  in_CX[2] = CONCAT11((char)((uint)iVar4 >> 8),bVar3 - 0x10) & 0xff0f;
  in_CX[3] = iVar1 + iVar2 + (uint)(0xf < bVar3);
  return;
}


// ===== FUN_5872_0491 @ 5872:0491 size=17

ulong __cdecl16near FUN_5872_0491(void)

{
  uint in_AX;
  
  return CONCAT22((uint)(CONCAT12(0xfff8 < in_AX,in_AX + 7) >> 1) >> 3,in_AX + 7) & 0xffff0008;
}


// ===== FUN_5872_04a9 @ 5872:04a9 size=14

void __cdecl16far FUN_5872_04a9(void)

{
  undefined2 unaff_DS;
  
  if (*(int *)0x186 == 0) {
    return;
  }
  FUN_5872_00e2();
  return;
}


// ===== FUN_5872_04b7 @ 5872:04b7 size=40

void __cdecl16far FUN_5872_04b7(void)

{
  uint in_AX;
  int in_DX;
  uint *unaff_DI;
  undefined2 in_stack_00000002;
  
  if ((((int)unaff_DI[1] < in_DX) || (((int)unaff_DI[1] <= in_DX && (*unaff_DI <= in_AX)))) &&
     ((in_DX < (int)unaff_DI[3] || ((in_DX <= (int)unaff_DI[3] && (in_AX <= unaff_DI[2])))))) {
    return;
  }
  FUN_5872_00e2();
  return;
}


// ===== FUN_5872_04df @ 5872:04df size=22

void __cdecl16far FUN_5872_04df(void)

{
  int in_AX;
  undefined2 unaff_DS;
  undefined1 uStack0000;
  
  if (((undefined1 *)(in_AX + 0x200U) < &uStack0000) &&
     (*(uint *)0x184 <= (uint)-((int)(in_AX + 0x200U) - (int)&uStack0000))) {
    return;
  }
  FUN_5872_00e2();
  return;
}


// ===== FUN_5872_04f5 @ 5872:04f5 size=69

void __stdcall16far FUN_5872_04f5(byte *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined2 *)param_2;
  pbVar5 = (byte *)param_1;
  *param_2 = 0;
  puVar6[1] = 0xd7b0;
  puVar6[2] = 0x80;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = puVar6 + 0x40;
  puVar6[7] = uVar8;
  puVar6[8] = 0x60c;
  pbVar7 = (byte *)(puVar6 + 10);
  puVar6[9] = 0x5872;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 2;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
  }
  bVar2 = *param_1;
  if (0x4f < bVar2) {
    bVar2 = 0x4f;
  }
  for (uVar4 = (uint)bVar2; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    *pbVar1 = *pbVar5;
  }
  *pbVar7 = 0;
  return;
}


// ===== FUN_5872_0565 @ 5872:0565 size=5

void FUN_5872_0565(void)

{
  FUN_5872_0572();
  return;
}


// ===== FUN_5872_056a @ 5872:056a size=5

void FUN_5872_056a(void)

{
  FUN_5872_0572();
  return;
}


// ===== FUN_5872_0572 @ 5872:0572 size=73

void __stdcall16far FUN_5872_0572(undefined4 param_1)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)(iVar2 + 2);
  if ((iVar1 == -0x284f) || (iVar1 == -0x284e)) {
    FUN_5872_05bf(iVar2,uVar3);
  }
  else if (iVar1 != -0x2850) {
    *(undefined2 *)0x186 = 0x66;
    return;
  }
  bVar4 = true;
  *(undefined2 *)(iVar2 + 2) = in_DX;
  *(undefined2 *)(iVar2 + 8) = 0;
  *(undefined2 *)(iVar2 + 10) = 0;
  FUN_5872_05fb();
  if (!bVar4) {
    *(undefined2 *)(iVar2 + 2) = 0xd7b0;
  }
  return;
}


// ===== FUN_5872_05bf @ 5872:05bf size=60

void __stdcall16far FUN_5872_05bf(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 2) != -0x284f) {
    if (*(int *)(iVar1 + 2) != -0x284e) {
      *(undefined2 *)0x186 = 0x67;
      return;
    }
    FUN_5872_05fb();
  }
  FUN_5872_05fb();
  *(undefined2 *)(iVar1 + 2) = 0xd7b0;
  return;
}


// ===== FUN_5872_05fb @ 5872:05fb size=17

void __cdecl16near FUN_5872_05fb(void)

{
  int iVar1;
  int in_BX;
  int unaff_DI;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)(in_BX + unaff_DI))(0x5872);
  if (iVar1 != 0) {
    *(int *)0x186 = iVar1;
  }
  return;
}


// ===== FUN_5872_0776 @ 5872:0776 size=36

void __cdecl16near FUN_5872_0776(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if ((*(int *)0x186 == 0) && (*(int *)(unaff_DI + 2) != -0x284f)) {
    *(undefined2 *)0x186 = 0x68;
  }
  return;
}


// ===== FUN_5872_079a @ 5872:079a size=28

undefined1 __cdecl16near FUN_5872_079a(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  int in_BX;
  int unaff_DI;
  undefined2 unaff_ES;
  
  if (in_BX == in_DX) {
    unaff_ES = (undefined2)((ulong)param_1 >> 0x10);
    unaff_DI = (int)param_1;
    iVar1 = FUN_5872_07e9();
    if (in_BX == iVar1) {
      return 0x1a;
    }
  }
  return *(undefined1 *)(in_BX + unaff_DI);
}


// ===== FUN_5872_07b6 @ 5872:07b6 size=36

void __cdecl16near FUN_5872_07b6(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if ((*(int *)0x186 == 0) && (*(int *)(unaff_DI + 2) != -0x284e)) {
    *(undefined2 *)0x186 = 0x69;
  }
  return;
}


// ===== FUN_5872_07da @ 5872:07da size=15

undefined4 __cdecl16near FUN_5872_07da(undefined4 param_1)

{
  undefined2 in_AX;
  int iVar1;
  int in_DX;
  int in_BX;
  int unaff_DI;
  int iVar2;
  undefined2 unaff_ES;
  undefined2 uVar3;
  
  *(undefined1 *)(in_BX + unaff_DI) = (char)in_AX;
  if (in_BX + 1 != in_DX) {
    return CONCAT22(in_DX,in_AX);
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(int *)(iVar2 + 8) = in_BX + 1;
  iVar1 = (*(code *)*(undefined2 *)(iVar2 + 0x14))(0x5872,iVar2,uVar3,iVar2,uVar3);
  if (iVar1 != 0) {
    DAT_59e3_0186 = iVar1;
  }
  return CONCAT22(*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 10));
}


// ===== FUN_5872_07e9 @ 5872:07e9 size=49

undefined4 __cdecl16near FUN_5872_07e9(void)

{
  int iVar1;
  undefined2 in_BX;
  int unaff_DI;
  undefined2 unaff_ES;
  
  *(undefined2 *)(unaff_DI + 8) = in_BX;
  iVar1 = (*(code *)*(undefined2 *)(unaff_DI + 0x14))(0x5872);
  if (iVar1 != 0) {
    DAT_59e3_0186 = iVar1;
  }
  return CONCAT22(*(undefined2 *)(unaff_DI + 4),*(undefined2 *)(unaff_DI + 10));
}


// ===== FUN_5872_081a @ 5872:081a size=46

void __stdcall16far FUN_5872_081a(undefined4 param_1)

{
  char cVar1;
  int in_BX;
  undefined1 in_ZF;
  
  FUN_5872_0776();
  if ((bool)in_ZF) {
    do {
      cVar1 = FUN_5872_079a();
      if (cVar1 == '\x1a') goto LAB_5872_083b;
      in_BX = in_BX + 1;
    } while (cVar1 != '\r');
    cVar1 = FUN_5872_079a();
    if (cVar1 == '\n') {
      in_BX = in_BX + 1;
    }
  }
LAB_5872_083b:
  *(int *)((int)param_1 + 8) = in_BX;
  FUN_5872_0879();
  return;
}


// ===== FUN_5872_0848 @ 5872:0848 size=36

void __stdcall16far FUN_5872_0848(undefined4 param_1)

{
  undefined2 in_BX;
  undefined1 in_ZF;
  
  FUN_5872_07b6();
  if ((bool)in_ZF) {
    FUN_5872_07da();
    FUN_5872_07da();
  }
  *(undefined2 *)((int)param_1 + 8) = in_BX;
  FUN_5872_0879();
  return;
}


// ===== FUN_5872_086c @ 5872:086c size=13

void __stdcall16far FUN_5872_086c(void)

{
  FUN_5872_0879();
  return;
}


// ===== FUN_5872_0879 @ 5872:0879 size=29

void __cdecl16near FUN_5872_0879(void)

{
  int iVar1;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if (*(int *)(unaff_DI + 0x1a) == 0) {
    return;
  }
  if (*(int *)0x186 == 0) {
    iVar1 = (*(code *)*(undefined2 *)(unaff_DI + 0x18))(0x5872);
    if (iVar1 != 0) {
      *(int *)0x186 = iVar1;
    }
  }
  return;
}


// ===== FUN_5872_0896 @ 5872:0896 size=31

undefined1 __cdecl16far FUN_5872_0896(undefined4 param_1)

{
  undefined1 uVar1;
  int in_BX;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_5872_0776();
  if ((bool)in_ZF) {
    uVar1 = FUN_5872_079a();
    if (!(bool)in_CF) {
      in_BX = in_BX + 1;
    }
  }
  else {
    uVar1 = 0x1a;
  }
  *(int *)((int)param_1 + 8) = in_BX;
  return uVar1;
}


// ===== FUN_5872_08b5 @ 5872:08b5 size=42

void __stdcall16far FUN_5872_08b5(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 in_BX;
  undefined1 in_ZF;
  
  FUN_5872_07b6();
  if ((bool)in_ZF) {
    iVar1 = param_1 + -1;
    if (iVar1 != 0 && 0 < param_1) {
      do {
        FUN_5872_07da();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_5872_07da();
  }
  *(undefined2 *)((int)param_3 + 8) = in_BX;
  return;
}


// ===== FUN_5872_08df @ 5872:08df size=56

void __stdcall16far FUN_5872_08df(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int in_BX;
  char *pcVar3;
  undefined2 uVar4;
  undefined1 in_ZF;
  
  FUN_5872_0776();
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  iVar2 = 0;
  if ((bool)in_ZF) {
    do {
      cVar1 = FUN_5872_079a();
      if ((cVar1 == '\r') || (cVar1 == '\x1a')) break;
      in_BX = in_BX + 1;
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = cVar1;
    } while (iVar2 != param_1);
  }
  pcVar3[-iVar2] = (char)iVar2;
  *(int *)((int)param_3 + 8) = in_BX;
  return;
}


// ===== FUN_5872_0917 @ 5872:0917 size=62

void __stdcall16far FUN_5872_0917(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 in_BX;
  undefined1 in_ZF;
  
  FUN_5872_07b6();
  if ((bool)in_ZF) {
    uVar2 = (uint)*param_2;
    iVar1 = param_1 - uVar2;
    if (iVar1 != 0 && (int)uVar2 <= param_1) {
      do {
        FUN_5872_07da();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      uVar2 = (uint)*param_2;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      FUN_5872_07da();
    }
  }
  *(undefined2 *)((int)param_3 + 8) = in_BX;
  return;
}


// ===== FUN_5872_0955 @ 5872:0955 size=88

undefined2 __cdecl16far FUN_5872_0955(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int in_BX;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar4;
  bool bVar5;
  undefined1 uStack0000;
  byte local_22 [32];
  
  uVar4 = local_22 + 0x20 < (undefined1 *)0x20;
  bVar5 = &uStack0000 == (undefined1 *)0x22;
  FUN_5872_0776();
  iVar3 = 0;
  if (bVar5) {
    while( true ) {
      bVar1 = FUN_5872_079a();
      uVar4 = bVar1 < 0x1a;
      if (bVar1 == 0x1a) break;
      if (0x20 < bVar1) goto LAB_5872_0976;
      in_BX = in_BX + 1;
    }
  }
LAB_5872_0989:
  *(int *)((int)param_1 + 8) = in_BX;
  if (iVar3 != 0) {
    uVar2 = FUN_5872_11ce();
    if ((!(bool)uVar4) && (iVar3 == 0)) {
      return uVar2;
    }
    *(undefined2 *)0x186 = 0x6a;
  }
  return 0;
LAB_5872_0976:
  while( true ) {
    bVar1 = FUN_5872_079a();
    uVar4 = bVar1 < 0x20;
    if (bVar1 < 0x21) break;
    in_BX = in_BX + 1;
    if (iVar3 != 0x20) {
      local_22[iVar3] = bVar1;
      iVar3 = iVar3 + 1;
    }
  }
  goto LAB_5872_0989;
}


// ===== FUN_5872_09ad @ 5872:09ad size=73

void __stdcall16far
FUN_5872_09ad(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int in_CX;
  undefined2 in_BX;
  undefined1 uVar2;
  undefined1 uStack0000;
  
  uVar2 = &uStack0000 == (undefined1 *)0x22;
  FUN_5872_1154();
  FUN_5872_07b6();
  if ((bool)uVar2) {
    iVar1 = param_1 - in_CX;
    if (iVar1 != 0 && in_CX <= param_1) {
      do {
        FUN_5872_07da();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    do {
      FUN_5872_07da();
      in_CX = in_CX + -1;
    } while (in_CX != 0);
  }
  *(undefined2 *)((int)param_4 + 8) = in_BX;
  return;
}


// ===== FUN_5872_09f6 @ 5872:09f6 size=90

undefined2 __cdecl16far FUN_5872_09f6(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int in_BX;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar4;
  bool bVar5;
  undefined1 uStack0000;
  byte local_42 [64];
  
  uVar4 = local_42 + 0x40 < (undefined1 *)0x40;
  bVar5 = &uStack0000 == (undefined1 *)0x42;
  FUN_5872_0776();
  iVar3 = 0;
  if (bVar5) {
    while( true ) {
      bVar1 = FUN_5872_079a();
      uVar4 = bVar1 < 0x1a;
      if (bVar1 == 0x1a) break;
      if (0x20 < bVar1) goto LAB_5872_0a17;
      in_BX = in_BX + 1;
    }
  }
LAB_5872_0a2a:
  *(int *)((int)param_1 + 8) = in_BX;
  if (iVar3 != 0) {
    uVar2 = FUN_5872_13e9();
    if ((!(bool)uVar4) && (iVar3 == 0)) {
      return uVar2;
    }
    *(undefined2 *)0x186 = 0x6a;
  }
  return 0;
LAB_5872_0a17:
  while( true ) {
    bVar1 = FUN_5872_079a();
    uVar4 = bVar1 < 0x20;
    if (bVar1 < 0x21) break;
    in_BX = in_BX + 1;
    if (iVar3 != 0x40) {
      local_42[iVar3] = bVar1;
      iVar3 = iVar3 + 1;
    }
  }
  goto LAB_5872_0a2a;
}


// ===== FUN_5872_0a50 @ 5872:0a50 size=97

void __stdcall16far
FUN_5872_0a50(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             undefined4 param_6)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = param_1 == 0;
  if (param_1 < 0) {
    param_1 = 6 - param_2;
    uVar2 = param_1 == -2;
    if (-2 < param_1) {
      param_1 = -2;
    }
  }
  FUN_5872_1266();
  FUN_5872_07b6();
  if ((bool)uVar2) {
    iVar1 = param_2 - param_1;
    if (iVar1 != 0 && param_1 <= param_2) {
      do {
        FUN_5872_07da();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    do {
      FUN_5872_07da();
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  *(undefined2 *)((int)param_6 + 8) = param_4;
  return;
}


// ===== FUN_5872_0ab5 @ 5872:0ab5 size=27

int __cdecl16far FUN_5872_0ab5(void)

{
  int in_AX;
  int in_CX;
  
  return in_AX * in_CX;
}


// ===== FUN_5872_0ad0 @ 5872:0ad0 size=110

uint __cdecl16far FUN_5872_0ad0(void)

{
  uint uVar1;
  ulong uVar2;
  uint in_AX;
  uint in_CX;
  uint uVar3;
  uint uVar4;
  uint in_DX;
  uint in_BX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  if (in_CX == 0 && in_BX == 0) {
    uVar3 = FUN_5872_00e2();
    return uVar3;
  }
  bVar10 = (int)in_BX < 0;
  if (bVar10) {
    uVar3 = ~in_CX;
    in_CX = uVar3 + 1;
    in_BX = ~in_BX + (uint)(0xfffe < uVar3);
  }
  bVar11 = (int)in_DX < 0;
  if (bVar11) {
    uVar3 = ~in_AX;
    in_AX = uVar3 + 1;
    in_DX = ~in_DX + (uint)(0xfffe < uVar3);
  }
  uVar3 = 0;
  bVar8 = false;
  uVar5 = 0;
  iVar7 = 0x21;
  do {
    uVar2 = (ulong)CONCAT12(bVar8,uVar3) << 1;
    uVar4 = (uint)uVar2 | (uint)bVar8;
    uVar6 = uVar5 << 1 | (uint)((uVar2 & 0x10000) != 0);
    uVar3 = uVar4 - in_CX;
    uVar4 = (uint)(uVar4 < in_CX);
    uVar1 = uVar6 - in_BX;
    bVar8 = uVar6 < in_BX || uVar1 < uVar4;
    uVar5 = uVar1 - uVar4;
    if (uVar6 < in_BX || uVar1 < uVar4) {
      bVar9 = CARRY2(uVar3,in_CX);
      uVar3 = uVar3 + in_CX;
      bVar8 = CARRY2(uVar5,in_BX) || CARRY2(uVar5 + in_BX,(uint)bVar9);
      uVar5 = uVar5 + in_BX + (uint)bVar9;
    }
    uVar2 = (ulong)CONCAT12(!bVar8,in_AX) << 1;
    in_AX = (uint)uVar2 | (uint)!bVar8;
    bVar8 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar8,in_DX) << 1;
    in_DX = (uint)uVar2 | (uint)bVar8;
    bVar8 = (uVar2 & 0x10000) != 0;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (bVar11) {
    if (bVar10) {
      return in_AX;
    }
  }
  else if (!bVar10) {
    return in_AX;
  }
  return ~in_AX + 1;
}


// ===== FUN_5872_0b65 @ 5872:0b65 size=26

void __stdcall16far FUN_5872_0b65(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)param_2;
  pbVar3 = (byte *)param_1;
  bVar1 = *param_1;
  *param_2 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *pbVar4 = *pbVar3;
  }
  return;
}


// ===== FUN_5872_0b7f @ 5872:0b7f size=36

void __stdcall16far FUN_5872_0b7f(byte param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)param_3;
  pbVar4 = (byte *)param_2;
  bVar1 = *param_3;
  if (param_1 < *param_3) {
    bVar1 = param_1;
  }
  *param_2 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *pbVar4 = *pbVar3;
  }
  return;
}


// ===== FUN_5872_0bb1 @ 5872:0bb1 size=65

void __stdcall16far FUN_5872_0bb1(uint param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)param_4;
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  pbVar3 = (byte *)param_3 + param_2;
  if (*param_3 < param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*param_3 - param_2) + 1;
    if ((int)param_1 < 0) {
      param_1 = 0;
    }
    if (param_1 < uVar2) {
      uVar2 = param_1;
    }
  }
  *param_4 = (byte)uVar2;
  for (; pbVar4 = pbVar4 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar1 = pbVar3;
    pbVar3 = pbVar3 + 1;
    *pbVar4 = *pbVar1;
  }
  return;
}


// ===== FUN_5872_0bf2 @ 5872:0bf2 size=44

void __stdcall16far FUN_5872_0bf2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = (byte *)param_1;
  bVar2 = *param_2;
  bVar3 = *param_1;
  bVar1 = *param_2;
  *param_2 = *param_2 + bVar3;
  if (CARRY1(bVar1,bVar3)) {
    *param_2 = 0xff;
    bVar3 = ~bVar2;
  }
  pbVar6 = (byte *)param_2 + bVar2;
  uVar4 = (uint)bVar3;
  while( true ) {
    pbVar6 = pbVar6 + 1;
    pbVar5 = pbVar5 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    *pbVar6 = *pbVar5;
  }
  return;
}


// ===== FUN_5872_0c1e @ 5872:0c1e size=76

int __stdcall16far FUN_5872_0c1e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    pbVar8 = (byte *)param_1 + 1;
    pbVar7 = (byte *)param_2 + 1;
    bVar1 = *param_2;
    bVar11 = bVar1 == 1;
    if (bVar1 == 0) {
LAB_5872_0c60:
      return (int)pbVar8 - (int)(byte *)param_1;
    }
    if (bVar1 < 2) {
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar2 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar7 == *pbVar2;
      } while (!bVar11);
      if (bVar11) {
        pbVar8 = pbVar8 + -1;
        goto LAB_5872_0c60;
      }
    }
    else {
      uVar4 = (uint)bVar1;
      if (uVar4 <= uVar5) {
        iVar6 = (uVar5 - uVar4) + 1;
        bVar11 = iVar6 == 0;
        do {
          uVar5 = uVar4;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pbVar3 = pbVar8;
            pbVar8 = pbVar8 + 1;
            pbVar2 = pbVar7;
            pbVar7 = pbVar7 + 1;
            bVar11 = *pbVar2 == *pbVar3;
          } while (bVar11);
          if (bVar11) {
            pbVar8 = pbVar8 + -uVar4;
            goto LAB_5872_0c60;
          }
          pbVar7 = pbVar7 + (uVar5 - uVar4);
          pbVar8 = pbVar8 + (uVar5 - uVar4) + 1;
          iVar6 = iVar6 + -1;
          bVar11 = iVar6 == 0;
        } while (!bVar11);
      }
    }
  }
  return 0;
}


// ===== FUN_5872_0c95 @ 5872:0c95 size=18

void __stdcall16far FUN_5872_0c95(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  ((undefined1 *)param_2)[1] = param_1;
  return;
}


// ===== FUN_5872_0cc2 @ 5872:0cc2 size=84

void __stdcall16far
FUN_5872_0cc2(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  puVar4 = local_102;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  uVar1 = (undefined2)param_3;
  uVar5 = unaff_SS;
  FUN_5872_0bb1(param_1 + -1,1,uVar1,uVar2);
  FUN_5872_0bf2((int)param_4,(int)((ulong)param_4 >> 0x10));
  puVar3 = local_202;
  FUN_5872_0bb1(0xff,param_1,uVar1,uVar2);
  FUN_5872_0bf2(puVar3,unaff_SS);
  FUN_5872_0b7f(param_2,uVar1,uVar2,puVar4,uVar5);
  return;
}


// ===== FUN_5872_0d16 @ 5872:0d16 size=86

void __stdcall16far FUN_5872_0d16(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (0 < param_1) {
    puVar4 = local_102;
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    uVar1 = (undefined2)param_3;
    uVar5 = unaff_SS;
    FUN_5872_0bb1(param_2 + -1,1,uVar1,uVar2);
    puVar3 = local_202;
    FUN_5872_0bb1(0xff,param_2 + param_1,uVar1,uVar2);
    FUN_5872_0bf2(puVar3,unaff_SS);
    FUN_5872_0b7f(0xff,uVar1,uVar2,puVar4,uVar5);
  }
  return;
}


// ===== FUN_5872_0d70 @ 5872:0d70 size=195

undefined4 __cdecl16near FUN_5872_0d70(void)

{
  ulong uVar1;
  byte bVar2;
  uint in_AX;
  uint uVar3;
  char cVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  uint uVar6;
  uint in_BX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_SI;
  uint unaff_DI;
  uint uVar11;
  bool bVar12;
  
  if ((byte)in_CX != 0) {
    if ((byte)in_AX == 0) {
LAB_5872_0df0:
      return CONCAT22(unaff_DI,in_CX);
    }
    uVar10 = in_AX;
    uVar5 = in_DX;
    uVar7 = in_BX;
    if ((byte)in_CX < (byte)in_AX) {
      uVar10 = in_CX;
      in_CX = in_AX;
      uVar5 = unaff_DI;
      uVar7 = unaff_SI;
      unaff_SI = in_BX;
      unaff_DI = in_DX;
    }
    bVar2 = -((char)uVar10 - (char)in_CX);
    if (0x27 < bVar2) goto LAB_5872_0df0;
    uVar3 = CONCAT11((char)(uVar5 >> 8),(char)in_CX) & 0x80ff;
    uVar10 = uVar10 & 0xff00;
    uVar5 = uVar5 | 0x8000;
    uVar11 = unaff_DI | 0x8000;
    for (; 7 < bVar2; bVar2 = bVar2 - 8) {
      uVar10 = CONCAT11((char)uVar7,(char)(uVar10 >> 8));
      uVar7 = CONCAT11((char)uVar5,(char)(uVar7 >> 8));
      uVar5 = uVar5 >> 8;
    }
    uVar6 = CONCAT11((char)(in_CX >> 8),bVar2);
    while (bVar2 != 0) {
      uVar9 = uVar5 & 1;
      uVar5 = uVar5 >> 1;
      uVar10 = (uint)(CONCAT12((uVar7 & 1) != 0,uVar10) >> 1);
      bVar2 = (char)uVar6 - 1;
      uVar6 = CONCAT11((char)(uVar6 >> 8),bVar2);
      uVar7 = (uint)(CONCAT12(uVar9 != 0,uVar7) >> 1);
    }
    if ((int)(uVar3 ^ unaff_DI) < 0) {
      in_AX = uVar10 - uVar6;
      uVar9 = (uVar7 - unaff_SI) - (uint)(uVar10 < uVar6);
      uVar10 = (uint)(uVar7 < unaff_SI || uVar7 - unaff_SI < (uint)(uVar10 < uVar6));
      in_DX = (uVar5 - uVar11) - uVar10;
      if (uVar5 < uVar11 || uVar5 - uVar11 < uVar10) {
        uVar10 = ~uVar9;
        bVar12 = in_AX == 0;
        in_AX = -in_AX;
        uVar9 = uVar10 + bVar12;
        in_DX = ~in_DX + (uint)CARRY2(uVar10,(uint)bVar12);
        uVar3 = uVar3 ^ 0x8000;
      }
      if ((in_DX == 0 && uVar9 == 0) && in_AX == 0) goto LAB_5872_0def;
      while (-1 < (int)in_DX) {
        bVar12 = (int)in_AX < 0;
        in_AX = in_AX << 1;
        uVar1 = (ulong)CONCAT12(bVar12,uVar9) << 1;
        uVar9 = (uint)uVar1 | (uint)bVar12;
        in_DX = in_DX << 1 | (uint)((uVar1 & 0x10000) != 0);
        cVar4 = (char)uVar3 + -1;
        uVar3 = CONCAT11((char)(uVar3 >> 8),cVar4);
        if (cVar4 == '\0') {
          return 0;
        }
      }
    }
    else {
      in_AX = uVar10 + uVar6;
      uVar8 = uVar7 + unaff_SI + (uint)CARRY2(uVar10,uVar6);
      uVar10 = (uint)(CARRY2(uVar7,unaff_SI) || CARRY2(uVar7 + unaff_SI,(uint)CARRY2(uVar10,uVar6)))
      ;
      uVar7 = uVar5 + uVar11;
      uVar6 = uVar7 + uVar10;
      in_DX = uVar6;
      uVar9 = uVar8;
      if (CARRY2(uVar5,uVar11) || CARRY2(uVar7,uVar10)) {
        in_DX = (uint)(CONCAT12(CARRY2(uVar5,uVar11) || CARRY2(uVar7,uVar10),uVar6) >> 1);
        uVar9 = (uint)(CONCAT12((uVar6 & 1) != 0,uVar8) >> 1);
        in_AX = (uint)(CONCAT12((uVar8 & 1) != 0,in_AX) >> 1);
        cVar4 = (char)uVar3 + '\x01';
        uVar3 = CONCAT11((char)(uVar3 >> 8),cVar4);
        if (cVar4 == '\0') goto LAB_5872_0dfd;
      }
    }
    bVar12 = 0xff7f < in_AX;
    in_AX = in_AX + 0x80;
    uVar10 = (uint)CARRY2(uVar9,(uint)bVar12);
    bVar12 = CARRY2(in_DX,uVar10);
    in_DX = in_DX + uVar10;
    if (bVar12) {
      in_DX = (uint)(CONCAT12(1,in_DX) >> 1);
      cVar4 = (char)uVar3 + '\x01';
      uVar3 = CONCAT11((char)(uVar3 >> 8),cVar4);
      if (cVar4 == '\0') {
LAB_5872_0dfd:
        return CONCAT22(in_DX,in_AX);
      }
    }
    in_AX = CONCAT11((char)(in_AX >> 8),(char)uVar3);
    in_DX = CONCAT11((byte)((in_DX & 0x7fff) >> 8) | (byte)(uVar3 >> 8),(char)(in_DX & 0x7fff));
  }
LAB_5872_0def:
  return CONCAT22(in_DX,in_AX);
}


// ===== FUN_5872_0e33 @ 5872:0e33 size=260

undefined4 __cdecl16near FUN_5872_0e33(void)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  undefined2 in_AX;
  byte bVar8;
  uint uVar6;
  uint uVar7;
  byte bVar9;
  uint in_CX;
  int iVar10;
  uint in_DX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint in_BX;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_SI;
  uint unaff_DI;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  
  bVar5 = (byte)in_AX;
  bVar8 = (byte)((uint)in_AX >> 8);
  if (bVar5 == 0) {
    return 0;
  }
  bVar9 = (byte)in_CX;
  if (bVar9 == 0) {
    return 0;
  }
  uVar22 = CONCAT11((byte)(in_DX >> 8) ^ (byte)(unaff_DI >> 8),bVar5 + bVar9) & 0x80ff;
  iVar10 = CONCAT11((char)(uVar22 >> 8) + CARRY1(bVar5,bVar9),(char)uVar22);
  bVar5 = (byte)(in_CX >> 8);
  uVar21 = in_DX | 0x8000;
  uVar22 = unaff_DI | 0x8000;
  if ((bVar8 != 0) || (uVar6 = in_CX & 0xff00, uVar7 = uVar21, in_BX != 0)) {
    if ((bVar5 != 0) || (unaff_SI != 0)) {
      lVar1 = (ulong)bVar8 * 0x100 * (ulong)unaff_SI;
      lVar4 = lVar1 + (ulong)((uint)bVar8 * (uint)bVar5);
      uVar23 = (uint)((ulong)lVar4 >> 0x10);
      lVar2 = (ulong)in_BX * (ulong)bVar5 * 0x100;
      uVar11 = (uint)((ulong)lVar2 >> 0x10);
      uVar6 = (uint)CARRY2((uint)lVar4,(uint)lVar2);
      uVar7 = uVar23 + uVar11;
      uVar16 = uVar7 + uVar6;
      uVar17 = (uint)CARRY2((uint)((ulong)lVar1 >> 0x10),
                            (uint)CARRY2((uint)bVar8 * (uint)bVar5,(uint)lVar1)) +
               (uint)(CARRY2(uVar23,uVar11) || CARRY2(uVar7,uVar6));
      lVar1 = (ulong)bVar8 * 0x100 * (ulong)uVar22;
      uVar12 = (uint)((ulong)lVar1 >> 0x10);
      uVar6 = (uint)lVar1;
      uVar24 = uVar16 + uVar6;
      uVar6 = (uint)CARRY2(uVar16,uVar6);
      uVar23 = uVar17 + uVar12;
      uVar18 = uVar23 + uVar6;
      uVar13 = (uint)((ulong)in_BX * (ulong)unaff_SI >> 0x10);
      uVar11 = (uint)((ulong)in_BX * (ulong)unaff_SI);
      uVar7 = (uint)CARRY2(uVar24,uVar11);
      uVar16 = uVar18 + uVar13;
      uVar19 = uVar16 + uVar7;
      lVar1 = (ulong)uVar21 * (ulong)bVar5 * 0x100;
      uVar14 = (uint)((ulong)lVar1 >> 0x10);
      uVar11 = (uint)CARRY2(uVar24 + uVar11,(uint)lVar1);
      uVar24 = uVar19 + uVar14;
      uVar20 = uVar24 + uVar11;
      uVar13 = (uint)(CARRY2(uVar17,uVar12) || CARRY2(uVar23,uVar6)) +
               (uint)(CARRY2(uVar18,uVar13) || CARRY2(uVar16,uVar7)) +
               (uint)(CARRY2(uVar19,uVar14) || CARRY2(uVar24,uVar11));
      uVar24 = (uint)((ulong)in_BX * (ulong)uVar22 >> 0x10);
      uVar6 = (uint)((ulong)in_BX * (ulong)uVar22);
      uVar23 = uVar20 + uVar6;
      uVar6 = (uint)CARRY2(uVar20,uVar6);
      uVar11 = uVar13 + uVar24;
      uVar14 = uVar11 + uVar6;
      uVar12 = (uint)((ulong)uVar21 * (ulong)unaff_SI >> 0x10);
      uVar7 = (uint)((ulong)uVar21 * (ulong)unaff_SI);
      uVar16 = uVar23 + uVar7;
      uVar7 = (uint)CARRY2(uVar23,uVar7);
      uVar23 = uVar14 + uVar12;
      uVar3 = (ulong)uVar21 * (ulong)uVar22 +
              CONCAT22((uint)(CARRY2(uVar13,uVar24) || CARRY2(uVar11,uVar6)) +
                       (uint)(CARRY2(uVar14,uVar12) || CARRY2(uVar23,uVar7)),uVar23 + uVar7);
      goto LAB_5872_0f04;
    }
    uVar6 = (uint)bVar8 << 8;
    uVar7 = uVar22;
    unaff_SI = in_BX;
    uVar22 = uVar21;
  }
  uVar3 = (ulong)uVar7 * (ulong)unaff_SI + (ulong)((uVar7 >> 8) * (uVar6 >> 8));
  uVar16 = (uint)uVar3;
  uVar3 = (ulong)uVar7 * (ulong)uVar22 + (uVar3 >> 0x10);
LAB_5872_0f04:
  if (-1 < (long)uVar3) {
    bVar25 = (int)uVar16 < 0;
    uVar16 = uVar16 << 1;
    uVar3 = CONCAT22((int)(uVar3 >> 0x10) << 1 | (uint)((uVar3 & 0x8000) != 0),
                     (int)((uVar3 & 0xffff) << 1 | (ulong)bVar25));
    iVar10 = iVar10 + -1;
  }
  uVar6 = (uint)(uVar3 >> 0x10);
  uVar21 = iVar10 + 0x7f7f;
  uVar22 = (uint)CARRY2((uint)uVar3,(uint)(0xff7f < uVar16));
  iVar15 = uVar6 + uVar22;
  if (CARRY2(uVar6,uVar22)) {
    iVar15 = (int)(CONCAT12(1,iVar15) >> 1);
    uVar21 = iVar10 + 0x7f80;
  }
  if ((uVar21 & 0x4000) == 0) {
    return CONCAT22(CONCAT11((byte)((uint)iVar15 >> 8) ^ (byte)(uVar21 + 1 >> 8),(char)iVar15),
                    CONCAT11((char)(uVar16 + 0x80 >> 8),(char)(uVar21 + 1)));
  }
  return 0;
}


// ===== FUN_5872_0f38 @ 5872:0f38 size=119

undefined4 __cdecl16near FUN_5872_0f38(void)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  undefined2 in_AX;
  byte bVar6;
  undefined2 in_CX;
  byte bVar7;
  int iVar8;
  uint in_DX;
  uint uVar9;
  uint uVar10;
  uint in_BX;
  uint unaff_BP;
  uint uVar11;
  uint unaff_SI;
  uint unaff_DI;
  uint uVar12;
  bool bVar13;
  int in_stack_00000000;
  
  bVar3 = (byte)in_AX;
  if (bVar3 == 0) {
    return 0;
  }
  uVar12 = unaff_DI | 0x8000;
  uVar11 = in_DX | 0x8000;
  uVar10 = CONCAT11((byte)(in_DX >> 8) ^ (byte)(unaff_DI >> 8),bVar3 - (byte)in_CX) & 0x80ff;
  iVar8 = CONCAT11((char)((uint)in_AX >> 8),2);
  uVar9 = 1;
  do {
    bVar13 = uVar11 < uVar12;
    bVar7 = (byte)((uint)in_CX >> 8);
    bVar6 = (byte)((uint)iVar8 >> 8);
    if ((uVar11 == uVar12) && (bVar13 = in_BX < unaff_SI, in_BX == unaff_SI)) {
      bVar13 = bVar6 < bVar7;
    }
    if (!bVar13) {
      iVar8 = CONCAT11(bVar6 - bVar7,(char)iVar8);
      bVar13 = in_BX < unaff_SI;
      uVar1 = in_BX - unaff_SI;
      in_BX = uVar1 - (bVar6 < bVar7);
      uVar1 = (uint)(bVar13 || uVar1 < (bVar6 < bVar7));
      bVar13 = uVar11 < uVar12 || uVar11 - uVar12 < uVar1;
      uVar11 = (uVar11 - uVar12) - uVar1;
    }
    while( true ) {
      uVar2 = (ulong)CONCAT12(bVar13,uVar9) << 1;
      uVar9 = (uint)uVar2 | (uint)bVar13;
      if ((uVar2 & 0x10000) != 0) {
        cVar5 = (char)iVar8 + -1;
        iVar8 = CONCAT11((char)((uint)iVar8 >> 8),cVar5);
        if (cVar5 < '\0') {
          uVar9 = ~(uVar9 << 6);
          uVar11 = ~CONCAT11((char)(uVar10 >> 8) - (bVar3 < (byte)in_CX),(char)uVar10);
          uVar10 = unaff_BP ^ 0xffff;
          if (-1 < (int)uVar10) {
            uVar2 = (ulong)uVar9;
            uVar9 = (uint)(uVar2 << 1);
            bVar13 = (uVar2 << 1 & 0x10000) != 0;
            uVar2 = (ulong)CONCAT12(bVar13,uVar11) << 1;
            uVar11 = (uint)uVar2 | (uint)bVar13;
            uVar10 = (unaff_BP ^ 0xffff) << 1 | (uint)((uVar2 & 0x10000) != 0);
            in_stack_00000000 = in_stack_00000000 + -1;
          }
          uVar12 = in_stack_00000000 + 0x8080;
          uVar11 = (uint)CARRY2(uVar11,(uint)(0xff7f < uVar9));
          iVar8 = uVar10 + uVar11;
          if (CARRY2(uVar10,uVar11)) {
            iVar8 = (int)(CONCAT12(1,iVar8) >> 1);
            uVar12 = in_stack_00000000 + 0x8081;
          }
          if ((uVar12 & 0x4000) == 0) {
            return CONCAT22(CONCAT11((byte)((uint)iVar8 >> 8) ^ (byte)(uVar12 + 1 >> 8),(char)iVar8)
                            ,CONCAT11((char)(uVar9 + 0x80 >> 8),(char)(uVar12 + 1)));
          }
          return 0;
        }
        uVar9 = 1;
        if (cVar5 == '\0') {
          uVar9 = 0x40;
        }
      }
      bVar13 = iVar8 < 0;
      uVar4 = (undefined1)iVar8;
      bVar6 = (char)((uint)iVar8 >> 8) * '\x02';
      iVar8 = CONCAT11(bVar6,uVar4);
      uVar2 = (ulong)CONCAT12(bVar13,in_BX) << 1;
      in_BX = (uint)uVar2 | (uint)bVar13;
      bVar13 = (uVar2 & 0x10000) != 0;
      uVar2 = (ulong)CONCAT12(bVar13,uVar11) << 1;
      uVar11 = (uint)uVar2 | (uint)bVar13;
      if ((uVar2 & 0x10000) == 0) break;
      iVar8 = CONCAT11(bVar6 - bVar7,uVar4);
      bVar13 = in_BX < unaff_SI;
      uVar1 = in_BX - unaff_SI;
      in_BX = uVar1 - (bVar6 < bVar7);
      uVar11 = (uVar11 - uVar12) - (uint)(bVar13 || uVar1 < (bVar6 < bVar7));
      bVar13 = false;
    }
  } while( true );
}


// ===== FUN_5872_0faf @ 5872:0faf size=23

void __cdecl16near FUN_5872_0faf(void)

{
  uint in_DX;
  uint unaff_DI;
  bool bVar1;
  
  if ((int)(in_DX ^ unaff_DI) < 0) {
    return;
  }
  bVar1 = (in_DX & 0x8000) == 0;
  if ((bVar1) || (FUN_5872_0fc6(), bVar1)) {
    return;
  }
  return;
}


// ===== FUN_5872_0fc6 @ 5872:0fc6 size=19

void __cdecl16near FUN_5872_0fc6(void)

{
  return;
}


// ===== FUN_5872_0fd9 @ 5872:0fd9 size=63

void __cdecl16near FUN_5872_0fd9(void)

{
  uint in_AX;
  uint uVar1;
  uint in_DX;
  
  if (in_AX != 0 || in_DX != 0) {
    if ((int)in_DX < 0) {
      uVar1 = ~in_AX;
      in_AX = uVar1 + 1;
      in_DX = ~in_DX + (uint)(0xfffe < uVar1);
    }
    uVar1 = in_AX;
    if ((in_DX == 0) && (uVar1 = 0, in_DX = in_AX, (char)(in_AX >> 8) == '\0')) {
      in_DX = in_AX << 8;
    }
    while (-1 < (int)in_DX) {
      in_DX = in_DX * 2 + (uint)CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
    }
  }
  return;
}


// ===== FUN_5872_108c @ 5872:108c size=22

void __cdecl16far FUN_5872_108c(void)

{
  char in_CL;
  bool bVar1;
  
  bVar1 = false;
  if (in_CL == '\0') {
    FUN_5872_00e2();
    return;
  }
  FUN_5872_0f38();
  if (bVar1) {
    FUN_5872_00e2();
    return;
  }
  return;
}


// ===== FUN_5872_1096 @ 5872:1096 size=4

void __cdecl16far FUN_5872_1096(void)

{
  FUN_5872_0faf();
  return;
}


// ===== FUN_5872_109a @ 5872:109a size=4

void __cdecl16far FUN_5872_109a(void)

{
  FUN_5872_0fd9();
  return;
}


// ===== FUN_5872_10c0 @ 5872:10c0 size=22

uint __stdcall16far FUN_5872_10c0(uint param_1)

{
  uint uVar1;
  uint extraout_DX;
  
  FUN_5872_110f();
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = extraout_DX % param_1;
  }
  return uVar1;
}


// ===== FUN_5872_10d6 @ 5872:10d6 size=29

char __cdecl16far FUN_5872_10d6(void)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_5872_110f();
  cVar1 = -0x80;
  iVar2 = 0x20;
  do {
    if ((uVar3 & 0x80000000) != 0) {
      return cVar1;
    }
    uVar3 = CONCAT22((int)(uVar3 >> 0x10) << 1 | (uint)((int)uVar3 < 0),(int)uVar3 << 1);
    cVar1 = cVar1 + -1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return '\0';
}


// ===== FUN_5872_110f @ 5872:110f size=54

void __cdecl16near FUN_5872_110f(void)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x18a;
  lVar2 = (ulong)*(uint *)0x188 * (ulong)DAT_4788_98c5;
  uVar3 = (uint)lVar2;
  iVar5 = *(uint *)0x188 << 3;
  cVar4 = (char)iVar5;
  iVar5 = (int)((ulong)lVar2 >> 0x10) + CONCAT11((char)((uint)iVar5 >> 8) + cVar4,cVar4) + iVar1 * 5
  ;
  *(int *)0x188 = uVar3 + 1;
  *(int *)0x18a =
       CONCAT11((char)((uint)iVar5 >> 8) + (char)iVar1 * '\x04' + (char)(iVar1 << 7),(char)iVar5) +
       (uint)(0xfffe < uVar3);
  return;
}


// ===== FUN_5872_1147 @ 5872:1147 size=13

void __cdecl16far FUN_5872_1147(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0x188 = in_CX;
  *(undefined2 *)0x18a = extraout_DX;
  return;
}


// ===== FUN_5872_1154 @ 5872:1154 size=82

void __cdecl16near FUN_5872_1154(void)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint in_AX;
  char cVar4;
  uint in_DX;
  uint uVar5;
  uint *puVar6;
  char *unaff_DI;
  undefined2 unaff_ES;
  bool bVar7;
  
  if ((int)in_DX < 0) {
    uVar5 = ~in_AX;
    in_AX = uVar5 + 1;
    in_DX = ~in_DX + (uint)(0xfffe < uVar5);
    pcVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *pcVar1 = '-';
  }
  puVar6 = (uint *)0x11a6;
  cVar4 = '\t';
  do {
    if ((puVar6[1] <= in_DX) && ((puVar6[1] < in_DX || (*puVar6 <= in_AX)))) break;
    puVar6 = puVar6 + 2;
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  cVar4 = cVar4 + '\x01';
  do {
    cVar3 = '/';
    do {
      cVar3 = cVar3 + '\x01';
      bVar7 = in_AX < *puVar6;
      in_AX = in_AX - *puVar6;
      uVar5 = (uint)bVar7;
      bVar7 = puVar6[1] <= in_DX;
      uVar2 = in_DX - puVar6[1];
      in_DX = uVar2 - uVar5;
    } while (bVar7 && uVar5 <= uVar2);
    bVar7 = CARRY2(in_AX,*puVar6);
    in_AX = in_AX + *puVar6;
    in_DX = in_DX + puVar6[1] + (uint)bVar7;
    puVar6 = puVar6 + 2;
    pcVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *pcVar1 = cVar3;
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  return;
}


// ===== FUN_5872_11ce @ 5872:11ce size=152

undefined4 __cdecl16near FUN_5872_11ce(void)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_CX;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  byte *unaff_DI;
  undefined2 unaff_ES;
  bool bVar13;
  
  uVar3 = 0;
  uVar8 = 0;
  bVar2 = false;
  if (in_CX == 0) goto LAB_5872_122f;
  if (*unaff_DI == 0x2b) {
LAB_5872_11e3:
    unaff_DI = unaff_DI + 1;
    in_CX = in_CX + -1;
    if (in_CX == 0) goto LAB_5872_122f;
  }
  else if (*unaff_DI == 0x2d) {
    bVar2 = true;
    goto LAB_5872_11e3;
  }
  if (*unaff_DI == 0x24) {
    iVar5 = in_CX + -1;
    if (iVar5 == 0) {
LAB_5872_122f:
      return CONCAT22(uVar8,uVar3);
    }
    do {
      unaff_DI = unaff_DI + 1;
      bVar10 = *unaff_DI;
      if (0x60 < bVar10) {
        bVar10 = bVar10 - 0x20;
      }
      bVar11 = bVar10 - 0x30;
      if ((byte)(bVar10 - 0x3a) < 0xf6) {
        if ((byte)(bVar10 + 0xb9) < 0xfa) break;
        bVar11 = bVar10 - 0x37;
      }
      cVar12 = '\x04';
      do {
        bVar13 = (int)uVar3 < 0;
        uVar3 = uVar3 << 1;
        uVar1 = (ulong)CONCAT12(bVar13,uVar8) << 1;
        uVar8 = (uint)uVar1 | (uint)bVar13;
        if ((uVar1 & 0x10000) != 0) goto LAB_5872_122f;
        cVar12 = cVar12 + -1;
      } while (cVar12 != '\0');
      uVar3 = CONCAT11((char)(uVar3 >> 8),(byte)uVar3 | bVar11);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else {
    do {
      uVar7 = (uint)(byte)(*unaff_DI - 0x30);
      if ((byte)(*unaff_DI - 0x3a) < 0xf6) break;
      if ((uVar8 & 0xf000) != 0) goto LAB_5872_122f;
      uVar4 = uVar3 * 2;
      uVar9 = uVar8 << 1 | (uint)((int)uVar3 < 0);
      iVar5 = uVar3 << 2;
      uVar6 = uVar3 * 8;
      uVar8 = uVar3 * 10;
      uVar3 = uVar8 + uVar7;
      uVar8 = ((uVar9 << 1 | (uint)((int)uVar4 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar9 +
              (uint)CARRY2(uVar6,uVar4) + (uint)CARRY2(uVar8,uVar7);
      if ((int)uVar8 < 0) goto LAB_5872_122f;
      unaff_DI = unaff_DI + 1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
  }
  if (bVar2) {
    uVar7 = ~uVar3;
    uVar3 = uVar7 + 1;
    uVar8 = ~uVar8 + (uint)(0xfffe < uVar7);
  }
  return CONCAT22(uVar8,uVar3);
}


// ===== FUN_5872_1266 @ 5872:1266 size=236

void __cdecl16near FUN_5872_1266(void)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  int in_CX;
  int iVar4;
  undefined2 in_DX;
  int extraout_DX;
  int iVar5;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  uint uVar6;
  undefined1 *unaff_DI;
  undefined1 *puVar7;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  uint local_16;
  byte abStack_14 [12];
  int local_8;
  byte local_6;
  int local_4;
  
  if (0xb < in_CX) {
    in_CX = 0xb;
  }
  if (in_CX < -0xb) {
    in_CX = -0xb;
  }
  local_6 = (byte)((uint)in_DX >> 8);
  local_4 = in_CX;
  FUN_5872_135e();
  local_8 = in_CX;
  if (local_4 < 0) {
    uVar6 = -local_4;
  }
  else {
    uVar6 = local_4 + in_CX + 1;
    if ((int)uVar6 < 0) {
      local_16 = local_16 & 0xff00;
      goto LAB_5872_12d3;
    }
  }
  if (0xb < uVar6) {
    uVar6 = 0xb;
  }
  bVar2 = abStack_14[uVar6 - 2];
  abStack_14[uVar6 - 2] = 0;
  if (0x34 < bVar2) {
    while (-1 < (int)(uVar6 - 1)) {
      abStack_14[uVar6 - 3] = abStack_14[uVar6 - 3] + 1;
      if (abStack_14[uVar6 - 3] < 0x3a) goto LAB_5872_12d3;
      abStack_14[uVar6 - 3] = 0;
      uVar6 = uVar6 - 1;
    }
    local_16 = 0x31;
    local_8 = local_8 + 1;
  }
LAB_5872_12d3:
  if (local_4 < 0) {
    uVar3 = 0x20;
    if ((local_6 & 0x80) != 0) {
      uVar3 = 0x2d;
    }
    *unaff_DI = uVar3;
    uVar3 = FUN_5872_1352();
    puVar7 = unaff_DI + 2;
    unaff_DI[1] = uVar3;
    if (extraout_DX_01 != -1) {
      puVar1 = puVar7;
      puVar7 = unaff_DI + 3;
      *puVar1 = 0x2e;
      do {
        uVar3 = FUN_5872_1352();
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar1 = uVar3;
      } while (extraout_DX_02 != -1);
    }
    *puVar7 = 0x45;
    uVar3 = 0x2b;
    if (local_8 < 0) {
      uVar3 = 0x2d;
      local_8 = -local_8;
    }
    puVar7[1] = uVar3;
    *(int *)(puVar7 + 2) = CONCAT11((char)(local_8 % 10),(char)(local_8 / 10)) + 0x3030;
  }
  else {
    if ((local_6 & 0x80) != 0) {
      puVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *puVar1 = 0x2d;
    }
    iVar4 = local_8;
    if (local_8 < 0) {
      puVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *puVar1 = 0x30;
      iVar5 = local_4;
    }
    else {
      do {
        uVar3 = FUN_5872_1352();
        puVar1 = unaff_DI;
        unaff_DI = unaff_DI + 1;
        *puVar1 = uVar3;
        iVar4 = iVar4 + -1;
        iVar5 = extraout_DX;
      } while (-1 < iVar4);
    }
    if (iVar5 != 0) {
      puVar7 = unaff_DI + 1;
      *unaff_DI = 0x2e;
      do {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0) break;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar1 = 0x30;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      while (-1 < iVar5 + -1) {
        uVar3 = FUN_5872_1352();
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar1 = uVar3;
        iVar5 = extraout_DX_00;
      }
    }
  }
  return;
}


// ===== FUN_5872_1352 @ 5872:1352 size=12

char __cdecl16near FUN_5872_1352(void)

{
  char cVar1;
  int unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  
  cVar1 = *(char *)(unaff_BP + unaff_SI + -0x14);
  if (cVar1 == '\0') {
    cVar1 = '0';
  }
  return cVar1;
}


// ===== FUN_5872_135e @ 5872:135e size=139

void __cdecl16near FUN_5872_135e(void)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  char in_AL;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint in_BX;
  uint uVar9;
  char *unaff_DI;
  undefined2 unaff_ES;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  
  if (in_AL == '\0') {
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 2;
      pcVar1[0] = '0';
      pcVar1[1] = '0';
    }
    *unaff_DI = '\0';
    return;
  }
  uVar12 = FUN_5872_14d3();
  if ((byte)uVar12 < 0x81) {
    uVar12 = FUN_5872_155f();
  }
  uVar8 = (uint)((ulong)uVar12 >> 0x10) | 0x8000;
  uVar5 = (uint)uVar12 & 0xff00;
  for (cVar6 = -0x7c - (char)uVar12; cVar6 != '\0'; cVar6 = cVar6 + -1) {
    uVar4 = uVar8 & 1;
    uVar8 = uVar8 >> 1;
    uVar5 = (uint)(CONCAT12((in_BX & 1) != 0,uVar5) >> 1);
    in_BX = (uint)(CONCAT12(uVar4 != 0,in_BX) >> 1);
  }
  iVar7 = 0xc;
  do {
    *unaff_DI = (byte)(uVar8 >> 0xc) + 0x30;
    uVar2 = (ulong)CONCAT12((int)uVar5 < 0,in_BX) << 1;
    uVar9 = (uint)((uVar2 & 0xffff | (ulong)((int)uVar5 < 0)) << 1) | (uint)((int)(uVar5 << 1) < 0);
    uVar4 = (uint)CARRY2(uVar5 * 4,uVar5);
    bVar10 = CARRY2(uVar9,in_BX);
    uVar9 = uVar9 + in_BX;
    bVar11 = (int)(uVar5 * 5) < 0;
    uVar5 = uVar5 * 10;
    uVar3 = (ulong)CONCAT12(bVar11,uVar9 + uVar4) << 1;
    in_BX = (uint)uVar3 | (uint)bVar11;
    uVar8 = ((((uVar8 & 0xfff) << 1 | (uint)((uVar2 & 0x10000) != 0)) << 1 |
             (uint)((uVar2 & 0x8000) != 0)) + (uVar8 & 0xfff) +
            (uint)(bVar10 || CARRY2(uVar9,uVar4))) * 2 | (uint)((uVar3 & 0x10000) != 0);
    unaff_DI = unaff_DI + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *unaff_DI = '\0';
  return;
}


// ===== FUN_5872_13e9 @ 5872:13e9 size=172

void __cdecl16near FUN_5872_13e9(void)

{
  byte bVar1;
  int iVar2;
  int in_CX;
  char cVar3;
  int in_BX;
  byte *unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  if (in_CX != 0) {
    bVar1 = *unaff_DI;
    bVar4 = bVar1 < 0x20;
    if (((bVar1 == 0x20) || (bVar4 = bVar1 < 0x2b, bVar1 == 0x2b)) ||
       (bVar4 = bVar1 < 0x2d, bVar1 == 0x2d)) {
      unaff_DI = unaff_DI + 1;
      in_CX = in_CX + -1;
    }
    FUN_5872_1495(0,0,0);
    if (!bVar4) {
      if ((in_BX == 0) || ((cVar3 = '\0', in_CX != 0 && (*unaff_DI == 0x2e)))) {
        cVar3 = '\0';
        if (in_CX == 0) {
          return;
        }
        bVar4 = *unaff_DI < 0x2e;
        if (*unaff_DI != 0x2e) {
          return;
        }
        unaff_DI = unaff_DI + 1;
        in_CX = in_CX + -1;
        FUN_5872_1495(uVar6,uVar7,uVar8);
        if (bVar4) {
          return;
        }
        cVar3 = -cVar3;
      }
      if (in_CX != 0) {
        bVar1 = *unaff_DI;
        bVar4 = bVar1 < 0x45;
        if ((bVar1 == 0x45) || (bVar4 = bVar1 < 0x65, bVar1 == 0x65)) {
          unaff_DI = unaff_DI + 1;
          in_CX = in_CX + -1;
          uVar5 = FUN_5872_11ce();
          iVar2 = (int)uVar5;
          if (bVar4) {
            return;
          }
          cVar3 = cVar3 + (char)uVar5;
          if ((int)((ulong)uVar5 >> 0x10) != iVar2 >> 0xf) {
            return;
          }
          if (0x3f < iVar2) {
            return;
          }
          if (iVar2 < -0x3f) {
            return;
          }
        }
      }
      if (cVar3 < -0x24) {
        FUN_5872_14d3(cVar3,unaff_DI,in_CX);
      }
      FUN_5872_14d3();
    }
  }
  return;
}


// ===== FUN_5872_1495 @ 5872:1495 size=62

void __cdecl16near FUN_5872_1495(void)

{
  int in_CX;
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined1 uVar3;
  undefined4 uVar4;
  
  iVar1 = 0;
  while( true ) {
    if (in_CX == 0) {
      return;
    }
    uVar3 = 0xf5 < (byte)(*unaff_DI - 0x3aU);
    if (!(bool)uVar3) break;
    iVar1 = iVar1 + 1;
    unaff_DI = unaff_DI + 1;
    in_CX = in_CX + -1;
    FUN_5872_0fd9(unaff_DI,in_CX,iVar1);
    uVar2 = *(undefined2 *)(unaff_BP + -6);
    FUN_5872_155f();
    if (!(bool)uVar3) {
      uVar4 = FUN_5872_0d70();
      *(undefined2 *)(unaff_BP + -8) = (int)uVar4;
      *(undefined2 *)(unaff_BP + -6) = uVar2;
      *(undefined2 *)(unaff_BP + -4) = (int)((ulong)uVar4 >> 0x10);
    }
    if ((bool)uVar3) {
      return;
    }
  }
  return;
}


// ===== FUN_5872_14d3 @ 5872:14d3 size=80

void __cdecl16near FUN_5872_14d3(void)

{
  byte in_CL;
  byte bVar1;
  bool bVar2;
  
  if (((char)in_CL < -0x26) || ('&' < (char)in_CL)) {
    return;
  }
  bVar2 = (char)in_CL < '\0';
  if (bVar2) {
    in_CL = -in_CL;
  }
  for (bVar1 = in_CL & 3; bVar1 != 0; bVar1 = bVar1 - 1) {
    FUN_5872_155f();
  }
  if (bVar2) {
    FUN_5872_0f38();
    return;
  }
  FUN_5872_0e33();
  return;
}


// ===== FUN_5872_155f @ 5872:155f size=78

uint __cdecl16near FUN_5872_155f(void)

{
  uint uVar1;
  uint uVar2;
  uint in_AX;
  uint uVar3;
  char cVar4;
  uint in_DX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_BX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  cVar4 = (char)in_AX;
  if (cVar4 != '\0') {
    uVar5 = in_DX | 0x8000;
    uVar6 = uVar5 >> 2;
    uVar8 = (uint)(((ulong)((in_DX & 2) != 0) << 0x10 |
                   (ulong)(CONCAT12((in_DX & 1) != 0,in_BX) >> 1)) >> 1);
    uVar1 = (uint)(((ulong)((in_BX & 2) != 0) << 0x10 |
                   (ulong)((CONCAT12((in_BX & 1) != 0,in_AX) & 0xffff00) >> 1)) >> 1);
    uVar3 = uVar1 + (in_AX & 0xff00);
    uVar1 = (uint)CARRY2(uVar1,in_AX & 0xff00);
    uVar2 = uVar8 + in_BX;
    uVar9 = uVar2 + uVar1;
    uVar1 = (uint)(CARRY2(uVar8,in_BX) || CARRY2(uVar2,uVar1));
    uVar2 = uVar6 + uVar5;
    uVar7 = uVar2 + uVar1;
    uVar8 = uVar7;
    uVar10 = uVar9;
    if (CARRY2(uVar6,uVar5) || CARRY2(uVar2,uVar1)) {
      uVar8 = (uint)(CONCAT12(CARRY2(uVar6,uVar5) || CARRY2(uVar2,uVar1),uVar7) >> 1);
      uVar10 = (uint)(CONCAT12((uVar7 & 1) != 0,uVar9) >> 1);
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      bVar11 = cVar4 == -1;
      cVar4 = cVar4 + '\x01';
      if (bVar11) {
        return uVar3;
      }
    }
    in_AX = uVar3 + 0x80;
    if ((!CARRY2(uVar8,(uint)CARRY2(uVar10,(uint)(0xff7f < uVar3)))) ||
       (bVar11 = cVar4 != -1, cVar4 = cVar4 + '\x01', bVar11)) {
      in_AX = CONCAT11((char)(in_AX >> 8),cVar4 + '\x03');
    }
  }
  return in_AX;
}


// ===== FUN_5872_15ad @ 5872:15ad size=75

void __stdcall16far FUN_5872_15ad(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int in_CX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_22 [32];
  
  puVar3 = local_22;
  FUN_5872_1154();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 < param_3) {
    param_3 = param_1;
  }
  if (param_1 < in_CX) {
    in_CX = param_1;
  }
  if (param_3 < in_CX) {
    param_3 = in_CX;
  }
  puVar4 = (undefined1 *)param_2 + 1;
  *param_2 = (char)param_3;
  param_3 = param_3 - in_CX;
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0x20;
    }
  }
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


// ===== FUN_5872_15f8 @ 5872:15f8 size=49

undefined2 __stdcall16far FUN_5872_15f8(int *param_1,byte *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar2 = (uint)*param_2;
  pbVar4 = (byte *)param_2;
  while ((pbVar4 = pbVar4 + 1, uVar2 != 0 && (bVar5 = *pbVar4 < 0x20, *pbVar4 == 0x20))) {
    uVar2 = uVar2 - 1;
  }
  uVar1 = FUN_5872_11ce();
  if ((bVar5) || (iVar3 = 0, uVar2 != 0)) {
    iVar3 = (int)pbVar4 - (int)(byte *)param_2;
    uVar1 = 0;
  }
  *param_1 = iVar3;
  return uVar1;
}


// ===== FUN_5872_1629 @ 5872:1629 size=99

void __stdcall16far FUN_5872_1629(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_42 [64];
  
  if ((param_3 < 0) && (param_3 = 6 - param_4, -2 < param_3)) {
    param_3 = -2;
  }
  puVar3 = local_42;
  FUN_5872_1266();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 < param_4) {
    param_4 = param_1;
  }
  if (param_1 < param_3) {
    param_3 = param_1;
  }
  if (param_4 < param_3) {
    param_4 = param_3;
  }
  puVar4 = (undefined1 *)param_2 + 1;
  *param_2 = (char)param_4;
  param_4 = param_4 - param_3;
  if (param_4 != 0) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0x20;
    }
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


// ===== FUN_5872_168c @ 5872:168c size=51

undefined2 __stdcall16far FUN_5872_168c(int *param_1,byte *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar2 = (uint)*param_2;
  pbVar4 = (byte *)param_2;
  while ((pbVar4 = pbVar4 + 1, uVar2 != 0 && (bVar5 = *pbVar4 < 0x20, *pbVar4 == 0x20))) {
    uVar2 = uVar2 - 1;
  }
  uVar1 = FUN_5872_13e9();
  if ((bVar5) || (iVar3 = 0, uVar2 != 0)) {
    iVar3 = (int)pbVar4 - (int)(byte *)param_2;
    uVar1 = 0;
  }
  *param_1 = iVar3;
  return uVar1;
}


// ===== FUN_5872_16bf @ 5872:16bf size=35

void __stdcall16far FUN_5872_16bf(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
  puVar3 = (undefined1 *)param_3;
  puVar4 = (undefined1 *)param_2;
  bVar5 = 0;
  if (puVar3 < puVar4) {
    puVar3 = puVar3 + param_1 + -1;
    puVar4 = puVar4 + param_1 + -1;
    bVar5 = 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


// ===== FUN_5872_16e2 @ 5872:16e2 size=20

void __stdcall16far FUN_5872_16e2(undefined1 param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_1;
  }
  return;
}


// ===== FUN_5872_16f6 @ 5872:16f6 size=19

byte __stdcall16far FUN_5872_16f6(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


