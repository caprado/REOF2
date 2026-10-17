void func_00611df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00611df0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611df4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00611df8: sq $s0, 0($sp)
    a1 = *(int8_t*)((a1) + 3);                                  // 0x00611dfc: lb $a1, 3($a1)
    func_0057e0d0();  // 57e0d0                                 // 0x00611e00: jal 0x57e0d0
    s0 = a0;                                                    // 0x00611e04: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00611e08: lh $v1, 0x92($s0)
    v0 = v0 & 0xffff;                                           // 0x00611e0c: andi $v0, $v0, 0xffff
    a0 = (int64_t)v0 << 0x30;                                   // 0x00611e10: dsll32 $a0, $v0, 0x10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00611e14: ld $ra, 0x10($sp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00611e18: dsra32 $a0, $a0, 0x10
    s0 = *(vec128_t*)(sp);                                      // 0x00611e1c: lq $s0, 0($sp)
    v0 = v1 + -0x4000;                                          // 0x00611e20: addiu $v0, $v1, -0x4000
    v0 = a0 - v0;                                               // 0x00611e24: subu $v0, $a0, $v0
    v0 = v0 & 0xffff;                                           // 0x00611e28: andi $v0, $v0, 0xffff
    return;                                                     // 0x00611e2c: jr $ra
    sp = sp + 0x20;                                             // 0x00611e30: addiu $sp, $sp, 0x20
}