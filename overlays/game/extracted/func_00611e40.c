void func_00611e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00611e40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611e44: sd $ra, 0x10($sp)
    a2 = sp + 0x28;                                             // 0x00611e48: addiu $a2, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x00611e4c: sq $s0, 0($sp)
    func_0034a060();  // 34a060                                 // 0x00611e50: jal 0x34a060
    s0 = a0;                                                    // 0x00611e54: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00611e58: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((sp) + 0x2a);                              // 0x00611e5c: lh $v0, 0x2a($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00611e60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611e64: lq $s0, 0($sp)
    v1 = v1 + -0x4000;                                          // 0x00611e68: addiu $v1, $v1, -0x4000
    v0 = v0 - v1;                                               // 0x00611e6c: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00611e70: andi $v0, $v0, 0xffff
    return;                                                     // 0x00611e74: jr $ra
    sp = sp + 0x30;                                             // 0x00611e78: addiu $sp, $sp, 0x30
}