void func_005b7cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b7cc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b7cc4: sd $ra, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7cc8: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005b7ccc: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5b7d3c;                           // 0x005b7cd0: bnez $v1, 0x5b7d3c
    /* nop */                                                   // 0x005b7cd4: nop 
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x005b7cd8: lbu $v1, 0x22($a0)
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005b7cdc: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5b7d20;                           // 0x005b7ce0: bnez $at, 0x5b7d20
    v0 = 6;                                                     // 0x005b7ce4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5b7d20;                          // 0x005b7ce8: beq $v1, $v0, 0x5b7d20
    /* nop */                                                   // 0x005b7cec: nop 
    v1 = *(uint8_t*)((a0) + 0x23);                              // 0x005b7cf0: lbu $v1, 0x23($a0)
    v0 = 4;                                                     // 0x005b7cf4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5b7d10;                          // 0x005b7cf8: bne $v1, $v0, 0x5b7d10
    /* nop */                                                   // 0x005b7cfc: nop 
    v0 = *(uint8_t*)((a0) + 0x39);                              // 0x005b7d00: lbu $v0, 0x39($a0)
    v0 = v0 & 0xf;                                              // 0x005b7d04: andi $v0, $v0, 0xf
    if (v0 != 0) goto label_0x5b7d20;                           // 0x005b7d08: bnez $v0, 0x5b7d20
    /* nop */                                                   // 0x005b7d0c: nop 
label_0x5b7d10:
    func_00553690();  // 553690                                 // 0x005b7d10: jal 0x553690
    a0 = *(int32_t*)((a0) + 8);                                 // 0x005b7d14: lw $a0, 8($a0)
    goto label_0x5b7d40;                                        // 0x005b7d18: b 0x5b7d40
    ra = *(int64_t*)(sp);                                       // 0x005b7d1c: ld $ra, 0($sp)
label_0x5b7d20:
    func_00554f80();  // 554f80                                 // 0x005b7d20: jal 0x554f80
    /* nop */                                                   // 0x005b7d24: nop 
    if (v0 != 0) goto label_0x5b7d3c;                           // 0x005b7d28: bnez $v0, 0x5b7d3c
    /* nop */                                                   // 0x005b7d2c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7d30: lw $v0, -0x5ddc($gp)
    func_00553690();  // 553690                                 // 0x005b7d34: jal 0x553690
    a0 = *(int32_t*)((v0) + 8);                                 // 0x005b7d38: lw $a0, 8($v0)
label_0x5b7d3c:
    ra = *(int64_t*)(sp);                                       // 0x005b7d3c: ld $ra, 0($sp)
label_0x5b7d40:
    return;                                                     // 0x005b7d40: jr $ra
    sp = sp + 0x10;                                             // 0x005b7d44: addiu $sp, $sp, 0x10
}