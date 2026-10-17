void func_006beb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint16_t*)((a0) + 0x32c4);                           // 0x006beb40: lhu $a0, 0x32c4($a0)
    v0 = a0 & 1;                                                // 0x006beb44: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x6beb6c;                           // 0x006beb48: beqz $v0, 0x6beb6c
    v0 = a0 & 2;                                                // 0x006beb4c: andi $v0, $a0, 2
    v0 = *(uint8_t*)(a1);                                       // 0x006beb50: lbu $v0, 0($a1)
    v0 = v0 + -2;                                               // 0x006beb54: addiu $v0, $v0, -2
    if (v0 < 0) goto label_0x6beb68;                            // 0x006beb58: bltz $v0, 0x6beb68
    /* nop */                                                   // 0x006beb5c: nop 
    goto label_0x6bebe8;                                        // 0x006beb60: b 0x6bebe8
    *(uint8_t*)(a1) = v0;                                       // 0x006beb64: sb $v0, 0($a1)
label_0x6beb68:
    v0 = a0 & 2;                                                // 0x006beb68: andi $v0, $a0, 2
label_0x6beb6c:
    if (v0 == 0) goto label_0x6beb94;                           // 0x006beb6c: beqz $v0, 0x6beb94
    v0 = a0 & 8;                                                // 0x006beb70: andi $v0, $a0, 8
    v0 = *(uint8_t*)(a1);                                       // 0x006beb74: lbu $v0, 0($a1)
    v0 = v0 + 2;                                                // 0x006beb78: addiu $v0, $v0, 2
    at = (v0 < a2) ? 1 : 0;                                     // 0x006beb7c: slt $at, $v0, $a2
    if (at == 0) goto label_0x6beb90;                           // 0x006beb80: beqz $at, 0x6beb90
    /* nop */                                                   // 0x006beb84: nop 
    goto label_0x6bebe8;                                        // 0x006beb88: b 0x6bebe8
    *(uint8_t*)(a1) = v0;                                       // 0x006beb8c: sb $v0, 0($a1)
label_0x6beb90:
    v0 = a0 & 8;                                                // 0x006beb90: andi $v0, $a0, 8
label_0x6beb94:
    if (v0 == 0) goto label_0x6bebbc;                           // 0x006beb94: beqz $v0, 0x6bebbc
    v0 = a0 & 4;                                                // 0x006beb98: andi $v0, $a0, 4
    v1 = *(uint8_t*)(a1);                                       // 0x006beb9c: lbu $v1, 0($a1)
    v0 = a2 + -1;                                               // 0x006beba0: addiu $v0, $a2, -1
    at = (v1 < v0) ? 1 : 0;                                     // 0x006beba4: slt $at, $v1, $v0
    if (at == 0) goto label_0x6bebb8;                           // 0x006beba8: beqz $at, 0x6bebb8
    v0 = v1 + 1;                                                // 0x006bebac: addiu $v0, $v1, 1
    goto label_0x6bebe8;                                        // 0x006bebb0: b 0x6bebe8
    *(uint8_t*)(a1) = v0;                                       // 0x006bebb4: sb $v0, 0($a1)
label_0x6bebb8:
    v0 = a0 & 4;                                                // 0x006bebb8: andi $v0, $a0, 4
label_0x6bebbc:
    if (v0 == 0) goto label_0x6bebe0;                           // 0x006bebbc: beqz $v0, 0x6bebe0
    v0 = 0;                                                     // 0x006bebc0: move $v0, $zero
    v0 = *(uint8_t*)(a1);                                       // 0x006bebc4: lbu $v0, 0($a1)
    if (v0 <= 0) goto label_0x6bebdc;                           // 0x006bebc8: blez $v0, 0x6bebdc
    /* nop */                                                   // 0x006bebcc: nop 
    v0 = v0 + -1;                                               // 0x006bebd0: addiu $v0, $v0, -1
    goto label_0x6bebe8;                                        // 0x006bebd4: b 0x6bebe8
    *(uint8_t*)(a1) = v0;                                       // 0x006bebd8: sb $v0, 0($a1)
label_0x6bebdc:
    v0 = 0;                                                     // 0x006bebdc: move $v0, $zero
label_0x6bebe0:
    goto label_0x6bebec;                                        // 0x006bebe0: b 0x6bebec
    /* nop */                                                   // 0x006bebe4: nop 
label_0x6bebe8:
    v0 = 1;                                                     // 0x006bebe8: addiu $v0, $zero, 1
label_0x6bebec:
    return;                                                     // 0x006bebec: jr $ra
}