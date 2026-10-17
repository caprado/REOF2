void func_005cd4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cd4e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cd4e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd4e8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005cd4ec: move $s0, $a1
    func_005ce760();  // 5ce760                                 // 0x005cd4f0: jal 0x5ce760
    a1 = 0;                                                     // 0x005cd4f4: move $a1, $zero
    if (v0 == 0) goto label_0x5cd508;                           // 0x005cd4f8: beqz $v0, 0x5cd508
    /* nop */                                                   // 0x005cd4fc: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005cd500: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd504: sb $zero, 1($s0)
label_0x5cd508:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cd508: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cd50c: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cd510: lq $s0, 0($sp)
    return;                                                     // 0x005cd514: jr $ra
    sp = sp + 0x20;                                             // 0x005cd518: addiu $sp, $sp, 0x20
}