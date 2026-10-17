void func_00646710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00646710: addiu $sp, $sp, -0x70
    a1 = 1 << 16;                                               // 0x00646714: lui $a1, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00646718: sd $ra, 0x20($sp)
    v1 = 0xff;                                                  // 0x0064671c: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00646720: sq $s1, 0x10($sp)
    v0 = 0x31;                                                  // 0x00646724: addiu $v0, $zero, 0x31
    *(vec128_t*)(sp) = s0;                                      // 0x00646728: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0064672c: move $s1, $a0
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x00646730: lhu $a2, 0x546($a0)
    a3 = *(int32_t*)((a0) + 0x34);                              // 0x00646734: lw $a3, 0x34($a0)
    a2 = a2 | 0xd;                                              // 0x00646738: ori $a2, $a2, 0xd
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x0064673c: sh $a2, 0x546($a0)
    a2 = *(int32_t*)((a0) + 0xbbc);                             // 0x00646740: lw $a2, 0xbbc($a0)
    a1 = a2 | a1;                                               // 0x00646744: or $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x00646748: sw $a1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0064674c: sb $v1, 0x32($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00646750: lhu $v1, 0x546($a0)
    v1 = v1 | 0x4000;                                           // 0x00646754: ori $v1, $v1, 0x4000
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00646758: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x0064675c: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x646778;                          // 0x00646760: bne $v1, $v0, 0x646778
    s0 = a3 + 0x820;                                            // 0x00646764: addiu $s0, $a3, 0x820
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x00646768: lw $v1, 0xbbc($s1)
    v0 = 0x400 << 16;                                           // 0x0064676c: lui $v0, 0x400
    v0 = v1 | v0;                                               // 0x00646770: or $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x00646774: sw $v0, 0xbbc($s1)
label_0x646778:
    func_0063b190();  // 63b190                                 // 0x00646778: jal 0x63b190
    a0 = s1;                                                    // 0x0064677c: move $a0, $s1
    if (v0 == 0) goto label_0x64678c;                           // 0x00646780: beqz $v0, 0x64678c
    /* nop */                                                   // 0x00646784: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646788: sb $zero, 0xb($s1)
label_0x64678c:
    a1 = *(uint8_t*)((s1) + 0xb);                               // 0x0064678c: lbu $a1, 0xb($s1)
    a0 = 2;                                                     // 0x00646790: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x646c98;                          // 0x00646794: beq $a1, $a0, 0x646c98
    v1 = 1;                                                     // 0x00646798: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x646a8c;                          // 0x0064679c: beq $a1, $v1, 0x646a8c
    /* nop */                                                   // 0x006467a0: nop 
    if (a1 == 0) goto label_0x6467b4;                           // 0x006467a4: beqz $a1, 0x6467b4
    a0 = s1;                                                    // 0x006467a8: move $a0, $s1
    goto label_0x646e48;                                        // 0x006467ac: b 0x646e48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006467b0: ld $ra, 0x20($sp)
label_0x6467b4:
    func_006332c0();  // 6332c0                                 // 0x006467b4: jal 0x6332c0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006467b8: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x006467bc: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006467c0: move $a0, $s1
    func_0063b140();  // 63b140                                 // 0x006467c4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x006467c8: sb $v0, 0xd14($s1)
    v0 = 0x3f80 << 16;                                          // 0x006467cc: lui $v0, 0x3f80
    at = 0x31 << 16;                                            // 0x006467d0: lui $at, 0x31
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x006467d4: sw $v0, 0xbc0($s1)
    a2 = 0xf;                                                   // 0x006467d8: addiu $a2, $zero, 0xf
    *(uint16_t*)((s1) + 0x520) = 0;                             // 0x006467dc: sh $zero, 0x520($s1)
    v0 = 0x1e;                                                  // 0x006467e0: addiu $v0, $zero, 0x1e
    v1 = *(int32_t*)((s1) + 0xac8);                             // 0x006467e4: lw $v1, 0xac8($s1)
    a0 = s1;                                                    // 0x006467e8: move $a0, $s1
    a1 = 0;                                                     // 0x006467ec: move $a1, $zero
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006467f0: sh $v1, 0x92($s1)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006467f4: lbu $v1, 0x37ac($at)
    func_00639430();  // 639430                                 // 0x006467f8: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x006467fc: movz $a2, $v0, $v1
    at = 0x49 << 16;                                            // 0x00646800: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00646804: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00646808: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x6468a4;                          // 0x0064680c: bne $v1, $v0, 0x6468a4
    /* nop */                                                   // 0x00646810: nop 
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00646814: sw $zero, 0x60($sp)
    v0 = 0x4780 << 16;                                          // 0x00646818: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x0064681c: sw $zero, 0x64($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00646820: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s1) + 0xacc);  // Load float            // 0x00646824: lwc1 $f2, 0xacc($s1)
    a0 = sp + 0x60;                                             // 0x00646828: addiu $a0, $sp, 0x60
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0064682c: lwc1 $f1, -0x7f3c($gp)
    *(float*)((sp) + 0x68) = FPU_F2;  // Store float            // 0x00646830: swc1 $f2, 0x68($sp)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00646834: lhu $v0, 0x92($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00646838: mtc1 $v0, $f2
    /* nop */                                                   // 0x0064683c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00646840: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00646844: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00646848: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0064684c: nop 
    /* nop */                                                   // 0x00646850: nop 
    func_00191970();  // 191970                                 // 0x00646854: jal 0x191970
    /* nop */                                                   // 0x00646858: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0064685c: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00646860: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00646864: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00646868: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x0064686c: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00646870: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00646874: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00646878: swc1 $f0, 0x3c($s1)
    FPU_F1 = *(float*)((sp) + 0x68);  // Load float             // 0x0064687c: lwc1 $f1, 0x68($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00646880: lwc1 $f0, 0x40($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00646884: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00646888: swc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0064688c: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00646890: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00646894: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0x44) = FPU_F2;  // Store float            // 0x00646898: swc1 $f2, 0x44($s1)
    *(float*)((s1) + 0x48) = FPU_F1;  // Store float            // 0x0064689c: swc1 $f1, 0x48($s1)
    *(float*)((s1) + 0x4c) = FPU_F0;  // Store float            // 0x006468a0: swc1 $f0, 0x4c($s1)
label_0x6468a4:
    FPU_F0 = *(float*)((s1) + 0xacc);  // Load float            // 0x006468a4: lwc1 $f0, 0xacc($s1)
    v0 = 0x68;                                                  // 0x006468a8: addiu $v0, $zero, 0x68
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x006468ac: swc1 $f0, 0xc58($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006468b0: lbu $v1, 9($s1)
    if (v1 == v0) goto label_0x6468c4;                          // 0x006468b4: beq $v1, $v0, 0x6468c4
    v0 = 0xa;                                                   // 0x006468b8: addiu $v0, $zero, 0xa
    goto label_0x64691c;                                        // 0x006468bc: b 0x64691c
    v0 = 0x44;                                                  // 0x006468c0: addiu $v0, $zero, 0x44
label_0x6468c4:
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x006468c4: sb $v0, 0x54b($s1)
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x006468c8: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x006468cc: jal 0x543260
    a0 = s1;                                                    // 0x006468d0: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x006468d4: jal 0x55eff0
    a0 = s1;                                                    // 0x006468d8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006468dc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006468e0: move $a0, $s1
    a1 = 0x2051;                                                // 0x006468e4: addiu $a1, $zero, 0x2051
    func_005a4bf0();  // 5a4bf0                                 // 0x006468e8: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x006468ec: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x006468f0: jal 0x55efb0
    a0 = s1;                                                    // 0x006468f4: move $a0, $s1
    v0 = 1;                                                     // 0x006468f8: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x006468fc: lui $at, 0x31
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00646900: sb $v0, 0xb($s1)
    v1 = 0x1e;                                                  // 0x00646904: addiu $v1, $zero, 0x1e
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00646908: lbu $a0, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0064690c: addiu $v0, $zero, 0x3c
    if (a0 == 0) v1 = v0;                                       // 0x00646910: movz $v1, $v0, $a0
    goto label_0x646934;                                        // 0x00646914: b 0x646934
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00646918: sh $v1, 0xc($s1)
label_0x64691c:
    a0 = s1;                                                    // 0x0064691c: move $a0, $s1
    func_00641080();  // 641080                                 // 0x00646920: jal 0x641080
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646924: sb $v0, 0x54b($s1)
    v0 = 2;                                                     // 0x00646928: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0064692c: sb $v0, 0xb($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x00646930: sh $zero, 0xc($s1)
label_0x646934:
    at = 0x49 << 16;                                            // 0x00646934: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00646938: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064693c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x6469a8;                          // 0x00646940: bne $v1, $v0, 0x6469a8
    /* nop */                                                   // 0x00646944: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00646948: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x50;                                             // 0x0064694c: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00646950: lwc1 $f1, 0x3c($s1)
    a0 = s1;                                                    // 0x00646954: move $a0, $s1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00646958: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0064695c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00646960: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00646964: swc1 $f0, 8($v0)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x00646968: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x0064696c: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x00646970: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00646974: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00646978: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0064697c: swc1 $f0, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x00646980: lwc1 $f0, 0x54($sp)
    func_0063a290();  // 63a290                                 // 0x00646984: jal 0x63a290
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00646988: swc1 $f0, 0x3c($s1)
    v0 = sp + 0x50;                                             // 0x0064698c: addiu $v0, $sp, 0x50
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00646990: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00646994: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00646998: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0064699c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006469a0: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006469a4: swc1 $f0, 0x40($s1)
label_0x6469a8:
    func_00191e50();  // 191e50                                 // 0x006469a8: jal 0x191e50
    FPU_F12 = *(float*)((s1) + 0x4ec);  // Load float           // 0x006469ac: lwc1 $f12, 0x4ec($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x006469b0: lwc1 $f1, 0xc58($s1)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x006469b4: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006469b8: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x006469bc: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x646a10;                          // 0x006469c0: bc1t 0x646a10
    *(float*)((s1) + 0xc58) = FPU_F1;  // Store float           // 0x006469c4: swc1 $f1, 0xc58($s1)
    at = 0x49 << 16;                                            // 0x006469c8: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x006469cc: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006469d0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x646e44;                          // 0x006469d4: bne $a0, $v1, 0x646e44
    /* nop */                                                   // 0x006469d8: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006469dc: lw $v1, 8($s0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x006469e0: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006469e4: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x006469e8: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006469ec: lw $v1, 8($s0)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x006469f0: lwc1 $f1, 0xc58($s1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x006469f4: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006469f8: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x006469fc: swc1 $f0, 0x78($v1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646a00: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646a04: swc1 $f2, 0x4e8($s1)
    goto label_0x646e44;                                        // 0x00646a08: b 0x646e44
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646a0c: swc1 $f2, 0x4ec($s1)
label_0x646a10:
    at = 0x31 << 16;                                            // 0x00646a10: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x00646a14: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00646a18: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x00646a1c: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x00646a20: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00646a24: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646a28: move $a0, $s1
    if (a3 == 0) a2 = a1;                                       // 0x00646a2c: movz $a2, $a1, $a3
    *(uint8_t*)((s1) + 0x32) = a2;                              // 0x00646a30: sb $a2, 0x32($s1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646a34: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646a38: swc1 $f2, 0x4e8($s1)
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646a3c: swc1 $f2, 0x4ec($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00646a40: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00646a44: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x00646a48: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00646a4c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00646a50: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00646a54: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00646a58: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00646a5c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646a60: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00646a64: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00646a68: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646a6c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00646a70: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646a74: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00646a78: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00646a7c: jal 0x55efb0
    a0 = s1;                                                    // 0x00646a80: move $a0, $s1
    goto label_0x646e44;                                        // 0x00646a84: b 0x646e44
    /* nop */                                                   // 0x00646a88: nop 
label_0x646a8c:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00646a8c: lh $v0, 0xc($s1)
    if (v0 != 0) goto label_0x646ae8;                           // 0x00646a90: bnez $v0, 0x646ae8
    v1 = v0 + -1;                                               // 0x00646a94: addiu $v1, $v0, -1
    *(uint8_t*)((s1) + 0xb) = a0;                               // 0x00646a98: sb $a0, 0xb($s1)
    a0 = s1;                                                    // 0x00646a9c: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x00646aa0: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00646aa4: sb $zero, 0xa($s1)
    at = 0x49 << 16;                                            // 0x00646aa8: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00646aac: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00646ab0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x646ad0;                          // 0x00646ab4: bne $v1, $v0, 0x646ad0
    v0 = 1;                                                     // 0x00646ab8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00646abc: lw $v0, 8($s0)
    *(uint32_t*)((v0) + 0x124) = 0;                             // 0x00646ac0: sw $zero, 0x124($v0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00646ac4: lw $v0, 8($s0)
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x00646ac8: sw $zero, 0x78($v0)
    v0 = 1;                                                     // 0x00646acc: addiu $v0, $zero, 1
label_0x646ad0:
    a0 = s1;                                                    // 0x00646ad0: move $a0, $s1
    func_00641080();  // 641080                                 // 0x00646ad4: jal 0x641080
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646ad8: sb $v0, 0x54b($s1)
    v0 = 0x44;                                                  // 0x00646adc: addiu $v0, $zero, 0x44
    goto label_0x646afc;                                        // 0x00646ae0: b 0x646afc
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646ae4: sb $v0, 0x54b($s1)
label_0x646ae8:
    a0 = s1;                                                    // 0x00646ae8: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x00646aec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00646af0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00646af4: jal 0x55eb00
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00646af8: sh $v1, 0xc($s1)
label_0x646afc:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00646afc: lbu $v1, 9($s1)
    v0 = 0x68;                                                  // 0x00646b00: addiu $v0, $zero, 0x68
    if (v1 != v0) goto label_0x646b14;                          // 0x00646b04: bne $v1, $v0, 0x646b14
    at = 0x49 << 16;                                            // 0x00646b08: lui $at, 0x49
    v0 = 0xa;                                                   // 0x00646b0c: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646b10: sb $v0, 0x54b($s1)
label_0x646b14:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00646b14: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00646b18: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x646b8c;                          // 0x00646b1c: bne $v1, $v0, 0x646b8c
    /* nop */                                                   // 0x00646b20: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00646b24: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x40;                                             // 0x00646b28: addiu $v0, $sp, 0x40
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00646b2c: lwc1 $f1, 0x3c($s1)
    a0 = s1;                                                    // 0x00646b30: move $a0, $s1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00646b34: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00646b38: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00646b3c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00646b40: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00646b44: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x00646b48: lw $v0, 0x828($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x00646b4c: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00646b50: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00646b54: lwc1 $f0, 0x38($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00646b58: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00646b5c: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00646b60: swc1 $f0, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x00646b64: lwc1 $f0, 0x44($sp)
    func_0063a290();  // 63a290                                 // 0x00646b68: jal 0x63a290
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00646b6c: swc1 $f0, 0x3c($s1)
    v0 = sp + 0x40;                                             // 0x00646b70: addiu $v0, $sp, 0x40
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00646b74: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00646b78: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00646b7c: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00646b80: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00646b84: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00646b88: swc1 $f0, 0x40($s1)
label_0x646b8c:
    func_00191e50();  // 191e50                                 // 0x00646b8c: jal 0x191e50
    FPU_F12 = *(float*)((s1) + 0x4ec);  // Load float           // 0x00646b90: lwc1 $f12, 0x4ec($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00646b94: lwc1 $f1, 0xc58($s1)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x00646b98: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00646b9c: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00646ba0: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x646bf4;                          // 0x00646ba4: bc1t 0x646bf4
    *(float*)((s1) + 0xc58) = FPU_F1;  // Store float           // 0x00646ba8: swc1 $f1, 0xc58($s1)
    at = 0x49 << 16;                                            // 0x00646bac: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00646bb0: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00646bb4: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x646e44;                          // 0x00646bb8: bne $a0, $v1, 0x646e44
    /* nop */                                                   // 0x00646bbc: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00646bc0: lw $v1, 8($s0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x00646bc4: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00646bc8: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x00646bcc: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00646bd0: lw $v1, 8($s0)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00646bd4: lwc1 $f1, 0xc58($s1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x00646bd8: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00646bdc: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00646be0: swc1 $f0, 0x78($v1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646be4: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646be8: swc1 $f2, 0x4e8($s1)
    goto label_0x646e44;                                        // 0x00646bec: b 0x646e44
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646bf0: swc1 $f2, 0x4ec($s1)
label_0x646bf4:
    at = 0x31 << 16;                                            // 0x00646bf4: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00646bf8: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00646bfc: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x00646c00: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00646c04: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646c08: move $a0, $s1
    if (a2 == 0) a1 = v1;                                       // 0x00646c0c: movz $a1, $v1, $a2
    *(uint8_t*)((s1) + 0x32) = a1;                              // 0x00646c10: sb $a1, 0x32($s1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646c14: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646c18: swc1 $f2, 0x4e8($s1)
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646c1c: swc1 $f2, 0x4ec($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00646c20: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00646c24: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00646c28: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00646c2c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646c30: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00646c34: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00646c38: jal 0x65d140
    a1 = 1;                                                     // 0x00646c3c: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00646c40: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00646c44: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00646c48: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00646c4c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646c50: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00646c54: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00646c58: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00646c5c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00646c60: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00646c64: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00646c68: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646c6c: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00646c70: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00646c74: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646c78: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00646c7c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646c80: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00646c84: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00646c88: jal 0x55efb0
    a0 = s1;                                                    // 0x00646c8c: move $a0, $s1
    goto label_0x646e44;                                        // 0x00646c90: b 0x646e44
    /* nop */                                                   // 0x00646c94: nop 
label_0x646c98:
    v0 = 1;                                                     // 0x00646c98: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646c9c: move $a0, $s1
    func_00641080();  // 641080                                 // 0x00646ca0: jal 0x641080
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646ca4: sb $v0, 0x54b($s1)
    v1 = 0x44;                                                  // 0x00646ca8: addiu $v1, $zero, 0x44
    v0 = 0x68;                                                  // 0x00646cac: addiu $v0, $zero, 0x68
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00646cb0: sb $v1, 0x54b($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00646cb4: lbu $v1, 9($s1)
    if (v1 != v0) goto label_0x646cc8;                          // 0x00646cb8: bne $v1, $v0, 0x646cc8
    at = 0x49 << 16;                                            // 0x00646cbc: lui $at, 0x49
    v0 = 0xa;                                                   // 0x00646cc0: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00646cc4: sb $v0, 0x54b($s1)
label_0x646cc8:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00646cc8: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00646ccc: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x646d40;                          // 0x00646cd0: bne $v1, $v0, 0x646d40
    /* nop */                                                   // 0x00646cd4: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00646cd8: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x30;                                             // 0x00646cdc: addiu $v0, $sp, 0x30
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00646ce0: lwc1 $f1, 0x3c($s1)
    a0 = s1;                                                    // 0x00646ce4: move $a0, $s1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00646ce8: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00646cec: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00646cf0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00646cf4: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00646cf8: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x00646cfc: lw $v0, 0x828($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x00646d00: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00646d04: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00646d08: lwc1 $f0, 0x38($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00646d0c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00646d10: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00646d14: swc1 $f0, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00646d18: lwc1 $f0, 0x34($sp)
    func_0063a290();  // 63a290                                 // 0x00646d1c: jal 0x63a290
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00646d20: swc1 $f0, 0x3c($s1)
    v0 = sp + 0x30;                                             // 0x00646d24: addiu $v0, $sp, 0x30
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00646d28: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00646d2c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00646d30: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00646d34: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00646d38: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00646d3c: swc1 $f0, 0x40($s1)
label_0x646d40:
    func_00191e50();  // 191e50                                 // 0x00646d40: jal 0x191e50
    FPU_F12 = *(float*)((s1) + 0x4ec);  // Load float           // 0x00646d44: lwc1 $f12, 0x4ec($s1)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00646d48: lwc1 $f1, 0xc58($s1)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x00646d4c: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00646d50: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00646d54: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x646da8;                          // 0x00646d58: bc1t 0x646da8
    *(float*)((s1) + 0xc58) = FPU_F1;  // Store float           // 0x00646d5c: swc1 $f1, 0xc58($s1)
    at = 0x49 << 16;                                            // 0x00646d60: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00646d64: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00646d68: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x646e44;                          // 0x00646d6c: bne $a0, $v1, 0x646e44
    /* nop */                                                   // 0x00646d70: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00646d74: lw $v1, 8($s0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x00646d78: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00646d7c: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x00646d80: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00646d84: lw $v1, 8($s0)
    FPU_F1 = *(float*)((s1) + 0xc58);  // Load float            // 0x00646d88: lwc1 $f1, 0xc58($s1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x00646d8c: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00646d90: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00646d94: swc1 $f0, 0x78($v1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646d98: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646d9c: swc1 $f2, 0x4e8($s1)
    goto label_0x646e44;                                        // 0x00646da0: b 0x646e44
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646da4: swc1 $f2, 0x4ec($s1)
label_0x646da8:
    at = 0x31 << 16;                                            // 0x00646da8: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00646dac: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00646db0: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x00646db4: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00646db8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646dbc: move $a0, $s1
    if (a2 == 0) a1 = v1;                                       // 0x00646dc0: movz $a1, $v1, $a2
    *(uint8_t*)((s1) + 0x32) = a1;                              // 0x00646dc4: sb $a1, 0x32($s1)
    *(float*)((s1) + 0x4e4) = FPU_F2;  // Store float           // 0x00646dc8: swc1 $f2, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F2;  // Store float           // 0x00646dcc: swc1 $f2, 0x4e8($s1)
    *(float*)((s1) + 0x4ec) = FPU_F2;  // Store float           // 0x00646dd0: swc1 $f2, 0x4ec($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00646dd4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00646dd8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00646ddc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00646de0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646de4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00646de8: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00646dec: jal 0x65d140
    a1 = 1;                                                     // 0x00646df0: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00646df4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00646df8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00646dfc: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00646e00: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00646e04: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00646e08: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00646e0c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00646e10: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00646e14: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00646e18: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00646e1c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00646e20: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00646e24: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00646e28: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646e2c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00646e30: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646e34: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00646e38: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00646e3c: jal 0x55efb0
    a0 = s1;                                                    // 0x00646e40: move $a0, $s1
label_0x646e44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00646e44: ld $ra, 0x20($sp)
label_0x646e48:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00646e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00646e4c: lq $s0, 0($sp)
    return;                                                     // 0x00646e50: jr $ra
    sp = sp + 0x70;                                             // 0x00646e54: addiu $sp, $sp, 0x70
}