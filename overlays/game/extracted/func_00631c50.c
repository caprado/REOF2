void func_00631c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00631c50: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x631cd8;                           // 0x00631c54: bnez $v1, 0x631cd8
    /* nop */                                                   // 0x00631c58: nop 
    at = 0x49 << 16;                                            // 0x00631c5c: lui $at, 0x49
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x00631c60: lbu $a1, 3($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00631c64: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x631cd8;                          // 0x00631c68: bne $a1, $v1, 0x631cd8
    /* nop */                                                   // 0x00631c6c: nop 
    a2 = *(uint16_t*)((a0) + 0xcb8);                            // 0x00631c70: lhu $a2, 0xcb8($a0)
    v1 = 0x72 << 16;                                            // 0x00631c74: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00631c78: addiu $v1, $v1, 0x6f90
    a1 = a2 << 4;                                               // 0x00631c7c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00631c80: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00631c84: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00631c88: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00631c8c: lw $v1, 0($v1)
    v1 = v1 & 8;                                                // 0x00631c90: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x631cbc;                           // 0x00631c94: beqz $v1, 0x631cbc
    /* nop */                                                   // 0x00631c98: nop 
    v1 = *(uint8_t*)((a0) + 0xfca);                             // 0x00631c9c: lbu $v1, 0xfca($a0)
    at = (v1 < 0xff) ? 1 : 0;                                   // 0x00631ca0: slti $at, $v1, 0xff
    if (at == 0) goto label_0x631cd8;                           // 0x00631ca4: beqz $at, 0x631cd8
    /* nop */                                                   // 0x00631ca8: nop 
    v1 = v1 + 1;                                                // 0x00631cac: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xfca) = v1;                             // 0x00631cb0: sb $v1, 0xfca($a0)
    goto label_0x631cd8;                                        // 0x00631cb4: b 0x631cd8
    /* nop */                                                   // 0x00631cb8: nop 
label_0x631cbc:
    v1 = *(uint8_t*)((a0) + 0xc8c);                             // 0x00631cbc: lbu $v1, 0xc8c($a0)
    *(uint8_t*)((a0) + 0xc8f) = v1;                             // 0x00631cc0: sb $v1, 0xc8f($a0)
    v1 = *(uint16_t*)((a0) + 0xd96);                            // 0x00631cc4: lhu $v1, 0xd96($a0)
    v1 = v1 | 0x20;                                             // 0x00631cc8: ori $v1, $v1, 0x20
    *(uint16_t*)((a0) + 0xd96) = v1;                            // 0x00631ccc: sh $v1, 0xd96($a0)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00631cd0: lbu $v1, 3($a0)
    *(uint8_t*)((a0) + 0xda6) = v1;                             // 0x00631cd4: sb $v1, 0xda6($a0)
label_0x631cd8:
    return;                                                     // 0x00631cd8: jr $ra
}