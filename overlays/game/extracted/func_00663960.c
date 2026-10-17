void func_00663960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x36 << 16;                                            // 0x00663960: lui $v1, 0x36
    t0 = 0;                                                     // 0x00663964: move $t0, $zero
    goto label_0x6639c0;                                        // 0x00663968: b 0x6639c0
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x0066396c: addiu $v1, $v1, 0x2c70
label_0x663970:
    v0 = a2 << 4;                                               // 0x00663970: sll $v0, $a2, 4
    v0 = v0 - a2;                                               // 0x00663974: subu $v0, $v0, $a2
    a3 = v0 << 3;                                               // 0x00663978: sll $a3, $v0, 3
    a2 = v1 + a3;                                               // 0x0066397c: addu $a2, $v1, $a3
    v0 = *(uint16_t*)((a2) + 4);                                // 0x00663980: lhu $v0, 4($a2)
    if (a0 != v0) goto label_0x6639bc;                          // 0x00663984: bne $a0, $v0, 0x6639bc
    v0 = t0 + 1;                                                // 0x00663988: addiu $v0, $t0, 1
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x0066398c: lbu $v0, 3($a2)
    if (a1 != v0) goto label_0x6639b8;                          // 0x00663990: bne $a1, $v0, 0x6639b8
    /* nop */                                                   // 0x00663994: nop 
    v1 = 0x36 << 16;                                            // 0x00663998: lui $v1, 0x36
    v0 = 1;                                                     // 0x0066399c: addiu $v0, $zero, 1
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x006639a0: addiu $v1, $v1, 0x2c77
    a0 = v1 + a3;                                               // 0x006639a4: addu $a0, $v1, $a3
    v1 = *(uint8_t*)(a0);                                       // 0x006639a8: lbu $v1, 0($a0)
    v1 = v1 & 0xfe;                                             // 0x006639ac: andi $v1, $v1, 0xfe
    goto label_0x6639d4;                                        // 0x006639b0: b 0x6639d4
    *(uint8_t*)(a0) = v1;                                       // 0x006639b4: sb $v1, 0($a0)
label_0x6639b8:
    v0 = t0 + 1;                                                // 0x006639b8: addiu $v0, $t0, 1
label_0x6639bc:
    t0 = v0 & 0xff;                                             // 0x006639bc: andi $t0, $v0, 0xff
label_0x6639c0:
    v0 = t0 & 0xff;                                             // 0x006639c0: andi $v0, $t0, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x006639c4: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x663970;                           // 0x006639c8: bnez $v0, 0x663970
    a2 = t0 & 0xff;                                             // 0x006639cc: andi $a2, $t0, 0xff
    v0 = 0;                                                     // 0x006639d0: move $v0, $zero
label_0x6639d4:
    return;                                                     // 0x006639d4: jr $ra
}