void func_00687d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00687d20: lbu $v1, 8($a0)
    v0 = 3;                                                     // 0x00687d24: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x687d38;                          // 0x00687d28: beq $v1, $v0, 0x687d38
    v0 = 0;                                                     // 0x00687d2c: move $v0, $zero
    goto label_0x687d90;                                        // 0x00687d30: b 0x687d90
    /* nop */                                                   // 0x00687d34: nop 
label_0x687d38:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00687d38: lbu $v1, 9($a0)
    v0 = 1;                                                     // 0x00687d3c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x687d60;                          // 0x00687d40: beq $v1, $v0, 0x687d60
    /* nop */                                                   // 0x00687d44: nop 
    if (v1 == 0) goto label_0x687d58;                           // 0x00687d48: beqz $v1, 0x687d58
    v0 = 0;                                                     // 0x00687d4c: move $v0, $zero
    goto label_0x687d68;                                        // 0x00687d50: b 0x687d68
    v0 = 0;                                                     // 0x00687d54: move $v0, $zero
label_0x687d58:
    goto label_0x687d74;                                        // 0x00687d58: b 0x687d74
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x00687d5c: lbu $v1, 0x140($a0)
label_0x687d60:
    goto label_0x687d70;                                        // 0x00687d60: b 0x687d70
    v0 = v0 & 0xff;                                             // 0x00687d64: andi $v0, $v0, 0xff
label_0x687d68:
    goto label_0x687d90;                                        // 0x00687d68: b 0x687d90
    /* nop */                                                   // 0x00687d6c: nop 
label_0x687d70:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x00687d70: lbu $v1, 0x140($a0)
label_0x687d74:
    v0 = v0 & 0xff;                                             // 0x00687d74: andi $v0, $v0, 0xff
    at = (v0 < v1) ? 1 : 0;                                     // 0x00687d78: slt $at, $v0, $v1
    if (at == 0) goto label_0x687d8c;                           // 0x00687d7c: beqz $at, 0x687d8c
    /* nop */                                                   // 0x00687d80: nop 
    goto label_0x687d90;                                        // 0x00687d84: b 0x687d90
    v0 = 1;                                                     // 0x00687d88: addiu $v0, $zero, 1
label_0x687d8c:
    v0 = 0;                                                     // 0x00687d8c: move $v0, $zero
label_0x687d90:
    return;                                                     // 0x00687d90: jr $ra
}