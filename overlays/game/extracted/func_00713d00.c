void func_00713d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713d00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713d04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00713d08: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x00713d0c: jal 0x600450
    s0 = a0;                                                    // 0x00713d10: move $s0, $a0
    if (v0 != 0) goto label_0x713d38;                           // 0x00713d14: bnez $v0, 0x713d38
    v1 = 1;                                                     // 0x00713d18: addiu $v1, $zero, 1
    func_00713d80();  // 713d80                                 // 0x00713d1c: jal 0x713d80
    a0 = s0;                                                    // 0x00713d20: move $a0, $s0
    a0 = s0;                                                    // 0x00713d24: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x00713d28: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x00713d2c: addiu $a1, $s0, 0x10c0
    goto label_0x713d70;                                        // 0x00713d30: b 0x713d70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713d34: ld $ra, 0x10($sp)
label_0x713d38:
    if (v0 != v1) goto label_0x713d4c;                          // 0x00713d38: bne $v0, $v1, 0x713d4c
    /* nop */                                                   // 0x00713d3c: nop 
    v0 = 3;                                                     // 0x00713d40: addiu $v0, $zero, 3
    goto label_0x713d60;                                        // 0x00713d44: b 0x713d60
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00713d48: sb $v0, 0xfeb($s0)
label_0x713d4c:
    v0 = 4;                                                     // 0x00713d4c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00713d50: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00713d54: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x00713d58: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00713d5c: lbu $a0, 0xfd1($s0)
label_0x713d60:
    a0 = s0;                                                    // 0x00713d60: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x00713d64: jal 0x663d10
    a1 = 0;                                                     // 0x00713d68: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713d6c: ld $ra, 0x10($sp)
label_0x713d70:
    s0 = *(vec128_t*)(sp);                                      // 0x00713d70: lq $s0, 0($sp)
    return;                                                     // 0x00713d74: jr $ra
    sp = sp + 0x20;                                             // 0x00713d78: addiu $sp, $sp, 0x20
}