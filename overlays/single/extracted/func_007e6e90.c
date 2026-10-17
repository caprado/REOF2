void func_007e6e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e6e90: addiu $sp, $sp, -0x30
    v1 = a0 & 0xff;                                             // 0x007e6e94: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e6e98: sd $ra, 0x20($sp)
    v0 = 0xff;                                                  // 0x007e6e9c: addiu $v0, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e6ea0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e6ea4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e6ea8: move $s1, $a0
    if (v1 != 0) goto label_0x7e6ebc;                           // 0x007e6eac: bnez $v1, 0x7e6ebc
    s0 = 0xff;                                                  // 0x007e6eb0: daddiu $s0, $zero, 0xff
    goto label_0x7e6ee0;                                        // 0x007e6eb4: b 0x7e6ee0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e6eb8: ld $ra, 0x20($sp)
label_0x7e6ebc:
    func_00588d30();  // 588d30                                 // 0x007e6ebc: jal 0x588d30
    a1 = 1;                                                     // 0x007e6ec0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7e6ed8;                           // 0x007e6ec4: beqz $v0, 0x7e6ed8
    a1 = s1;                                                    // 0x007e6ec8: move $a1, $s1
    func_007e7be0();  // 7e7be0                                 // 0x007e6ecc: jal 0x7e7be0
    a0 = 0;                                                     // 0x007e6ed0: move $a0, $zero
    s0 = v0 & 0xff;                                             // 0x007e6ed4: andi $s0, $v0, 0xff
label_0x7e6ed8:
    v0 = s0;                                                    // 0x007e6ed8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e6edc: ld $ra, 0x20($sp)
label_0x7e6ee0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e6ee0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e6ee4: lq $s0, 0($sp)
    return;                                                     // 0x007e6ee8: jr $ra
    sp = sp + 0x30;                                             // 0x007e6eec: addiu $sp, $sp, 0x30
}