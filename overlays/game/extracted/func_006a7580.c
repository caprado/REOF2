void func_006a7580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a7580: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x006a7584: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a7588: sd $ra, 0x20($sp)
    v1 = 3;                                                     // 0x006a758c: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a7590: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a7594: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a7598: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x006a759c: sb $v1, 0xbbb($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a75a0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a75fc;                          // 0x006a75a4: beq $v1, $a1, 0x6a75fc
    s0 = a0;                                                    // 0x006a75a8: move $s0, $a0
    if (v1 == 0) goto label_0x6a75bc;                           // 0x006a75ac: beqz $v1, 0x6a75bc
    /* nop */                                                   // 0x006a75b0: nop 
    goto label_0x6a76f8;                                        // 0x006a75b4: b 0x6a76f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a75b8: ld $ra, 0x20($sp)
label_0x6a75bc:
    v0 = v1 + 1;                                                // 0x006a75bc: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a75c0: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006a75c4: lh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a75c8: sh $v0, 0x9a($s0)
    a2 = *(int8_t*)((s0) + 4);                                  // 0x006a75cc: lb $a2, 4($s0)
    func_006ac180();  // 6ac180                                 // 0x006a75d0: jal 0x6ac180
    a1 = 0;                                                     // 0x006a75d4: move $a1, $zero
    v0 = 0x4240 << 16;                                          // 0x006a75d8: lui $v0, 0x4240
    a0 = s0;                                                    // 0x006a75dc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a75e0: mtc1 $v0, $f12
    func_006aa920();  // 6aa920                                 // 0x006a75e4: jal 0x6aa920
    a1 = 2;                                                     // 0x006a75e8: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x006a75ec: jal 0x55efb0
    a0 = s0;                                                    // 0x006a75f0: move $a0, $s0
    goto label_0x6a76f4;                                        // 0x006a75f4: b 0x6a76f4
    /* nop */                                                   // 0x006a75f8: nop 
label_0x6a75fc:
    v0 = 0x3f80 << 16;                                          // 0x006a75fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7600: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7604: jal 0x55eb00
    /* nop */                                                   // 0x006a7608: nop 
    a0 = s0;                                                    // 0x006a760c: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a7610: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a7614: addiu $a1, $zero, 0xfa
    a1 = 0x74 << 16;                                            // 0x006a7618: lui $a1, 0x74
    a0 = s0 + 0x38;                                             // 0x006a761c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006a7620: jal 0x349ed0
    a1 = 0x0073ccb8;  // a1 + -0x3348                           // 0x006a7624: addiu $a1, $a1, -0x3348
    s1 = (int64_t)v0 << 0x30;                                   // 0x006a7628: dsll32 $s1, $v0, 0x10
    a0 = s0;                                                    // 0x006a762c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006a7630: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006a7634: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x006a7638: subu $v0, $s1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x006a763c: dsll32 $a1, $v0, 0x10
    func_006abe40();  // 6abe40                                 // 0x006a7640: jal 0x6abe40
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a7644: dsra32 $a1, $a1, 0x10
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006a7648: lh $v0, 0x9a($s0)
    a2 = 0x74 << 16;                                            // 0x006a764c: lui $a2, 0x74
    a0 = s0;                                                    // 0x006a7650: move $a0, $s0
    a2 = 0x0073ccb8;  // a2 + -0x3348                           // 0x006a7654: addiu $a2, $a2, -0x3348
    v0 = s1 - v0;                                               // 0x006a7658: subu $v0, $s1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x006a765c: dsll32 $a1, $v0, 0x10
    func_006ac040();  // 6ac040                                 // 0x006a7660: jal 0x6ac040
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a7664: dsra32 $a1, $a1, 0x10
    at = 0x74 << 16;                                            // 0x006a7668: lui $at, 0x74
    v1 = 0x437a << 16;                                          // 0x006a766c: lui $v1, 0x437a
    FPU_F1 = *(float*)((at) + -0x3344);  // Load float          // 0x006a7670: lwc1 $f1, -0x3344($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a7674: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a7678: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a767c: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a7680: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6a76a4;                         // 0x006a7684: bc1f 0x6a76a4
    v1 = 0x4348 << 16;                                          // 0x006a7688: lui $v1, 0x4348
    v1 = 0x40a0 << 16;                                          // 0x006a768c: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a7690: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a7694: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a7698: sub.s $f0, $f2, $f0
    goto label_0x6a76d0;                                        // 0x006a769c: b 0x6a76d0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a76a0: swc1 $f0, 0x3c($s0)
label_0x6a76a4:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a76a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a76a8: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a76ac: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a76b0: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x6a76d0;                          // 0x006a76b4: bc1t 0x6a76d0
    /* nop */                                                   // 0x006a76b8: nop 
    v1 = 0x40a0 << 16;                                          // 0x006a76bc: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a76c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a76c4: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006a76c8: add.s $f0, $f2, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a76cc: swc1 $f0, 0x3c($s0)
label_0x6a76d0:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a76d0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a76d4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a76d8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a76dc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a76e0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a76f4;                            // 0x006a76e4: bgtz $v1, 0x6a76f4
    a0 = s0;                                                    // 0x006a76e8: move $a0, $s0
    func_006a9ef0();  // 6a9ef0                                 // 0x006a76ec: jal 0x6a9ef0
    /* nop */                                                   // 0x006a76f0: nop 
label_0x6a76f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a76f4: ld $ra, 0x20($sp)
label_0x6a76f8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a76f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a76fc: lq $s0, 0($sp)
    return;                                                     // 0x006a7700: jr $ra
    sp = sp + 0x30;                                             // 0x006a7704: addiu $sp, $sp, 0x30
}