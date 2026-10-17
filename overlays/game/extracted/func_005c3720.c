void func_005c3720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c3720: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3724: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3728: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c372c: sq $s0, 0($sp)
    s1 = g_0024b0d8;  // Global at 0x0024b0d8 (gp-0x6018)       // 0x005c3730: lw $s1, -0x6018($gp)
    if (s1 == 0) goto label_0x5c37c4;                           // 0x005c3734: beqz $s1, 0x5c37c4
    /* nop */                                                   // 0x005c3738: nop 
    goto label_0x5c37b0;                                        // 0x005c373c: b 0x5c37b0
    s0 = 0;                                                     // 0x005c3740: move $s0, $zero
label_0x5c3744:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c3744: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c3748: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c374c: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c3750: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c376c;                           // 0x005c3754: beqz $v1, 0x5c376c
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005c3758: lhu $a2, 2($s1)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c375c: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3760: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c3764: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3768: andi $a1, $v1, 0xffff
label_0x5c376c:
    a0 = a2 & 0xffff;                                           // 0x005c376c: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3770: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c37a8;                          // 0x005c3774: bne $a0, $v1, 0x5c37a8
    /* nop */                                                   // 0x005c3778: nop 
    func_005c5400();  // 5c5400                                 // 0x005c377c: jal 0x5c5400
    a0 = *(uint16_t*)((s1) + 4);                                // 0x005c3780: lhu $a0, 4($s1)
    a0 = v0;                                                    // 0x005c3784: move $a0, $v0
    if (a0 == 0) goto label_0x5c37a4;                           // 0x005c3788: beqz $a0, 0x5c37a4
    v1 = 0 | 0xffff;                                            // 0x005c378c: ori $v1, $zero, 0xffff
    FPU_F12 = *(float*)((s1) + 8);  // Load float               // 0x005c3790: lwc1 $f12, 8($s1)
    FPU_F13 = *(float*)((s1) + 0xc);  // Load float             // 0x005c3794: lwc1 $f13, 0xc($s1)
    func_00597000();  // 597000                                 // 0x005c3798: jal 0x597000
    a1 = *(uint8_t*)((s1) + 6);                                 // 0x005c379c: lbu $a1, 6($s1)
    v1 = 0 | 0xffff;                                            // 0x005c37a0: ori $v1, $zero, 0xffff
label_0x5c37a4:
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c37a4: sh $v1, 2($s1)
label_0x5c37a8:
    s0 = s0 + 1;                                                // 0x005c37a8: addiu $s0, $s0, 1
    s1 = s1 + 0x10;                                             // 0x005c37ac: addiu $s1, $s1, 0x10
label_0x5c37b0:
    at = 0x36 << 16;                                            // 0x005c37b0: lui $at, 0x36
    v1 = g_00361800;  // Global at 0x00361800                   // 0x005c37b4: lh $v1, 0x1800($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c37b8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c3744;                           // 0x005c37bc: bnez $v1, 0x5c3744
    /* nop */                                                   // 0x005c37c0: nop 
label_0x5c37c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c37c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c37c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c37cc: lq $s0, 0($sp)
    return;                                                     // 0x005c37d0: jr $ra
    sp = sp + 0x30;                                             // 0x005c37d4: addiu $sp, $sp, 0x30
}