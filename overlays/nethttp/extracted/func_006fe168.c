void func_006fe168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fe168: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fe16c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fe170: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006fe174: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe178: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006fe17c: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe180: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fe184: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe188: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fe18c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fe190: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006fe194: move $s1, $a0
    if (s1 == 0) goto label_0x6fe1ac;                           // 0x006fe198: beqz $s1, 0x6fe1ac
    *(uint64_t*)(sp) = s0;                                      // 0x006fe19c: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fe1a0: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6fe1c8;                           // 0x006fe1a4: bnez $v0, 0x6fe1c8
    s0 = v0;                                                    // 0x006fe1a8: move $s0, $v0
label_0x6fe1ac:
    func_006bfec8();  // 6bfec8                                 // 0x006fe1ac: jal 0x6bfec8
    /* nop */                                                   // 0x006fe1b0: nop 
    s0 = v0;                                                    // 0x006fe1b4: move $s0, $v0
    if (s0 != 0) goto label_0x6fe1cc;                           // 0x006fe1b8: bnez $s0, 0x6fe1cc
    a1 = s2;                                                    // 0x006fe1bc: move $a1, $s2
    goto label_0x6fe230;                                        // 0x006fe1c0: b 0x6fe230
    v0 = 0;                                                     // 0x006fe1c4: move $v0, $zero
label_0x6fe1c8:
    a1 = s2;                                                    // 0x006fe1c8: move $a1, $s2
label_0x6fe1cc:
    func_006fe258();  // 6fe258                                 // 0x006fe1cc: jal 0x6fe258
    a0 = s0;                                                    // 0x006fe1d0: move $a0, $s0
    if (v0 == 0) goto label_0x6fe210;                           // 0x006fe1d4: beqz $v0, 0x6fe210
    a1 = s3;                                                    // 0x006fe1d8: move $a1, $s3
    a2 = s4;                                                    // 0x006fe1dc: move $a2, $s4
    a3 = s5;                                                    // 0x006fe1e0: move $a3, $s5
    func_006fe2c8();  // 6fe2c8                                 // 0x006fe1e4: jal 0x6fe2c8
    a0 = s0;                                                    // 0x006fe1e8: move $a0, $s0
    if (v0 == 0) goto label_0x6fe210;                           // 0x006fe1ec: beqz $v0, 0x6fe210
    /* nop */                                                   // 0x006fe1f0: nop 
    if (s1 == 0) goto label_0x6fe230;                           // 0x006fe1f4: beqz $s1, 0x6fe230
    v0 = s0;                                                    // 0x006fe1f8: move $v0, $s0
    v0 = *(int32_t*)(s1);                                       // 0x006fe1fc: lw $v0, 0($s1)
    if (v0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6fe208; }  // 0x006fe200: beqzl $v0, 0x6fe208
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe204: sw $s0, 0($s1)
label_0x6fe208:
    goto label_0x6fe230;                                        // 0x006fe208: b 0x6fe230
    v0 = s0;                                                    // 0x006fe20c: move $v0, $s0
label_0x6fe210:
    if (s1 == 0) goto label_0x6fe224;                           // 0x006fe210: beqz $s1, 0x6fe224
    /* nop */                                                   // 0x006fe214: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fe218: lw $v0, 0($s1)
    if (s0 == v0) goto label_0x6fe230;                          // 0x006fe21c: beq $s0, $v0, 0x6fe230
    v0 = 0;                                                     // 0x006fe220: move $v0, $zero
label_0x6fe224:
    func_006bff40();  // 6bff40                                 // 0x006fe224: jal 0x6bff40
    a0 = s0;                                                    // 0x006fe228: move $a0, $s0
    v0 = 0;                                                     // 0x006fe22c: move $v0, $zero
label_0x6fe230:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fe230: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fe234: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fe238: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe23c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe240: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe244: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe248: ld $s0, 0($sp)
    return;                                                     // 0x006fe24c: jr $ra
    sp = sp + 0x70;                                             // 0x006fe250: addiu $sp, $sp, 0x70
}