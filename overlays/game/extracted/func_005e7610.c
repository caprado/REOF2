void func_005e7610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7610: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e7614: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7618: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005e761c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e7620: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x005e7624: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e7628: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005e762c: sb $a1, 0xbbd($a0)
    v1 = 2;                                                     // 0x005e7630: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005e7634: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7638: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x209;                                            // 0x005e763c: ori $a2, $a2, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005e7640: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e7644: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5e772c;                          // 0x005e7648: beq $a2, $v1, 0x5e772c
    s0 = a0;                                                    // 0x005e764c: move $s0, $a0
    if (a2 == a1) goto label_0x5e76e8;                          // 0x005e7650: beq $a2, $a1, 0x5e76e8
    /* nop */                                                   // 0x005e7654: nop 
    if (a2 == 0) goto label_0x5e7668;                           // 0x005e7658: beqz $a2, 0x5e7668
    /* nop */                                                   // 0x005e765c: nop 
    goto label_0x5e7784;                                        // 0x005e7660: b 0x5e7784
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7664: ld $ra, 0x10($sp)
label_0x5e7668:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e7668: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x005e766c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x005e7670: sb $zero, 0x54f($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005e7674: addiu $v1, $v1, 0x65e
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e7678: lbu $a3, 0xbb0($s0)
    a2 = a3 << 1;                                               // 0x005e767c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005e7680: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005e7684: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005e7688: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005e768c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5e7780;                           // 0x005e7690: beqz $v1, 0x5e7780
    /* nop */                                                   // 0x005e7694: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e7698: lbu $v1, 0xa($s0)
    v0 = 0x76 << 16;                                            // 0x005e769c: lui $v0, 0x76
    v0 = 0x00760671;  // v0 + 0x671                             // 0x005e76a0: addiu $v0, $v0, 0x671
    v1 = v1 + 1;                                                // 0x005e76a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e76a8: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e76ac: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005e76b0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005e76b4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005e76b8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e76bc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005e76c0: lbu $v0, 0($v0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005e76c4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e76c8: dsra32 $v1, $v1, 0x10
    v0 = v1 << 4;                                               // 0x005e76cc: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005e76d0: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005e76d4: sll $v0, $v0, 1
    func_00615d30();  // 615d30                                 // 0x005e76d8: jal 0x615d30
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e76dc: sh $v0, 0xe($s0)
    goto label_0x5e7780;                                        // 0x005e76e0: b 0x5e7780
    /* nop */                                                   // 0x005e76e4: nop 
label_0x5e76e8:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e76e8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e76ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e76f0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e76f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e76f8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e7780;                            // 0x005e76fc: bgtz $v1, 0x5e7780
    /* nop */                                                   // 0x005e7700: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e7704: lbu $v0, 0xa($s0)
    a2 = 0;                                                     // 0x005e7708: move $a2, $zero
    v0 = v0 + 1;                                                // 0x005e770c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e7710: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005e7714: sb $a1, 1($s0)
    a1 = 0xd;                                                   // 0x005e7718: addiu $a1, $zero, 0xd
    func_005e94f0();  // 5e94f0                                 // 0x005e771c: jal 0x5e94f0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005e7720: sh $zero, 0xc($s0)
    goto label_0x5e7780;                                        // 0x005e7724: b 0x5e7780
    /* nop */                                                   // 0x005e7728: nop 
label_0x5e772c:
    v0 = 0x3f80 << 16;                                          // 0x005e772c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7730: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e7734: jal 0x55eb00
    /* nop */                                                   // 0x005e7738: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e773c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e7740: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e7760;                           // 0x005e7744: blez $v1, 0x5e7760
    a0 = s0;                                                    // 0x005e7748: move $a0, $s0
    a1 = 1;                                                     // 0x005e774c: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e7750: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e7754: move $a2, $zero
    goto label_0x5e7780;                                        // 0x005e7758: b 0x5e7780
    /* nop */                                                   // 0x005e775c: nop 
label_0x5e7760:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005e7760: lwc1 $f1, 0x1e4($s0)
    v1 = 0x43c8 << 16;                                          // 0x005e7764: lui $v1, 0x43c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e7768: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e776c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e7770: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e7780;                          // 0x005e7774: bc1t 0x5e7780
    v1 = 1;                                                     // 0x005e7778: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x005e777c: sb $v1, 0x54f($s0)
label_0x5e7780:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7780: ld $ra, 0x10($sp)
label_0x5e7784:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7784: lq $s0, 0($sp)
    return;                                                     // 0x005e7788: jr $ra
    sp = sp + 0x20;                                             // 0x005e778c: addiu $sp, $sp, 0x20
}