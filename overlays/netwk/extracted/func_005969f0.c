void func_005969f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005969f0: addiu $sp, $sp, -0x10
    v0 = -1;                                                    // 0x005969f4: addiu $v0, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x005969f8: sd $ra, 0($sp)
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005969fc: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x596a10;                          // 0x00596a00: bne $v1, $v0, 0x596a10
    v0 = -3;                                                    // 0x00596a04: addiu $v0, $zero, -3
    goto label_0x596a4c;                                        // 0x00596a08: b 0x596a4c
    ra = *(int64_t*)(sp);                                       // 0x00596a0c: ld $ra, 0($sp)
label_0x596a10:
    func_00598a90();  // 598a90                                 // 0x00596a10: jal 0x598a90
    /* nop */                                                   // 0x00596a14: nop 
    func_005994a0();  // 5994a0                                 // 0x00596a18: jal 0x5994a0
    /* nop */                                                   // 0x00596a1c: nop 
    func_005990f0();  // 5990f0                                 // 0x00596a20: jal 0x5990f0
    /* nop */                                                   // 0x00596a24: nop 
    func_005988b0();  // 5988b0                                 // 0x00596a28: jal 0x5988b0
    /* nop */                                                   // 0x00596a2c: nop 
    v1 = -1;                                                    // 0x00596a30: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x596a44;                          // 0x00596a34: bne $v0, $v1, 0x596a44
    /* nop */                                                   // 0x00596a38: nop 
    goto label_0x596a48;                                        // 0x00596a3c: b 0x596a48
    v0 = -2;                                                    // 0x00596a40: addiu $v0, $zero, -2
label_0x596a44:
    v0 = 3;                                                     // 0x00596a44: addiu $v0, $zero, 3
label_0x596a48:
    ra = *(int64_t*)(sp);                                       // 0x00596a48: ld $ra, 0($sp)
label_0x596a4c:
    return;                                                     // 0x00596a4c: jr $ra
    sp = sp + 0x10;                                             // 0x00596a50: addiu $sp, $sp, 0x10
}