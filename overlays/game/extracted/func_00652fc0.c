void func_00652fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = 0x75 << 16;                                            // 0x00652fc0: lui $t2, 0x75
    t3 = 0;                                                     // 0x00652fc4: move $t3, $zero
    goto label_0x6530e0;                                        // 0x00652fc8: b 0x6530e0
    t2 = 0x00757270;  // t2 + 0x7270                            // 0x00652fcc: addiu $t2, $t2, 0x7270
label_0x652fd0:
    t0 = t2 + v1;                                               // 0x00652fd0: addu $t0, $t2, $v1
    t1 = *(uint8_t*)(t0);                                       // 0x00652fd4: lbu $t1, 0($t0)
    if (t1 != 0) goto label_0x6530dc;                           // 0x00652fd8: bnez $t1, 0x6530dc
    /* nop */                                                   // 0x00652fdc: nop 
    t3 = g_0024b174;  // Global at 0x0024b174 (gp-0x5f7c)       // 0x00652fe0: lw $t3, -0x5f7c($gp)
    t1 = 0x75 << 16;                                            // 0x00652fe4: lui $t1, 0x75
    t4 = a1 & 0xffff;                                           // 0x00652fe8: andi $t4, $a1, 0xffff
    t5 = 0;                                                     // 0x00652fec: move $t5, $zero
    goto label_0x653028;                                        // 0x00652ff0: b 0x653028
    t1 = 0x00757230;  // t1 + 0x7230                            // 0x00652ff4: addiu $t1, $t1, 0x7230
label_0x652ff8:
    t2 = t1 + a1;                                               // 0x00652ff8: addu $t2, $t1, $a1
    a1 = *(int32_t*)((t2) + 4);                                 // 0x00652ffc: lw $a1, 4($t2)
    if (a1 != a0) goto label_0x653024;                          // 0x00653000: bne $a1, $a0, 0x653024
    /* nop */                                                   // 0x00653004: nop 
    a1 = *(uint8_t*)(t2);                                       // 0x00653008: lbu $a1, 0($t2)
    if (t4 != a1) goto label_0x653024;                          // 0x0065300c: bne $t4, $a1, 0x653024
    a1 = 0x75 << 16;                                            // 0x00653010: lui $a1, 0x75
    a1 = 0x00757272;  // a1 + 0x7272                            // 0x00653014: addiu $a1, $a1, 0x7272
    a1 = a1 + v1;                                               // 0x00653018: addu $a1, $a1, $v1
    goto label_0x653034;                                        // 0x0065301c: b 0x653034
    *(uint8_t*)(a1) = t5;                                       // 0x00653020: sb $t5, 0($a1)
label_0x653024:
    t5 = t5 + 1;                                                // 0x00653024: addiu $t5, $t5, 1
label_0x653028:
    a1 = (t5 < t3) ? 1 : 0;                                     // 0x00653028: slt $a1, $t5, $t3
    if (a1 != 0) goto label_0x652ff8;                           // 0x0065302c: bnez $a1, 0x652ff8
    a1 = t5 << 3;                                               // 0x00653030: sll $a1, $t5, 3
label_0x653034:
    t2 = g_0024b170;  // Global at 0x0024b170 (gp-0x5f80)       // 0x00653034: lw $t2, -0x5f80($gp)
    t4 = a2 & 0xffff;                                           // 0x00653038: andi $t4, $a2, 0xffff
    t3 = a3 & 0xffff;                                           // 0x0065303c: andi $t3, $a3, 0xffff
    a2 = 0x75 << 16;                                            // 0x00653040: lui $a2, 0x75
    a3 = 0;                                                     // 0x00653044: move $a3, $zero
    goto label_0x6530a4;                                        // 0x00653048: b 0x6530a4
    a2 = 0x00757130;  // a2 + 0x7130                            // 0x0065304c: addiu $a2, $a2, 0x7130
label_0x653050:
    t1 = a2 + a1;                                               // 0x00653050: addu $t1, $a2, $a1
    a1 = *(uint16_t*)((t1) + 4);                                // 0x00653054: lhu $a1, 4($t1)
    if (t4 != a1) goto label_0x6530a0;                          // 0x00653058: bne $t4, $a1, 0x6530a0
    /* nop */                                                   // 0x0065305c: nop 
    a1 = *(uint16_t*)((t1) + 6);                                // 0x00653060: lhu $a1, 6($t1)
    if (t3 != a1) goto label_0x6530a0;                          // 0x00653064: bne $t3, $a1, 0x6530a0
    /* nop */                                                   // 0x00653068: nop 
    t1 = *(int32_t*)(t1);                                       // 0x0065306c: lw $t1, 0($t1)
    t2 = 0;                                                     // 0x00653070: move $t2, $zero
label_0x653074:
    a2 = t2 << 2;                                               // 0x00653074: sll $a2, $t2, 2
    a1 = t1 + a2;                                               // 0x00653078: addu $a1, $t1, $a2
    t2 = t2 + 1;                                                // 0x0065307c: addiu $t2, $t2, 1
    a3 = *(int32_t*)(a1);                                       // 0x00653080: lw $a3, 0($a1)
    a2 = t0 + a2;                                               // 0x00653084: addu $a2, $t0, $a2
    a3 = t1 + a3;                                               // 0x00653088: addu $a3, $t1, $a3
    a1 = (t2 < 5) ? 1 : 0;                                      // 0x0065308c: slti $a1, $t2, 5
    if (a1 != 0) goto label_0x653074;                           // 0x00653090: bnez $a1, 0x653074
    *(uint32_t*)((a2) + 8) = a3;                                // 0x00653094: sw $a3, 8($a2)
    goto label_0x6530b0;                                        // 0x00653098: b 0x6530b0
    /* nop */                                                   // 0x0065309c: nop 
label_0x6530a0:
    a3 = a3 + 1;                                                // 0x006530a0: addiu $a3, $a3, 1
label_0x6530a4:
    a1 = (a3 < t2) ? 1 : 0;                                     // 0x006530a4: slt $a1, $a3, $t2
    if (a1 != 0) goto label_0x653050;                           // 0x006530a8: bnez $a1, 0x653050
    a1 = a3 << 3;                                               // 0x006530ac: sll $a1, $a3, 3
label_0x6530b0:
    a1 = 0x75 << 16;                                            // 0x006530b0: lui $a1, 0x75
    a2 = 1;                                                     // 0x006530b4: addiu $a2, $zero, 1
    a1 = 0x0075728c;  // a1 + 0x728c                            // 0x006530b8: addiu $a1, $a1, 0x728c
    *(uint8_t*)(t0) = a2;                                       // 0x006530bc: sb $a2, 0($t0)
    a1 = a1 + v1;                                               // 0x006530c0: addu $a1, $a1, $v1
    *(uint32_t*)(a1) = 0;                                       // 0x006530c4: sw $zero, 0($a1)
    a1 = 0x75 << 16;                                            // 0x006530c8: lui $a1, 0x75
    a1 = 0x00757274;  // a1 + 0x7274                            // 0x006530cc: addiu $a1, $a1, 0x7274
    v1 = a1 + v1;                                               // 0x006530d0: addu $v1, $a1, $v1
    goto label_0x6530ec;                                        // 0x006530d4: b 0x6530ec
    *(uint32_t*)(v1) = a0;                                      // 0x006530d8: sw $a0, 0($v1)
label_0x6530dc:
    t3 = t3 + 1;                                                // 0x006530dc: addiu $t3, $t3, 1
label_0x6530e0:
    v1 = (t3 < 8) ? 1 : 0;                                      // 0x006530e0: slti $v1, $t3, 8
    if (v1 != 0) goto label_0x652fd0;                           // 0x006530e4: bnez $v1, 0x652fd0
    v1 = t3 << 5;                                               // 0x006530e8: sll $v1, $t3, 5
label_0x6530ec:
    return;                                                     // 0x006530ec: jr $ra
}