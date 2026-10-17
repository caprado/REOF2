void func_006bde30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bde30: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006bde34: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bde38: sd $ra, 0x10($sp)
    a2 = 0x174;                                                 // 0x006bde3c: addiu $a2, $zero, 0x174
    *(vec128_t*)(sp) = s0;                                      // 0x006bde40: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x006bde44: jal 0x107c70
    s0 = a0;                                                    // 0x006bde48: move $s0, $a0
    a0 = 1;                                                     // 0x006bde4c: addiu $a0, $zero, 1
    v1 = -1;                                                    // 0x006bde50: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006bde54: sb $a0, 4($s0)
    *(uint16_t*)((s0) + 6) = v1;                                // 0x006bde58: sh $v1, 6($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bde5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bde60: lq $s0, 0($sp)
    return;                                                     // 0x006bde64: jr $ra
    sp = sp + 0x20;                                             // 0x006bde68: addiu $sp, $sp, 0x20
}