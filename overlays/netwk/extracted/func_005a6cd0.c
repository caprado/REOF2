void func_005a6cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005a6cd0: lb $v1, 4($a0)
    a1 = 1;                                                     // 0x005a6cd4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a6d00;                          // 0x005a6cd8: beq $v1, $a1, 0x5a6d00
    /* nop */                                                   // 0x005a6cdc: nop 
    if (v1 == 0) goto label_0x5a6cf0;                           // 0x005a6ce0: beqz $v1, 0x5a6cf0
    /* nop */                                                   // 0x005a6ce4: nop 
    goto label_0x5a6d60;                                        // 0x005a6ce8: b 0x5a6d60
    /* nop */                                                   // 0x005a6cec: nop 
label_0x5a6cf0:
    v1 = v1 + 1;                                                // 0x005a6cf0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005a6cf4: sb $v1, 4($a0)
    *(uint8_t*)(a0) = a1;                                       // 0x005a6cf8: sb $a1, 0($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005a6cfc: sb $a1, 1($a0)
label_0x5a6d00:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005a6d00: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5a6d34;                           // 0x005a6d04: bnez $v1, 0x5a6d34
    v1 = 0x10c;                                                 // 0x005a6d08: addiu $v1, $zero, 0x10c
    at = 0x63 << 16;                                            // 0x005a6d0c: lui $at, 0x63
    v1 = g_0062d880;  // Global at 0x0062d880                   // 0x005a6d10: lbu $v1, -0x2780($at)
    if (v1 == 0) goto label_0x5a6d24;                           // 0x005a6d14: beqz $v1, 0x5a6d24
    v1 = 1;                                                     // 0x005a6d18: addiu $v1, $zero, 1
    goto label_0x5a6d28;                                        // 0x005a6d1c: b 0x5a6d28
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a6d20: sb $zero, 1($a0)
label_0x5a6d24:
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005a6d24: sb $v1, 1($a0)
label_0x5a6d28:
    v1 = 0x10b;                                                 // 0x005a6d28: addiu $v1, $zero, 0x10b
    goto label_0x5a6d38;                                        // 0x005a6d2c: b 0x5a6d38
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005a6d30: sh $v1, 0x22($a0)
label_0x5a6d34:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005a6d34: sh $v1, 0x22($a0)
label_0x5a6d38:
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005a6d38: lb $a2, 3($a0)
    v1 = 0x140;                                                 // 0x005a6d3c: addiu $v1, $zero, 0x140
    a1 = a2 << 1;                                               // 0x005a6d40: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005a6d44: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005a6d48: sll $a1, $a1, 2
    a1 = a1 + a2;                                               // 0x005a6d4c: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x005a6d50: sll $a1, $a1, 3
    a1 = a1 + 0x18;                                             // 0x005a6d54: addiu $a1, $a1, 0x18
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005a6d58: sh $a1, 0x26($a0)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005a6d5c: sh $v1, 0x28($a0)
label_0x5a6d60:
    return;                                                     // 0x005a6d60: jr $ra
}