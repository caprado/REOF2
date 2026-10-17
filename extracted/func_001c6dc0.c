void func_001c6dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c6dc0: addiu $sp, $sp, -0x20
    a1 = 0x2030;                                                // 0x001c6dc4: addiu $a1, $zero, 0x2030
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c6dc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c6dcc: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x20);                              // 0x001c6dd0: lw $a2, 0x20($a0)
    s0 = *(int32_t*)((a0) + 0xec);                              // 0x001c6dd4: lw $s0, 0xec($a0)
    func_001c7230();  // 1c7230                                 // 0x001c6dd8: jal 0x1c7230
    a0 = s0;                                                    // 0x001c6ddc: move $a0, $s0
    if (v0 >= 0) goto label_0x1c6df0;                           // 0x001c6de0: bgez $v0, 0x1c6df0
    a0 = s0 + 0x10;                                             // 0x001c6de4: addiu $a0, $s0, 0x10
    goto label_0x1c6e04;                                        // 0x001c6de8: b 0x1c6e04
    v0 = -1;                                                    // 0x001c6dec: addiu $v0, $zero, -1
label_0x1c6df0:
    func_001c6c80();  // 1c6c80                                 // 0x001c6df0: jal 0x1c6c80
    /* nop */                                                   // 0x001c6df4: nop 
    func_001c6cb0();  // 1c6cb0                                 // 0x001c6df8: jal 0x1c6cb0
    a0 = s0 + 0x30;                                             // 0x001c6dfc: addiu $a0, $s0, 0x30
    v0 = 0;                                                     // 0x001c6e00: move $v0, $zero
label_0x1c6e04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c6e04: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c6e08: lq $s0, 0($sp)
    return;                                                     // 0x001c6e0c: jr $ra
    sp = sp + 0x20;                                             // 0x001c6e10: addiu $sp, $sp, 0x20
}