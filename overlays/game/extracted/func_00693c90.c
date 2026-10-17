void func_00693c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x693cdc;                           // 0x00693c90: bnez $a0, 0x693cdc
    at = 0x76 << 16;                                            // 0x00693c94: lui $at, 0x76
    at = 0x76 << 16;                                            // 0x00693c98: lui $at, 0x76
    v0 = g_0075fb78;  // Global at 0x0075fb78                   // 0x00693c9c: lw $v0, -0x488($at)
    if (v0 == 0) goto label_0x693cbc;                           // 0x00693ca0: beqz $v0, 0x693cbc
    at = 0x76 << 16;                                            // 0x00693ca4: lui $at, 0x76
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x00693ca8: lbu $v0, 0xbb0($v0)
    if (v0 != a1) goto label_0x693cbc;                          // 0x00693cac: bne $v0, $a1, 0x693cbc
    /* nop */                                                   // 0x00693cb0: nop 
    goto label_0x693d24;                                        // 0x00693cb4: b 0x693d24
    v0 = 1;                                                     // 0x00693cb8: addiu $v0, $zero, 1
label_0x693cbc:
    v0 = g_0075fb74;  // Global at 0x0075fb74                   // 0x00693cbc: lw $v0, -0x48c($at)
    if (v0 == 0) goto label_0x693d20;                           // 0x00693cc0: beqz $v0, 0x693d20
    /* nop */                                                   // 0x00693cc4: nop 
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x00693cc8: lbu $v0, 0xbb0($v0)
    if (v0 != a1) goto label_0x693d20;                          // 0x00693ccc: bne $v0, $a1, 0x693d20
    /* nop */                                                   // 0x00693cd0: nop 
    goto label_0x693d24;                                        // 0x00693cd4: b 0x693d24
    v0 = 1;                                                     // 0x00693cd8: addiu $v0, $zero, 1
label_0x693cdc:
    v0 = g_0075fb78;  // Global at 0x0075fb78                   // 0x00693cdc: lw $v0, -0x488($at)
    if (v0 == 0) goto label_0x693cfc;                           // 0x00693ce0: beqz $v0, 0x693cfc
    /* nop */                                                   // 0x00693ce4: nop 
    v0 = *(uint16_t*)((v0) + 0xbc8);                            // 0x00693ce8: lhu $v0, 0xbc8($v0)
    if (v0 != a1) goto label_0x693cfc;                          // 0x00693cec: bne $v0, $a1, 0x693cfc
    /* nop */                                                   // 0x00693cf0: nop 
    goto label_0x693d24;                                        // 0x00693cf4: b 0x693d24
    v0 = 1;                                                     // 0x00693cf8: addiu $v0, $zero, 1
label_0x693cfc:
    at = 0x76 << 16;                                            // 0x00693cfc: lui $at, 0x76
    v0 = g_0075fb74;  // Global at 0x0075fb74                   // 0x00693d00: lw $v0, -0x48c($at)
    if (v0 == 0) goto label_0x693d20;                           // 0x00693d04: beqz $v0, 0x693d20
    /* nop */                                                   // 0x00693d08: nop 
    v0 = *(uint16_t*)((v0) + 0xbc8);                            // 0x00693d0c: lhu $v0, 0xbc8($v0)
    if (v0 != a1) goto label_0x693d20;                          // 0x00693d10: bne $v0, $a1, 0x693d20
    /* nop */                                                   // 0x00693d14: nop 
    goto label_0x693d24;                                        // 0x00693d18: b 0x693d24
    v0 = 1;                                                     // 0x00693d1c: addiu $v0, $zero, 1
label_0x693d20:
    v0 = 0;                                                     // 0x00693d20: move $v0, $zero
label_0x693d24:
    return;                                                     // 0x00693d24: jr $ra
}