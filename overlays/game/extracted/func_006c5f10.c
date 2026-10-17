void func_006c5f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006c5f10: addiu $sp, $sp, -0x130
    a1 = a1 + a2;                                               // 0x006c5f14: addu $a1, $a1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c5f18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c5f1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c5f20: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006c5f24: move $s1, $a0
    s0 = a3 - a2;                                               // 0x006c5f28: subu $s0, $a3, $a2
    a0 = sp + 0x30;                                             // 0x006c5f2c: addiu $a0, $sp, 0x30
    func_00107ab8();  // 107ab8                                 // 0x006c5f30: jal 0x107ab8
    a2 = s0;                                                    // 0x006c5f34: move $a2, $s0
    v0 = s0 + sp;                                               // 0x006c5f38: addu $v0, $s0, $sp
    a1 = s1;                                                    // 0x006c5f3c: move $a1, $s1
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x006c5f40: sb $zero, 0x30($v0)
    func_001c15a0();  // 1c15a0                                 // 0x006c5f44: jal 0x1c15a0
    a0 = sp + 0x30;                                             // 0x006c5f48: addiu $a0, $sp, 0x30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c5f4c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c5f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c5f54: lq $s0, 0($sp)
    return;                                                     // 0x006c5f58: jr $ra
    sp = sp + 0x130;                                            // 0x006c5f5c: addiu $sp, $sp, 0x130
}