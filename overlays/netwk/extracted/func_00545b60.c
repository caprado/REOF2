void func_00545b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545b60: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00545b64: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545b68: sd $ra, 0x10($sp)
    a2 = 3;                                                     // 0x00545b6c: addiu $a2, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00545b70: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00545b74: move $s0, $a0
    func_00107c70();  // 107c70                                 // 0x00545b78: jal 0x107c70
    a0 = s0 + 0x45b;                                            // 0x00545b7c: addiu $a0, $s0, 0x45b
    *(uint8_t*)((s0) + 0x455) = 0;                              // 0x00545b80: sb $zero, 0x455($s0)
    *(uint8_t*)((s0) + 0x989) = 0;                              // 0x00545b84: sb $zero, 0x989($s0)
    func_00557970();  // 557970                                 // 0x00545b88: jal 0x557970
    *(uint8_t*)((s0) + 0x42b) = 0;                              // 0x00545b8c: sb $zero, 0x42b($s0)
    func_00557990();  // 557990                                 // 0x00545b90: jal 0x557990
    /* nop */                                                   // 0x00545b94: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545b98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545b9c: lq $s0, 0($sp)
    return;                                                     // 0x00545ba0: jr $ra
    sp = sp + 0x20;                                             // 0x00545ba4: addiu $sp, $sp, 0x20
}