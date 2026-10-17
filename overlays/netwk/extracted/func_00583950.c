void func_00583950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = *(int32_t*)(a0);                                       // 0x00583950: lw $t9, 0($a0)
    t6 = a2 + -2;                                               // 0x00583954: addiu $t6, $a2, -2
    a2 = 0x5e << 16;                                            // 0x00583958: lui $a2, 0x5e
    t0 = 0x5e << 16;                                            // 0x0058395c: lui $t0, 0x5e
    t8 = 0;                                                     // 0x00583960: move $t8, $zero
    t7 = 0;                                                     // 0x00583964: move $t7, $zero
    t2 = 0x3d;                                                  // 0x00583968: addiu $t2, $zero, 0x3d
    t3 = 1;                                                     // 0x0058396c: addiu $t3, $zero, 1
    t1 = 0x22;                                                  // 0x00583970: addiu $t1, $zero, 0x22
    t4 = 2;                                                     // 0x00583974: addiu $t4, $zero, 2
    t5 = 3;                                                     // 0x00583978: addiu $t5, $zero, 3
    a2 = 0x005e31d0;  // a2 + 0x31d0                            // 0x0058397c: addiu $a2, $a2, 0x31d0
    goto label_0x583a44;                                        // 0x00583980: b 0x583a44
    t0 = 0x005e33d0;  // t0 + 0x33d0                            // 0x00583984: addiu $t0, $t0, 0x33d0
label_0x583988:
    if (at != 0) goto label_0x583a50;                           // 0x00583988: bnez $at, 0x583a50
    /* nop */                                                   // 0x0058398c: nop 
    if (t8 == t5) goto label_0x583a10;                          // 0x00583990: beq $t8, $t5, 0x583a10
    a3 = v1 & 0xff;                                             // 0x00583994: andi $a3, $v1, 0xff
    if (t8 == t4) goto label_0x5839e0;                          // 0x00583998: beq $t8, $t4, 0x5839e0
    /* nop */                                                   // 0x0058399c: nop 
    if (t8 == t3) goto label_0x5839c8;                          // 0x005839a0: beq $t8, $t3, 0x5839c8
    /* nop */                                                   // 0x005839a4: nop 
    if (t8 == 0) goto label_0x5839b8;                           // 0x005839a8: beqz $t8, 0x5839b8
    /* nop */                                                   // 0x005839ac: nop 
    goto label_0x583a44;                                        // 0x005839b0: b 0x583a44
    t9 = t9 + 1;                                                // 0x005839b4: addiu $t9, $t9, 1
label_0x5839b8:
    if (v1 != t2) goto label_0x583a50;                          // 0x005839b8: bne $v1, $t2, 0x583a50
    t8 = t3;                                                    // 0x005839bc: move $t8, $t3
    goto label_0x583a40;                                        // 0x005839c0: b 0x583a40
    /* nop */                                                   // 0x005839c4: nop 
label_0x5839c8:
    if (v1 != t1) goto label_0x5839d8;                          // 0x005839c8: bne $v1, $t1, 0x5839d8
    t8 = t5;                                                    // 0x005839cc: move $t8, $t5
    goto label_0x583a40;                                        // 0x005839d0: b 0x583a40
    t8 = t4;                                                    // 0x005839d4: move $t8, $t4
label_0x5839d8:
    goto label_0x583a48;                                        // 0x005839d8: b 0x583a48
    v1 = *(uint8_t*)(t9);                                       // 0x005839dc: lbu $v1, 0($t9)
label_0x5839e0:
    if (v1 != t1) goto label_0x5839f4;                          // 0x005839e0: bne $v1, $t1, 0x5839f4
    /* nop */                                                   // 0x005839e4: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005839e8: sb $zero, 0($a1)
    goto label_0x583a58;                                        // 0x005839ec: b 0x583a58
    *(uint32_t*)(a0) = t9;                                      // 0x005839f0: sw $t9, 0($a0)
label_0x5839f4:
    v1 = v1 & 0xff;                                             // 0x005839f4: andi $v1, $v1, 0xff
    t7 = t7 + 1;                                                // 0x005839f8: addiu $t7, $t7, 1
    v1 = t0 + v1;                                               // 0x005839fc: addu $v1, $t0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00583a00: lbu $v1, 0($v1)
    *(uint8_t*)(a1) = v1;                                       // 0x00583a04: sb $v1, 0($a1)
    goto label_0x583a40;                                        // 0x00583a08: b 0x583a40
    a1 = a1 + 1;                                                // 0x00583a0c: addiu $a1, $a1, 1
label_0x583a10:
    v1 = a2 + a3;                                               // 0x00583a10: addu $v1, $a2, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x00583a14: lbu $v1, 0($v1)
    v1 = v1 & 4;                                                // 0x00583a18: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x583a30;                           // 0x00583a1c: beqz $v1, 0x583a30
    v1 = t0 + a3;                                               // 0x00583a20: addu $v1, $t0, $a3
    *(uint8_t*)(a1) = 0;                                        // 0x00583a24: sb $zero, 0($a1)
    goto label_0x583a58;                                        // 0x00583a28: b 0x583a58
    *(uint32_t*)(a0) = t9;                                      // 0x00583a2c: sw $t9, 0($a0)
label_0x583a30:
    t7 = t7 + 1;                                                // 0x00583a30: addiu $t7, $t7, 1
    v1 = *(uint8_t*)(v1);                                       // 0x00583a34: lbu $v1, 0($v1)
    *(uint8_t*)(a1) = v1;                                       // 0x00583a38: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x00583a3c: addiu $a1, $a1, 1
label_0x583a40:
    t9 = t9 + 1;                                                // 0x00583a40: addiu $t9, $t9, 1
label_0x583a44:
    v1 = *(uint8_t*)(t9);                                       // 0x00583a44: lbu $v1, 0($t9)
label_0x583a48:
    if (v1 != 0) goto label_0x583988;                           // 0x00583a48: bnez $v1, 0x583988
    at = (t6 < t7) ? 1 : 0;                                     // 0x00583a4c: slt $at, $t6, $t7
label_0x583a50:
    *(uint8_t*)(a1) = 0;                                        // 0x00583a50: sb $zero, 0($a1)
    *(uint32_t*)(a0) = t9;                                      // 0x00583a54: sw $t9, 0($a0)
label_0x583a58:
    return;                                                     // 0x00583a58: jr $ra
}