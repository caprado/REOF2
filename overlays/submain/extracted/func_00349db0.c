void func_00349db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00349db0: addiu $sp, $sp, -0x10
    a2 = a0;                                                    // 0x00349db4: move $a2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00349db8: sd $ra, 0($sp)
    v0 = 1;                                                     // 0x00349dbc: addiu $v0, $zero, 1
    a1 = *(int32_t*)((a0) + 0x34);                              // 0x00349dc0: lw $a1, 0x34($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00349dc4: lbu $v1, 2($a0)
    if (v1 == v0) goto label_0x349de0;                          // 0x00349dc8: beq $v1, $v0, 0x349de0
    a0 = a1 + 0x820;                                            // 0x00349dcc: addiu $a0, $a1, 0x820
    if (v1 == 0) goto label_0x349de0;                           // 0x00349dd0: beqz $v1, 0x349de0
    /* nop */                                                   // 0x00349dd4: nop 
    goto label_0x349df4;                                        // 0x00349dd8: b 0x349df4
    a0 = *(int32_t*)(a0);                                       // 0x00349ddc: lw $a0, 0($a0)
label_0x349de0:
    a0 = *(int32_t*)(a0);                                       // 0x00349de0: lw $a0, 0($a0)
    func_001930d0();  // 1930d0                                 // 0x00349de4: jal 0x1930d0
    a1 = a2 + 0x50;                                             // 0x00349de8: addiu $a1, $a2, 0x50
    goto label_0x349e00;                                        // 0x00349dec: b 0x349e00
    ra = *(int64_t*)(sp);                                       // 0x00349df0: ld $ra, 0($sp)
label_0x349df4:
    func_001930d0();  // 1930d0                                 // 0x00349df4: jal 0x1930d0
    a1 = a2 + 0x50;                                             // 0x00349df8: addiu $a1, $a2, 0x50
    ra = *(int64_t*)(sp);                                       // 0x00349dfc: ld $ra, 0($sp)
label_0x349e00:
    return;                                                     // 0x00349e00: jr $ra
    sp = sp + 0x10;                                             // 0x00349e04: addiu $sp, $sp, 0x10
}