void func_006a6730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a6730: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6734: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6738: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a673c: move $s0, $a0
    a0 = sp + 0x20;                                             // 0x006a6740: addiu $a0, $sp, 0x20
    if (a0 == 0) goto label_0x6a6768;                           // 0x006a6744: beqz $a0, 0x6a6768
    v1 = 0xc;                                                   // 0x006a6748: addiu $v1, $zero, 0xc
label_0x6a674c:
    *(uint8_t*)(a0) = 0;                                        // 0x006a674c: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006a6750: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006a6754: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006a6758: nop 
    /* nop */                                                   // 0x006a675c: nop 
    if (v1 != 0) goto label_0x6a674c;                           // 0x006a6760: bnez $v1, 0x6a674c
    /* nop */                                                   // 0x006a6764: nop 
label_0x6a6768:
    v1 = 3;                                                     // 0x006a6768: addiu $v1, $zero, 3
    a0 = 1;                                                     // 0x006a676c: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x006a6770: sb $v1, 0xbbb($s0)
    a1 = 2;                                                     // 0x006a6774: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x006a6778: sb $a0, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a677c: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x6a68ac;                          // 0x006a6780: beq $v1, $a1, 0x6a68ac
    /* nop */                                                   // 0x006a6784: nop 
    if (v1 == a0) goto label_0x6a67dc;                          // 0x006a6788: beq $v1, $a0, 0x6a67dc
    /* nop */                                                   // 0x006a678c: nop 
    if (v1 == 0) goto label_0x6a67a0;                           // 0x006a6790: beqz $v1, 0x6a67a0
    /* nop */                                                   // 0x006a6794: nop 
    goto label_0x6a692c;                                        // 0x006a6798: b 0x6a692c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a679c: ld $ra, 0x10($sp)
label_0x6a67a0:
    v0 = v1 + 1;                                                // 0x006a67a0: addiu $v0, $v1, 1
    a0 = 0xc0a0 << 16;                                          // 0x006a67a4: lui $a0, 0xc0a0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a67a8: sb $v0, 0xa($s0)
    v1 = 0x40a0 << 16;                                          // 0x006a67ac: lui $v1, 0x40a0
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006a67b0: sw $zero, 0xcc($s0)
    v0 = 0x4240 << 16;                                          // 0x006a67b4: lui $v0, 0x4240
    *(uint32_t*)((s0) + 0xd0) = a0;                             // 0x006a67b8: sw $a0, 0xd0($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a67bc: mtc1 $v0, $f12
    *(uint32_t*)((s0) + 0xd4) = v1;                             // 0x006a67c0: sw $v1, 0xd4($s0)
    func_006aa920();  // 6aa920                                 // 0x006a67c4: jal 0x6aa920
    a0 = s0;                                                    // 0x006a67c8: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006a67cc: jal 0x55efb0
    a0 = s0;                                                    // 0x006a67d0: move $a0, $s0
    goto label_0x6a6928;                                        // 0x006a67d4: b 0x6a6928
    /* nop */                                                   // 0x006a67d8: nop 
label_0x6a67dc:
    v0 = 0x3f80 << 16;                                          // 0x006a67dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a67e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a67e4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a67e8: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a67ec: lwc1 $f1, 0xd4($s0)
    v0 = 0x40a0 << 16;                                          // 0x006a67f0: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a67f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a67f8: nop 
    *(float*)((s0) + 0x4ec) = FPU_F1;  // Store float           // 0x006a67fc: swc1 $f1, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a6800: lwc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a6804: lwc1 $f2, 0xd40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006a6808: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a680c: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a6820;                         // 0x006a6810: bc1f 0x6a6820
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a6814: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a6818: lwc1 $f0, 0xd40($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a681c: swc1 $f0, 0x3c($s0)
label_0x6a6820:
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a6820: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((gp) + -0x7df0);  // Load float          // 0x006a6824: lwc1 $f0, -0x7df0($gp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a6828: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a682c: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x006a6830: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x6a6868;                         // 0x006a6834: bc1f 0x6a6868
    /* nop */                                                   // 0x006a6838: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a683c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6840: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a6844: move $a0, $s0
    a1 = 4;                                                     // 0x006a6848: addiu $a1, $zero, 4
    v0 = v0 + 1;                                                // 0x006a684c: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a6850: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6854: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6858: jal 0x55efb0
    a0 = s0;                                                    // 0x006a685c: move $a0, $s0
    goto label_0x6a6928;                                        // 0x006a6860: b 0x6a6928
    /* nop */                                                   // 0x006a6864: nop 
label_0x6a6868:
    FPU_F12 = *(float*)((gp) + -0x7df4);  // Load float         // 0x006a6868: lwc1 $f12, -0x7df4($gp)
    a0 = s0;                                                    // 0x006a686c: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006a6870: addiu $a1, $s0, 0xd18
    a2 = s0 + 0xd24;                                            // 0x006a6874: addiu $a2, $s0, 0xd24
    func_006aad30();  // 6aad30                                 // 0x006a6878: jal 0x6aad30
    a3 = 0;                                                     // 0x006a687c: move $a3, $zero
    if (v0 == 0) goto label_0x6a6928;                           // 0x006a6880: beqz $v0, 0x6a6928
    a0 = s0 + 0xd18;                                            // 0x006a6884: addiu $a0, $s0, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x006a6888: jal 0x349ed0
    a1 = sp + 0x20;                                             // 0x006a688c: addiu $a1, $sp, 0x20
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a6890: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x006a6894: move $a0, $s0
    a1 = 1;                                                     // 0x006a6898: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a689c: jal 0x6aa1f0
    a2 = 6;                                                     // 0x006a68a0: addiu $a2, $zero, 6
    goto label_0x6a6928;                                        // 0x006a68a4: b 0x6a6928
    /* nop */                                                   // 0x006a68a8: nop 
label_0x6a68ac:
    v0 = 0x3f80 << 16;                                          // 0x006a68ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a68b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a68b4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a68b8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a68bc: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a68c0: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a68c4: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a68dc;                          // 0x006a68c8: bne $v1, $a1, 0x6a68dc
    a0 = s0;                                                    // 0x006a68cc: move $a0, $s0
    a2 = 0;                                                     // 0x006a68d0: move $a2, $zero
    func_006aa1f0();  // 6aa1f0                                 // 0x006a68d4: jal 0x6aa1f0
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a68d8: sb $zero, 0xbbb($s0)
label_0x6a68dc:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006a68dc: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x006a68e0: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a68e4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a68e8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a68ec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6a6900;                         // 0x006a68f0: bc1f 0x6a6900
    /* nop */                                                   // 0x006a68f4: nop 
    FPU_F0 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a68f8: lwc1 $f0, 0xd4($s0)
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x006a68fc: swc1 $f0, 0x4ec($s0)
label_0x6a6900:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a6900: lwc1 $f1, 0x3c($s0)
    v1 = 0x40a0 << 16;                                          // 0x006a6904: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a6908: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a690c: lwc1 $f2, 0xd40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006a6910: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a6914: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a6928;                         // 0x006a6918: bc1f 0x6a6928
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a691c: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a6920: lwc1 $f0, 0xd40($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a6924: swc1 $f0, 0x3c($s0)
label_0x6a6928:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6928: ld $ra, 0x10($sp)
label_0x6a692c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a692c: lq $s0, 0($sp)
    return;                                                     // 0x006a6930: jr $ra
    sp = sp + 0x30;                                             // 0x006a6934: addiu $sp, $sp, 0x30
}