void func_00571f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00571f30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00571f34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00571f38: sq $s0, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571f3c: lw $v0, -0x5d94($gp)
    s0 = a0;                                                    // 0x00571f40: move $s0, $a0
    a1 = s0;                                                    // 0x00571f44: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x00571f48: jal 0x10ac68
    a0 = v0 + 0x55d;                                            // 0x00571f4c: addiu $a0, $v0, 0x55d
    if (s0 == 0) goto label_0x571f5c;                           // 0x00571f50: beqz $s0, 0x571f5c
    /* nop */                                                   // 0x00571f54: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x00571f58: lbu $v1, 0($s0)
label_0x571f5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00571f5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00571f60: lq $s0, 0($sp)
    return;                                                     // 0x00571f64: jr $ra
    sp = sp + 0x20;                                             // 0x00571f68: addiu $sp, $sp, 0x20
}