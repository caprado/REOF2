void func_005be550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005be550: addiu $sp, $sp, -0x20
    a2 = 0x5f << 16;                                            // 0x005be554: lui $a2, 0x5f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005be558: sd $ra, 0x10($sp)
    a1 = 0x61;                                                  // 0x005be55c: addiu $a1, $zero, 0x61
    *(vec128_t*)(sp) = s0;                                      // 0x005be560: sq $s0, 0($sp)
    a2 = 0x005e9d60;  // a2 + -0x62a0                           // 0x005be564: addiu $a2, $a2, -0x62a0
    s0 = a0;                                                    // 0x005be568: move $s0, $a0
    a3 = 0;                                                     // 0x005be56c: move $a3, $zero
    a0 = 0x60 << 16;                                            // 0x005be570: lui $a0, 0x60
    t0 = 0;                                                     // 0x005be574: move $t0, $zero
    func_005bfb60();  // 5bfb60                                 // 0x005be578: jal 0x5bfb60
    a0 = 0x005f9bc0;  // a0 + -0x6440                           // 0x005be57c: addiu $a0, $a0, -0x6440
    a0 = 0x60 << 16;                                            // 0x005be580: lui $a0, 0x60
    a2 = 0x5f << 16;                                            // 0x005be584: lui $a2, 0x5f
    a0 = 0x005f9be0;  // a0 + -0x6420                           // 0x005be588: addiu $a0, $a0, -0x6420
    a1 = 0x16;                                                  // 0x005be58c: addiu $a1, $zero, 0x16
    a2 = 0x005e9dd0;  // a2 + -0x6230                           // 0x005be590: addiu $a2, $a2, -0x6230
    a3 = 0;                                                     // 0x005be594: move $a3, $zero
    func_005bfb60();  // 5bfb60                                 // 0x005be598: jal 0x5bfb60
    t0 = 0;                                                     // 0x005be59c: move $t0, $zero
    func_005c5798();  // 5c5798                                 // 0x005be5a0: jal 0x5c5798
    /* nop */                                                   // 0x005be5a4: nop 
    func_005c5668();  // 5c5668                                 // 0x005be5a8: jal 0x5c5668
    a0 = 1;                                                     // 0x005be5ac: addiu $a0, $zero, 1
    g_0024aa50 = v0;  // Global at 0x0024aa50 (gp-0x66a0)       // 0x005be5b0: sw $v0, -0x66a0($gp)
    a1 = g_0024aa50;  // Global at 0x0024aa50 (gp-0x66a0)       // 0x005be5b4: lw $a1, -0x66a0($gp)
    if (a1 >= 0) goto label_0x5be5d0;                           // 0x005be5b8: bgez $a1, 0x5be5d0
    a0 = 0x1000;                                                // 0x005be5bc: addiu $a0, $zero, 0x1000
    a0 = 0x60 << 16;                                            // 0x005be5c0: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005be5c4: jal 0x116508
    a0 = 0x005f9c00;  // a0 + -0x6400                           // 0x005be5c8: addiu $a0, $a0, -0x6400
label_0x5be5cc:
    a0 = 0x1000;                                                // 0x005be5cc: addiu $a0, $zero, 0x1000
label_0x5be5d0:
    func_005c6338();  // 5c6338                                 // 0x005be5d0: jal 0x5c6338
    /* nop */                                                   // 0x005be5d4: nop 
    /* nop */                                                   // 0x005be5d8: nop 
    /* nop */                                                   // 0x005be5dc: nop 
    /* nop */                                                   // 0x005be5e0: nop 
    if (v0 < 0) goto label_0x5be5cc;                            // 0x005be5e4: bltz $v0, 0x5be5cc
    /* nop */                                                   // 0x005be5e8: nop 
label_0x5be5ec:
    func_005c5908();  // 5c5908                                 // 0x005be5ec: jal 0x5c5908
    /* nop */                                                   // 0x005be5f0: nop 
    /* nop */                                                   // 0x005be5f4: nop 
    /* nop */                                                   // 0x005be5f8: nop 
    /* nop */                                                   // 0x005be5fc: nop 
    /* nop */                                                   // 0x005be600: nop 
    if (v0 != 0) goto label_0x5be5ec;                           // 0x005be604: bnez $v0, 0x5be5ec
    /* nop */                                                   // 0x005be608: nop 
label_0x5be60c:
    at = 1 << 16;                                               // 0x005be60c: lui $at, 1
    at = 0x000197c0;  // at | 0x97c0                            // 0x005be610: ori $at, $at, 0x97c0
    func_005c5910();  // 5c5910                                 // 0x005be614: jal 0x5c5910
    a0 = s0 + at;                                               // 0x005be618: addu $a0, $s0, $at
    /* nop */                                                   // 0x005be61c: nop 
    if (v0 < 0) goto label_0x5be60c;                            // 0x005be620: bltz $v0, 0x5be60c
    /* nop */                                                   // 0x005be624: nop 
    at = 2 << 16;                                               // 0x005be628: lui $at, 2
    at = s0 + at;                                               // 0x005be62c: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6840);                           // 0x005be630: lw $v0, -0x6840($at)
    if (v0 >= 0) goto label_0x5be644;                           // 0x005be634: bgez $v0, 0x5be644
    a0 = 0;                                                     // 0x005be638: move $a0, $zero
    goto label_0x5be658;                                        // 0x005be63c: b 0x5be658
    v0 = -1;                                                    // 0x005be640: addiu $v0, $zero, -1
label_0x5be644:
    func_005c59e0();  // 5c59e0                                 // 0x005be644: jal 0x5c59e0
    /* nop */                                                   // 0x005be648: nop 
    func_001aaee0();  // 1aaee0                                 // 0x005be64c: jal 0x1aaee0
    /* nop */                                                   // 0x005be650: nop 
    v0 = 0;                                                     // 0x005be654: move $v0, $zero
label_0x5be658:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005be658: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be65c: lq $s0, 0($sp)
    return;                                                     // 0x005be660: jr $ra
    sp = sp + 0x20;                                             // 0x005be664: addiu $sp, $sp, 0x20
}