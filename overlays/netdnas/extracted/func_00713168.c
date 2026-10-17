void func_00713168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713168: addiu $sp, $sp, -0x50
    a2 = 0x10;                                                  // 0x0071316c: addiu $a2, $zero, 0x10
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00713170: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x00713174: move $s0, $a1
    a1 = sp + 0x20;                                             // 0x00713178: addiu $a1, $sp, 0x20
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0071317c: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00713180: sd $ra, 0x40($sp)
    func_0070b838();  // 70b838                                 // 0x00713184: jal 0x70b838
    s1 = a0;                                                    // 0x00713188: move $s1, $a0
    a1 = s0;                                                    // 0x0071318c: move $a1, $s0
    a2 = sp;                                                    // 0x00713190: move $a2, $sp
    a3 = sp + 0x10;                                             // 0x00713194: addiu $a3, $sp, 0x10
    t0 = 2;                                                     // 0x00713198: addiu $t0, $zero, 2
    if (v0 != 0) goto label_0x7131d0;                           // 0x0071319c: bnez $v0, 0x7131d0
    t1 = s1;                                                    // 0x007131a0: move $t1, $s1
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x007131a4: lw $a0, 0x20($sp)
    v0 = sp + 8;                                                // 0x007131a8: addiu $v0, $sp, 8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x007131ac: sw $v0, 0x14($sp)
    func_00712440();  // 712440                                 // 0x007131b0: jal 0x712440
    *(uint32_t*)((sp) + 0x10) = sp;                             // 0x007131b4: sw $sp, 0x10($sp)
    a1 = 0x74 << 16;                                            // 0x007131b8: lui $a1, 0x74
    a0 = s1;                                                    // 0x007131bc: move $a0, $s1
    if (v0 != 0) goto label_0x7131d0;                           // 0x007131c0: bnez $v0, 0x7131d0
    a1 = 0x00746858;  // a1 + 0x6858                            // 0x007131c4: addiu $a1, $a1, 0x6858
    func_0070b470();  // 70b470                                 // 0x007131c8: jal 0x70b470
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x007131cc: lw $a2, 0x20($sp)
label_0x7131d0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x007131d0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x007131d4: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007131d8: ld $ra, 0x40($sp)
    return;                                                     // 0x007131dc: jr $ra
    sp = sp + 0x50;                                             // 0x007131e0: addiu $sp, $sp, 0x50
}