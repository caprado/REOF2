/** @category graphics/render @status complete @author caprado */
void func_0034e3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034e3e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034e3e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034e3e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034e3ec: move $s0, $a0
    func_001b7a70();  // 1b7a70                                 // 0x0034e3f0: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034e3f4: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34e49c;                           // 0x0034e3f8: bnez $v0, 0x34e49c
    /* nop */                                                   // 0x0034e3fc: nop 
    v0 = 0x33 << 16;                                            // 0x0034e400: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034e404: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034e408: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034e40c: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e410: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e414: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034e418: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034e41c: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34e448;                           // 0x0034e420: bnez $v0, 0x34e448
    a0 = 0x200;                                                 // 0x0034e424: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034e428: jal 0x34cd90
    a1 = 0x1c0;                                                 // 0x0034e42c: addiu $a1, $zero, 0x1c0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e430: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034e434: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x34e448;                           // 0x0034e438: bnez $v1, 0x34e448
    at = 0x31 << 16;                                            // 0x0034e43c: lui $at, 0x31
    goto label_0x34e49c;                                        // 0x0034e440: b 0x34e49c
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034e444: sb $zero, 0x37dc($at)
label_0x34e448:
    if (s0 != 0) goto label_0x34e464;                           // 0x0034e448: bnez $s0, 0x34e464
    a0 = 0x36 << 16;                                            // 0x0034e44c: lui $a0, 0x36
    a0 = 0x36 << 16;                                            // 0x0034e450: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034e454: jal 0x1aaca0
    a0 = 0x0035f948;  // a0 + -0x6b8                            // 0x0034e458: addiu $a0, $a0, -0x6b8
    goto label_0x34e470;                                        // 0x0034e45c: b 0x34e470
    v1 = -1;                                                    // 0x0034e460: addiu $v1, $zero, -1
label_0x34e464:
    func_001aaca0();  // 1aaca0                                 // 0x0034e464: jal 0x1aaca0
    a0 = 0x0035f958;  // a0 + -0x6a8                            // 0x0034e468: addiu $a0, $a0, -0x6a8
    v1 = -1;                                                    // 0x0034e46c: addiu $v1, $zero, -1
label_0x34e470:
    if (v0 != v1) goto label_0x34e488;                          // 0x0034e470: bne $v0, $v1, 0x34e488
    /* nop */                                                   // 0x0034e474: nop 
    func_0034d560();  // 34d560                                 // 0x0034e478: jal 0x34d560
    /* nop */                                                   // 0x0034e47c: nop 
    goto label_0x34e4a0;                                        // 0x0034e480: b 0x34e4a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034e484: ld $ra, 0x10($sp)
label_0x34e488:
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e488: lw $v1, -0x6240($gp)
    a1 = 3;                                                     // 0x0034e48c: addiu $a1, $zero, 3
    a0 = *(int32_t*)(v1);                                       // 0x0034e490: lw $a0, 0($v1)
    func_0015f1d0();  // 15f1d0                                 // 0x0034e494: jal 0x15f1d0
    a2 = v0;                                                    // 0x0034e498: move $a2, $v0
label_0x34e49c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034e49c: ld $ra, 0x10($sp)
label_0x34e4a0:
    s0 = *(vec128_t*)(sp);                                      // 0x0034e4a0: lq $s0, 0($sp)
    return;                                                     // 0x0034e4a4: jr $ra
    sp = sp + 0x20;                                             // 0x0034e4a8: addiu $sp, $sp, 0x20
}