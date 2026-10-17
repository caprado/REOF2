void func_00163b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163b68: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00163b6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00163b70: sd $ra, 8($sp)
    func_00163350();  // 163350                                 // 0x00163b74: jal 0x163350
    /* nop */                                                   // 0x00163b78: nop 
    func_00163ba0();  // 163ba0                                 // 0x00163b7c: jal 0x163ba0
    s0 = v0;                                                    // 0x00163b80: move $s0, $v0
    func_00163370();  // 163370                                 // 0x00163b84: jal 0x163370
    a0 = s0;                                                    // 0x00163b88: move $a0, $s0
    v0 = 0;                                                     // 0x00163b8c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00163b90: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00163b94: ld $ra, 8($sp)
    return;                                                     // 0x00163b98: jr $ra
    sp = sp + 0x10;                                             // 0x00163b9c: addiu $sp, $sp, 0x10
}