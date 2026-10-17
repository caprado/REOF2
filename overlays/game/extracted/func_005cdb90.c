void func_005cdb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005cdb90: lw $a2, -0x6144($gp)
    goto label_0x5cdbdc;                                        // 0x005cdb94: b 0x5cdbdc
    a1 = 0;                                                     // 0x005cdb98: move $a1, $zero
label_0x5cdb9c:
    v0 = *(int8_t*)(a2);                                        // 0x005cdb9c: lb $v0, 0($a2)
    if (v0 == 0) goto label_0x5cdbd8;                           // 0x005cdba0: beqz $v0, 0x5cdbd8
    /* nop */                                                   // 0x005cdba4: nop 
    v0 = *(int8_t*)((a2) + 1);                                  // 0x005cdba8: lb $v0, 1($a2)
    if (v0 == 0) goto label_0x5cdbd8;                           // 0x005cdbac: beqz $v0, 0x5cdbd8
    /* nop */                                                   // 0x005cdbb0: nop 
    v0 = *(int32_t*)((a2) + 0xcb0);                             // 0x005cdbb4: lw $v0, 0xcb0($a2)
    v0 = v0 & 1;                                                // 0x005cdbb8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5cdbd8;                           // 0x005cdbbc: bnez $v0, 0x5cdbd8
    /* nop */                                                   // 0x005cdbc0: nop 
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x005cdbc4: lbu $v1, 3($a2)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cdbc8: lw $v0, 4($a0)
    if (v1 != v0) goto label_0x5cdbd8;                          // 0x005cdbcc: bne $v1, $v0, 0x5cdbd8
    /* nop */                                                   // 0x005cdbd0: nop 
    a1 = 1;                                                     // 0x005cdbd4: addiu $a1, $zero, 1
label_0x5cdbd8:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x005cdbd8: lw $a2, 0x1c($a2)
label_0x5cdbdc:
    if (a2 != 0) goto label_0x5cdb9c;                           // 0x005cdbdc: bnez $a2, 0x5cdb9c
    /* nop */                                                   // 0x005cdbe0: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cdbe4: lbu $v0, 1($a0)
    if (v0 != 0) goto label_0x5cdbf8;                           // 0x005cdbe8: bnez $v0, 0x5cdbf8
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x005cdbec: sltu $v0, $zero, $a1
    goto label_0x5cdbfc;                                        // 0x005cdbf0: b 0x5cdbfc
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x005cdbf4: sltu $v0, $zero, $a1
label_0x5cdbf8:
    v0 = v0 ^ 1;                                                // 0x005cdbf8: xori $v0, $v0, 1
label_0x5cdbfc:
    return;                                                     // 0x005cdbfc: jr $ra
}