void func_00179da8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179da8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179dac: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x00179db0: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x00179db4: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179db8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00179dbc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00179dc0: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x00179dc4: jal 0x179a18
    s2 = a2;                                                    // 0x00179dc8: move $s2, $a2
    s1 = v0;                                                    // 0x00179dcc: move $s1, $v0
    if (s1 == 0) goto label_0x179dfc;                           // 0x00179dd0: beqz $s1, 0x179dfc
    a0 = s0;                                                    // 0x00179dd4: move $a0, $s0
    func_0017a298();  // 17a298                                 // 0x00179dd8: jal 0x17a298
    /* nop */                                                   // 0x00179ddc: nop 
    v1 = 0xe0;                                                  // 0x00179de0: addiu $v1, $zero, 0xe0
    if (v0 != v1) goto label_0x179dfc;                          // 0x00179de4: bne $v0, $v1, 0x179dfc
    v0 = 0;                                                     // 0x00179de8: move $v0, $zero
    func_0017a1a8();  // 17a1a8                                 // 0x00179dec: jal 0x17a1a8
    a0 = *(uint8_t*)((s1) + 0x1f);                              // 0x00179df0: lbu $a0, 0x1f($s1)
    *(uint32_t*)(s2) = v0;                                      // 0x00179df4: sw $v0, 0($s2)
    v0 = 1;                                                     // 0x00179df8: addiu $v0, $zero, 1
label_0x179dfc:
    s0 = *(int64_t*)(sp);                                       // 0x00179dfc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179e00: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00179e04: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00179e08: ld $ra, 0x18($sp)
    return;                                                     // 0x00179e0c: jr $ra
    sp = sp + 0x20;                                             // 0x00179e10: addiu $sp, $sp, 0x20
}