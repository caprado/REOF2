void func_00555a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555a60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555a64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555a68: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555a6c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555a90;                           // 0x00555a70: bnez $v0, 0x555a90
    s0 = a0;                                                    // 0x00555a74: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555a78: jal 0x623e60
    /* nop */                                                   // 0x00555a7c: nop 
    if (v0 == 0) goto label_0x555a90;                           // 0x00555a80: beqz $v0, 0x555a90
    /* nop */                                                   // 0x00555a84: nop 
    goto label_0x555acc;                                        // 0x00555a88: b 0x555acc
    v0 = 1;                                                     // 0x00555a8c: addiu $v0, $zero, 1
label_0x555a90:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00555a90: lbu $v0, 0xcea($s0)
    v0 = v0 & 0x80;                                             // 0x00555a94: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x555acc;                           // 0x00555a98: beqz $v0, 0x555acc
    v0 = 0;                                                     // 0x00555a9c: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555aa0: lw $v0, 0xf90($s0)
    v0 = v0 & 0xb3f;                                            // 0x00555aa4: andi $v0, $v0, 0xb3f
    if (v0 == 0) goto label_0x555ac8;                           // 0x00555aa8: beqz $v0, 0x555ac8
    a0 = s0;                                                    // 0x00555aac: move $a0, $s0
    func_005551a0();  // 5551a0                                 // 0x00555ab0: jal 0x5551a0
    /* nop */                                                   // 0x00555ab4: nop 
    if (v0 == 0) goto label_0x555ac8;                           // 0x00555ab8: beqz $v0, 0x555ac8
    /* nop */                                                   // 0x00555abc: nop 
    goto label_0x555acc;                                        // 0x00555ac0: b 0x555acc
    v0 = 1;                                                     // 0x00555ac4: addiu $v0, $zero, 1
label_0x555ac8:
    v0 = 0;                                                     // 0x00555ac8: move $v0, $zero
label_0x555acc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555acc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555ad0: lq $s0, 0($sp)
    return;                                                     // 0x00555ad4: jr $ra
    sp = sp + 0x20;                                             // 0x00555ad8: addiu $sp, $sp, 0x20
}