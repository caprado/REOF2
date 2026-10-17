void func_00549b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00549b30: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00549b34: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00549b38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549b3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00549b40: move $s0, $a0
    func_001adcc0();  // 1adcc0                                 // 0x00549b44: jal 0x1adcc0
    a0 = 0;                                                     // 0x00549b48: move $a0, $zero
    if (v0 == 0) goto label_0x549b60;                           // 0x00549b4c: beqz $v0, 0x549b60
    a1 = s0;                                                    // 0x00549b50: move $a1, $s0
    v1 = 5;                                                     // 0x00549b54: addiu $v1, $zero, 5
    if (v0 != v1) goto label_0x549b6c;                          // 0x00549b58: bne $v0, $v1, 0x549b6c
    /* nop */                                                   // 0x00549b5c: nop 
label_0x549b60:
    a0 = 0;                                                     // 0x00549b60: move $a0, $zero
    func_001b98e0();  // 1b98e0                                 // 0x00549b64: jal 0x1b98e0
    a2 = 0;                                                     // 0x00549b68: move $a2, $zero
label_0x549b6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549b6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549b70: lq $s0, 0($sp)
    return;                                                     // 0x00549b74: jr $ra
    sp = sp + 0x20;                                             // 0x00549b78: addiu $sp, $sp, 0x20
}