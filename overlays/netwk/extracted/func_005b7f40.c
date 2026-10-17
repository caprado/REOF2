void func_005b7f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7f40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7f44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7f48: sq $s0, 0($sp)
    v0 = *(int8_t*)(a1);                                        // 0x005b7f4c: lb $v0, 0($a1)
    s0 = a0;                                                    // 0x005b7f50: move $s0, $a0
    v0 = v0 + 1;                                                // 0x005b7f54: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005b7f58: sb $v0, 0($a1)
    func_005b7f90();  // 5b7f90                                 // 0x005b7f5c: jal 0x5b7f90
    *(uint8_t*)((a1) + 4) = 0;                                  // 0x005b7f60: sb $zero, 4($a1)
    a0 = s0;                                                    // 0x005b7f64: move $a0, $s0
    func_005b82d0();  // 5b82d0                                 // 0x005b7f68: jal 0x5b82d0
    a1 = 0;                                                     // 0x005b7f6c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7f70: ld $ra, 0x10($sp)
    v0 = 1;                                                     // 0x005b7f74: addiu $v0, $zero, 1
    s0 = *(vec128_t*)(sp);                                      // 0x005b7f78: lq $s0, 0($sp)
    return;                                                     // 0x005b7f7c: jr $ra
    sp = sp + 0x20;                                             // 0x005b7f80: addiu $sp, $sp, 0x20
}