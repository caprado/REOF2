void func_006be350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006be350: addiu $sp, $sp, -0x20
    a0 = 0x48 << 16;                                            // 0x006be354: lui $a0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006be358: sd $ra, 0x10($sp)
    v1 = 0xbfff << 16;                                          // 0x006be35c: lui $v1, 0xbfff
    *(vec128_t*)(sp) = s0;                                      // 0x006be360: sq $s0, 0($sp)
    at = 0x49 << 16;                                            // 0x006be364: lui $at, 0x49
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006be368: lbu $a3, 0x12bd($at)
    s0 = 0x76 << 16;                                            // 0x006be36c: lui $s0, 0x76
    a0 = 0x0047c8ec;  // a0 + -0x3714                           // 0x006be370: addiu $a0, $a0, -0x3714
    v1 = 0xbfffffff;  // v1 | 0xffff                            // 0x006be374: ori $v1, $v1, 0xffff
    a1 = 2;                                                     // 0x006be378: addiu $a1, $zero, 2
    a2 = a3 << 4;                                               // 0x006be37c: sll $a2, $a3, 4
    at = 0x76 << 16;                                            // 0x006be380: lui $at, 0x76
    a2 = a2 + a3;                                               // 0x006be384: addu $a2, $a2, $a3
    a3 = a2 << 8;                                               // 0x006be388: sll $a3, $a2, 8
    a2 = a0 + a3;                                               // 0x006be38c: addu $a2, $a0, $a3
    a0 = *(int32_t*)(a2);                                       // 0x006be390: lw $a0, 0($a2)
    v1 = a0 & v1;                                               // 0x006be394: and $v1, $a0, $v1
    *(uint32_t*)(a2) = v1;                                      // 0x006be398: sw $v1, 0($a2)
    a0 = g_00767254;  // Global at 0x00767254                   // 0x006be39c: lbu $a0, 0x7254($at)
    if (a0 == a1) goto label_0x6be414;                          // 0x006be3a0: beq $a0, $a1, 0x6be414
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006be3a4: addiu $s0, $s0, 0x7250
    v1 = 1;                                                     // 0x006be3a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6be3c4;                          // 0x006be3ac: beq $a0, $v1, 0x6be3c4
    /* nop */                                                   // 0x006be3b0: nop 
    if (a0 == 0) goto label_0x6be450;                           // 0x006be3b4: beqz $a0, 0x6be450
    /* nop */                                                   // 0x006be3b8: nop 
    goto label_0x6be430;                                        // 0x006be3bc: b 0x6be430
    g_00767254 = 0;  // Global at 0x00767254                    // 0x006be3c0: sb $zero, 4($s0)
label_0x6be3c4:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be3c4: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 0x310d);                            // 0x006be3c8: lbu $v0, 0x310d($v0)
    if (v0 == 0) goto label_0x6be3f4;                           // 0x006be3cc: beqz $v0, 0x6be3f4
    /* nop */                                                   // 0x006be3d0: nop 
    v0 = 0x48 << 16;                                            // 0x006be3d4: lui $v0, 0x48
    v1 = 0x48 << 16;                                            // 0x006be3d8: lui $v1, 0x48
    v0 = 0x0047c9ba;  // v0 + -0x3646                           // 0x006be3dc: addiu $v0, $v0, -0x3646
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006be3e0: addiu $v1, $v1, -0x42d0
    v0 = v0 + a3;                                               // 0x006be3e4: addu $v0, $v0, $a3
    a2 = *(uint8_t*)(v0);                                       // 0x006be3e8: lbu $a2, 0($v0)
    func_0065f360();  // 65f360                                 // 0x006be3ec: jal 0x65f360
    a0 = v1 + a3;                                               // 0x006be3f0: addu $a0, $v1, $a3
label_0x6be3f4:
    at = 0x77 << 16;                                            // 0x006be3f4: lui $at, 0x77
    func_006c9460();  // 6c9460                                 // 0x006be3f8: jal 0x6c9460
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006be3fc: sb $zero, -0x59fc($at)
    func_001b7fc0();  // 1b7fc0                                 // 0x006be400: jal 0x1b7fc0
    /* nop */                                                   // 0x006be404: nop 
    at = 0x49 << 16;                                            // 0x006be408: lui $at, 0x49
    goto label_0x6be42c;                                        // 0x006be40c: b 0x6be42c
    g_00491350 = 0;  // Global at 0x00491350                    // 0x006be410: sb $zero, 0x1350($at)
label_0x6be414:
    func_006b6a80();  // 6b6a80                                 // 0x006be414: jal 0x6b6a80
    /* nop */                                                   // 0x006be418: nop 
    if (v0 != 0) goto label_0x6be42c;                           // 0x006be41c: bnez $v0, 0x6be42c
    /* nop */                                                   // 0x006be420: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006be424: jal 0x1b7fc0
    /* nop */                                                   // 0x006be428: nop 
label_0x6be42c:
    g_00767254 = 0;  // Global at 0x00767254                    // 0x006be42c: sb $zero, 4($s0)
label_0x6be430:
    func_006c9160();  // 6c9160                                 // 0x006be430: jal 0x6c9160
    /* nop */                                                   // 0x006be434: nop 
    at = 0x49 << 16;                                            // 0x006be438: lui $at, 0x49
    a0 = 0;                                                     // 0x006be43c: move $a0, $zero
    func_006b53b0();  // 6b53b0                                 // 0x006be440: jal 0x6b53b0
    g_004912be = 0;  // Global at 0x004912be                    // 0x006be444: sb $zero, 0x12be($at)
    func_006bc190();  // 6bc190                                 // 0x006be448: jal 0x6bc190
    /* nop */                                                   // 0x006be44c: nop 
label_0x6be450:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006be450: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006be454: lq $s0, 0($sp)
    return;                                                     // 0x006be458: jr $ra
    sp = sp + 0x20;                                             // 0x006be45c: addiu $sp, $sp, 0x20
}