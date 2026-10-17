void func_00705cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x705d60;                           // 0x00705cd8: beqz $a1, 0x705d60
    a3 = 0;                                                     // 0x00705cdc: move $a3, $zero
    t4 = 0x20;                                                  // 0x00705ce0: addiu $t4, $zero, 0x20
    t3 = 0x2a;                                                  // 0x00705ce4: addiu $t3, $zero, 0x2a
    t2 = 0x3d;                                                  // 0x00705ce8: addiu $t2, $zero, 0x3d
    t1 = 0x3f;                                                  // 0x00705cec: addiu $t1, $zero, 0x3f
    v0 = a0 + a3;                                               // 0x00705cf0: addu $v0, $a0, $a3
    /* nop */                                                   // 0x00705cf4: nop 
label_0x705cf8:
    a3 = a3 + 1;                                                // 0x00705cf8: addiu $a3, $a3, 1
    a2 = *(uint8_t*)(v0);                                       // 0x00705cfc: lbu $a2, 0($v0)
    t0 = ((unsigned)a3 < (unsigned)a1) ? 1 : 0;                 // 0x00705d00: sltu $t0, $a3, $a1
    v0 = a2 + 0xbf;                                             // 0x00705d04: addiu $v0, $a2, 0xbf
    v1 = a2 + 0x9f;                                             // 0x00705d08: addiu $v1, $a2, 0x9f
    v0 = v0 & 0xff;                                             // 0x00705d0c: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x00705d10: andi $v1, $v1, 0xff
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x00705d14: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x705d58;                           // 0x00705d18: bnez $v0, 0x705d58
    v1 = ((unsigned)v1 < (unsigned)0x1a) ? 1 : 0;               // 0x00705d1c: sltiu $v1, $v1, 0x1a
    if (v1 != 0) goto label_0x705d58;                           // 0x00705d20: bnez $v1, 0x705d58
    /* nop */                                                   // 0x00705d24: nop 
    if (a2 == t4) goto label_0x705d58;                          // 0x00705d28: beq $a2, $t4, 0x705d58
    v0 = a2 + 0xd9;                                             // 0x00705d2c: addiu $v0, $a2, 0xd9
    v0 = v0 & 0xff;                                             // 0x00705d30: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0x14) ? 1 : 0;               // 0x00705d34: sltiu $v0, $v0, 0x14
    if (v0 == 0) goto label_0x705d48;                           // 0x00705d38: beqz $v0, 0x705d48
    /* nop */                                                   // 0x00705d3c: nop 
    if (a2 != t3) goto label_0x705d58;                          // 0x00705d40: bne $a2, $t3, 0x705d58
    /* nop */                                                   // 0x00705d44: nop 
label_0x705d48:
    if (a2 == t2) goto label_0x705d58;                          // 0x00705d48: beq $a2, $t2, 0x705d58
    /* nop */                                                   // 0x00705d4c: nop 
    if (a2 != t1) goto label_0x705d64;                          // 0x00705d50: bne $a2, $t1, 0x705d64
    v0 = 0;                                                     // 0x00705d54: move $v0, $zero
label_0x705d58:
    if (t0 != 0) { v0 = a0 + a3; goto label_0x705cf8; }         // 0x00705d58: bnezl $t0, 0x705cf8
    /* (delay slot executed only when the branch above is taken) */  // 0x00705d5c: addu $v0, $a0, $a3
label_0x705d60:
    v0 = 1;                                                     // 0x00705d60: addiu $v0, $zero, 1
label_0x705d64:
    return;                                                     // 0x00705d64: jr $ra
}