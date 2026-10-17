void func_0054b990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x250;                                           // 0x0054b990: addiu $sp, $sp, -0x250
    v0 = 2;                                                     // 0x0054b994: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054b998: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054b99c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b9a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054b9a4: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x80);                              // 0x0054b9a8: lw $v1, 0x80($a0)
    if (v1 == v0) goto label_0x54b9e8;                          // 0x0054b9ac: beq $v1, $v0, 0x54b9e8
    s2 = a0;                                                    // 0x0054b9b0: move $s2, $a0
    v0 = 1;                                                     // 0x0054b9b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b9c8;                          // 0x0054b9b8: beq $v1, $v0, 0x54b9c8
    a0 = 0x56 << 16;                                            // 0x0054b9bc: lui $a0, 0x56
    goto label_0x54bbfc;                                        // 0x0054b9c0: b 0x54bbfc
    v0 = 0x8080 << 16;                                          // 0x0054b9c4: lui $v0, 0x8080
label_0x54b9c8:
    a1 = 0x56 << 16;                                            // 0x0054b9c8: lui $a1, 0x56
    a0 = 0x00565b60;  // a0 + 0x5b60                            // 0x0054b9cc: addiu $a0, $a0, 0x5b60
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b9d0: addiu $a1, $a1, 0x5540
    a2 = 9;                                                     // 0x0054b9d4: addiu $a2, $zero, 9
    func_0054bdb0();  // 54bdb0                                 // 0x0054b9d8: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b9dc: addiu $a3, $zero, -1
    goto label_0x54bbf8;                                        // 0x0054b9e0: b 0x54bbf8
    /* nop */                                                   // 0x0054b9e4: nop 
label_0x54b9e8:
    a0 = 0x56 << 16;                                            // 0x0054b9e8: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b9ec: lui $a1, 0x56
    a0 = 0x00565b60;  // a0 + 0x5b60                            // 0x0054b9f0: addiu $a0, $a0, 0x5b60
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b9f4: addiu $a1, $a1, 0x5540
    a2 = 9;                                                     // 0x0054b9f8: addiu $a2, $zero, 9
    func_0054bdb0();  // 54bdb0                                 // 0x0054b9fc: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054ba00: addiu $a3, $zero, -1
    a1 = 0x56 << 16;                                            // 0x0054ba04: lui $a1, 0x56
    a0 = sp + 0x240;                                            // 0x0054ba08: addiu $a0, $sp, 0x240
    a1 = 0x00565c32;  // a1 + 0x5c32                            // 0x0054ba0c: addiu $a1, $a1, 0x5c32
    v1 = 7;                                                     // 0x0054ba10: addiu $v1, $zero, 7
label_0x54ba14:
    v0 = *(int16_t*)(a1);                                       // 0x0054ba14: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054ba18: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054ba1c: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054ba20: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054ba24: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54ba14;                            // 0x0054ba28: bgtz $v1, 0x54ba14
    /* nop */                                                   // 0x0054ba2c: nop 
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x0054ba30: lw $v0, 0x14($s2)
    if (v0 == 0) goto label_0x54ba48;                           // 0x0054ba34: beqz $v0, 0x54ba48
    a1 = 0x56 << 16;                                            // 0x0054ba38: lui $a1, 0x56
    v0 = *(int16_t*)((sp) + 0x246);                             // 0x0054ba3c: lh $v0, 0x246($sp)
    v0 = v0 + 0x80;                                             // 0x0054ba40: addiu $v0, $v0, 0x80
    *(uint16_t*)((sp) + 0x246) = v0;                            // 0x0054ba44: sh $v0, 0x246($sp)
label_0x54ba48:
    a0 = sp + 0x240;                                            // 0x0054ba48: addiu $a0, $sp, 0x240
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054ba4c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054ba50: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054ba54: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054ba58: addiu $a3, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0054ba5c: jal 0x1b5010
    a0 = -2;                                                    // 0x0054ba60: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0054ba64: jal 0x1b5040
    a0 = 0;                                                     // 0x0054ba68: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054ba6c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054ba70: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054ba74: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054ba78: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0054ba7c: addiu $a0, $zero, 0x14
    s1 = 0x57 << 16;                                            // 0x0054ba80: lui $s1, 0x57
    s1 = 0x00568498;  // s1 + -0x7b68                           // 0x0054ba84: addiu $s1, $s1, -0x7b68
    func_001b6150();  // 1b6150                                 // 0x0054ba88: jal 0x1b6150
    a0 = g_00568498;  // Global at 0x00568498                   // 0x0054ba8c: lw $a0, 0($s1)
    v1 = v0 << 2;                                               // 0x0054ba90: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0054ba94: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0054ba98: sll $v0, $v0, 2
    if (v0 >= 0) goto label_0x54baac;                           // 0x0054ba9c: bgez $v0, 0x54baac
    v1 = v0 >> 1;                                               // 0x0054baa0: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054baa4: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054baa8: sra $v1, $v0, 1
label_0x54baac:
    v0 = 0x280;                                                 // 0x0054baac: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x0054bab0: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x54bac4;                           // 0x0054bab4: bgez $v0, 0x54bac4
    a0 = v0 >> 1;                                               // 0x0054bab8: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0054babc: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0054bac0: sra $a0, $v0, 1
label_0x54bac4:
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bac4: jal 0x1b4ff0
    a1 = 0xe6;                                                  // 0x0054bac8: addiu $a1, $zero, 0xe6
    func_001b5090();  // 1b5090                                 // 0x0054bacc: jal 0x1b5090
    a0 = g_00568498;  // Global at 0x00568498                   // 0x0054bad0: lw $a0, 0($s1)
    s1 = 0x57 << 16;                                            // 0x0054bad4: lui $s1, 0x57
    a0 = 0xee;                                                  // 0x0054bad8: addiu $a0, $zero, 0xee
    a1 = 0xfa;                                                  // 0x0054badc: addiu $a1, $zero, 0xfa
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bae0: jal 0x1b4ff0
    s1 = 0x0056848c;  // s1 + -0x7b74                           // 0x0054bae4: addiu $s1, $s1, -0x7b74
    func_001b5090();  // 1b5090                                 // 0x0054bae8: jal 0x1b5090
    a0 = g_0056848c;  // Global at 0x0056848c                   // 0x0054baec: lw $a0, 0($s1)
    a0 = 0x16e;                                                 // 0x0054baf0: addiu $a0, $zero, 0x16e
    func_001b4ff0();  // 1b4ff0                                 // 0x0054baf4: jal 0x1b4ff0
    a1 = 0xfa;                                                  // 0x0054baf8: addiu $a1, $zero, 0xfa
    func_001b5090();  // 1b5090                                 // 0x0054bafc: jal 0x1b5090
    a0 = g_00568490;  // Global at 0x00568490                   // 0x0054bb00: lw $a0, 4($s1)
    func_001b4fd0();  // 1b4fd0                                 // 0x0054bb04: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x0054bb08: addiu $a0, $zero, 0x10
    s1 = s2 + 0xb0;                                             // 0x0054bb0c: addiu $s1, $s2, 0xb0
    func_001b6150();  // 1b6150                                 // 0x0054bb10: jal 0x1b6150
    a0 = s1;                                                    // 0x0054bb14: move $a0, $s1
    if (v0 == 0) goto label_0x54bb44;                           // 0x0054bb18: beqz $v0, 0x54bb44
    /* nop */                                                   // 0x0054bb1c: nop 
    v0 = 0x8000 << 16;                                          // 0x0054bb20: lui $v0, 0x8000
    s0 = 0xa8;                                                  // 0x0054bb24: addiu $s0, $zero, 0xa8
    func_001b5050();  // 1b5050                                 // 0x0054bb28: jal 0x1b5050
    a0 = 0x80008000;  // v0 | 0x8000                            // 0x0054bb2c: ori $a0, $v0, 0x8000
    a0 = 0x6e;                                                  // 0x0054bb30: addiu $a0, $zero, 0x6e
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bb34: jal 0x1b4ff0
    a1 = s0;                                                    // 0x0054bb38: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x0054bb3c: jal 0x1b5090
    a0 = s1;                                                    // 0x0054bb40: move $a0, $s1
label_0x54bb44:
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x0054bb44: lw $v1, 0x10($s2)
    v0 = 1;                                                     // 0x0054bb48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54bb9c;                          // 0x0054bb4c: beq $v1, $v0, 0x54bb9c
    a0 = 0x14;                                                  // 0x0054bb50: addiu $a0, $zero, 0x14
    s1 = s2 + 0x1b0;                                            // 0x0054bb54: addiu $s1, $s2, 0x1b0
    func_001b6150();  // 1b6150                                 // 0x0054bb58: jal 0x1b6150
    a0 = s1;                                                    // 0x0054bb5c: move $a0, $s1
    if (v0 == 0) goto label_0x54bb98;                           // 0x0054bb60: beqz $v0, 0x54bb98
    /* nop */                                                   // 0x0054bb64: nop 
    v0 = 0x8000 << 16;                                          // 0x0054bb68: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x0054bb6c: jal 0x1b5050
    a0 = 0x80008000;  // v0 | 0x8000                            // 0x0054bb70: ori $a0, $v0, 0x8000
    v0 = (int64_t)s0 << 0x30;                                   // 0x0054bb74: dsll32 $v0, $s0, 0x10
    a0 = 0x6e;                                                  // 0x0054bb78: addiu $a0, $zero, 0x6e
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0054bb7c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x10;                                             // 0x0054bb80: addiu $v0, $v0, 0x10
    a1 = (int64_t)v0 << 0x30;                                   // 0x0054bb84: dsll32 $a1, $v0, 0x10
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bb88: jal 0x1b4ff0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0054bb8c: dsra32 $a1, $a1, 0x10
    func_001b5090();  // 1b5090                                 // 0x0054bb90: jal 0x1b5090
    a0 = s1;                                                    // 0x0054bb94: move $a0, $s1
label_0x54bb98:
    a0 = 0x14;                                                  // 0x0054bb98: addiu $a0, $zero, 0x14
label_0x54bb9c:
    func_001b4fd0();  // 1b4fd0                                 // 0x0054bb9c: jal 0x1b4fd0
    /* nop */                                                   // 0x0054bba0: nop 
    a0 = 0x1e0;                                                 // 0x0054bba4: addiu $a0, $zero, 0x1e0
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bba8: jal 0x1b4ff0
    a1 = 0xa8;                                                  // 0x0054bbac: addiu $a1, $zero, 0xa8
    at = 0x57 << 16;                                            // 0x0054bbb0: lui $at, 0x57
    func_001b5090();  // 1b5090                                 // 0x0054bbb4: jal 0x1b5090
    a0 = g_005684b4;  // Global at 0x005684b4                   // 0x0054bbb8: lw $a0, -0x7b4c($at)
    a2 = *(int32_t*)((s2) + 0x2b0);                             // 0x0054bbbc: lw $a2, 0x2b0($s2)
    if (a2 > 0) goto label_0x54bbcc;                            // 0x0054bbc0: bgtz $a2, 0x54bbcc
    a1 = 0x57 << 16;                                            // 0x0054bbc4: lui $a1, 0x57
    a2 = 0;                                                     // 0x0054bbc8: move $a2, $zero
label_0x54bbcc:
    a0 = sp + 0x140;                                            // 0x0054bbcc: addiu $a0, $sp, 0x140
    func_0010a4d8();  // 10a4d8                                 // 0x0054bbd0: jal 0x10a4d8
    a1 = 0x0056bf60;  // a1 + -0x40a0                           // 0x0054bbd4: addiu $a1, $a1, -0x40a0
    a0 = sp + 0x140;                                            // 0x0054bbd8: addiu $a0, $sp, 0x140
    func_001c2590();  // 1c2590                                 // 0x0054bbdc: jal 0x1c2590
    a1 = sp + 0x40;                                             // 0x0054bbe0: addiu $a1, $sp, 0x40
    a0 = 0x140;                                                 // 0x0054bbe4: addiu $a0, $zero, 0x140
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bbe8: jal 0x1b4ff0
    a1 = 0xa8;                                                  // 0x0054bbec: addiu $a1, $zero, 0xa8
    func_001b5090();  // 1b5090                                 // 0x0054bbf0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054bbf4: addiu $a0, $sp, 0x40
label_0x54bbf8:
    v0 = 0x8080 << 16;                                          // 0x0054bbf8: lui $v0, 0x8080
label_0x54bbfc:
    func_001b5050();  // 1b5050                                 // 0x0054bbfc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054bc00: ori $a0, $v0, 0x8080
    v1 = *(int32_t*)((s2) + 0x84);                              // 0x0054bc04: lw $v1, 0x84($s2)
    if (v1 == 0) goto label_0x54bc40;                           // 0x0054bc08: beqz $v1, 0x54bc40
    a0 = 0x56 << 16;                                            // 0x0054bc0c: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054bc10: lui $a1, 0x56
    a0 = 0x00565bde;  // a0 + 0x5bde                            // 0x0054bc14: addiu $a0, $a0, 0x5bde
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054bc18: addiu $a1, $a1, 0x5540
    a2 = 6;                                                     // 0x0054bc1c: addiu $a2, $zero, 6
    func_0054bdb0();  // 54bdb0                                 // 0x0054bc20: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054bc24: addiu $a3, $zero, -1
    a0 = 0x148;                                                 // 0x0054bc28: addiu $a0, $zero, 0x148
    func_001b4ff0();  // 1b4ff0                                 // 0x0054bc2c: jal 0x1b4ff0
    a1 = 0x114;                                                 // 0x0054bc30: addiu $a1, $zero, 0x114
    at = 0x57 << 16;                                            // 0x0054bc34: lui $at, 0x57
    func_001b5090();  // 1b5090                                 // 0x0054bc38: jal 0x1b5090
    a0 = g_00568484;  // Global at 0x00568484                   // 0x0054bc3c: lw $a0, -0x7b7c($at)
label_0x54bc40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054bc40: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054bc44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054bc48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054bc4c: lq $s0, 0($sp)
    return;                                                     // 0x0054bc50: jr $ra
    sp = sp + 0x250;                                            // 0x0054bc54: addiu $sp, $sp, 0x250
}