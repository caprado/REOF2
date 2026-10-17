void func_006d2f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)(a1);                                       // 0x006d2f40: lbu $a3, 0($a1)
    t2 = 0x70 << 16;                                            // 0x006d2f44: lui $t2, 0x70
    t0 = 0x00705980;  // t2 + 0x5980                            // 0x006d2f48: addiu $t0, $t2, 0x5980
    t1 = a0;                                                    // 0x006d2f4c: move $t1, $a0
    v0 = a3 & 0x7f;                                             // 0x006d2f50: andi $v0, $a3, 0x7f
    t5 = 0;                                                     // 0x006d2f54: move $t5, $zero
    v0 = v0 + t0;                                               // 0x006d2f58: addu $v0, $v0, $t0
    goto label_0x6d2f78;                                        // 0x006d2f5c: b 0x6d2f78
    a0 = 0xe0;                                                  // 0x006d2f60: addiu $a0, $zero, 0xe0
    /* nop */                                                   // 0x006d2f64: nop 
label_0x6d2f68:
    a2 = a2 + -1;                                               // 0x006d2f68: addiu $a2, $a2, -1
    a3 = *(uint8_t*)(a1);                                       // 0x006d2f6c: lbu $a3, 0($a1)
    v0 = a3 & 0x7f;                                             // 0x006d2f70: andi $v0, $a3, 0x7f
    v0 = v0 + t0;                                               // 0x006d2f74: addu $v0, $v0, $t0
label_0x6d2f78:
    v1 = *(uint8_t*)(v0);                                       // 0x006d2f78: lbu $v1, 0($v0)
    if (v1 != a0) goto label_0x6d2f90;                          // 0x006d2f7c: bne $v1, $a0, 0x6d2f90
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2f80: slti $v0, $a2, 4
    if (a2 > 0) { a1 = a1 + 1; goto label_0x6d2f68; }           // 0x006d2f84: bgtzl $a2, 0x6d2f68
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2f88: addiu $a1, $a1, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2f8c: slti $v0, $a2, 4
label_0x6d2f90:
    if (v0 != 0) goto label_0x6d2fdc;                           // 0x006d2f90: bnez $v0, 0x6d2fdc
    v0 = a2 & 3;                                                // 0x006d2f94: andi $v0, $a2, 3
    v0 = a2 + a1;                                               // 0x006d2f98: addu $v0, $a2, $a1
    t0 = t2 + 0x5980;                                           // 0x006d2f9c: addiu $t0, $t2, 0x5980
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006d2fa0: lbu $v1, -1($v0)
    goto label_0x6d2fc0;                                        // 0x006d2fa4: b 0x6d2fc0
    a0 = 0xf3;                                                  // 0x006d2fa8: addiu $a0, $zero, 0xf3
    /* nop */                                                   // 0x006d2fac: nop 
label_0x6d2fb0:
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006d2fb0: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6d2fd8;                           // 0x006d2fb4: bnez $v0, 0x6d2fd8
    v0 = a2 + a1;                                               // 0x006d2fb8: addu $v0, $a2, $a1
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006d2fbc: lbu $v1, -1($v0)
label_0x6d2fc0:
    v1 = v1 & 0x7f;                                             // 0x006d2fc0: andi $v1, $v1, 0x7f
    v1 = v1 + t0;                                               // 0x006d2fc4: addu $v1, $v1, $t0
    v0 = *(uint8_t*)(v1);                                       // 0x006d2fc8: lbu $v0, 0($v1)
    v0 = v0 | 0x13;                                             // 0x006d2fcc: ori $v0, $v0, 0x13
    if (v0 == a0) { a2 = a2 + -1; goto label_0x6d2fb0; }        // 0x006d2fd0: beql $v0, $a0, 0x6d2fb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2fd4: addiu $a2, $a2, -1
label_0x6d2fd8:
    v0 = a2 & 3;                                                // 0x006d2fd8: andi $v0, $a2, 3
label_0x6d2fdc:
    if (v0 == 0) goto label_0x6d2fec;                           // 0x006d2fdc: beqz $v0, 0x6d2fec
    /* nop */                                                   // 0x006d2fe0: nop 
label_0x6d2fe4:
    return;                                                     // 0x006d2fe4: jr $ra
    v0 = -1;                                                    // 0x006d2fe8: addiu $v0, $zero, -1
label_0x6d2fec:
    if (a2 <= 0) goto label_0x6d30c0;                           // 0x006d2fec: blez $a2, 0x6d30c0
    t4 = 0;                                                     // 0x006d2ff0: move $t4, $zero
    v0 = 0x70 << 16;                                            // 0x006d2ff4: lui $v0, 0x70
    t0 = a1 + 1;                                                // 0x006d2ff8: addiu $t0, $a1, 1
    goto label_0x6d300c;                                        // 0x006d2ffc: b 0x6d300c
    t3 = 0x00705980;  // v0 + 0x5980                            // 0x006d3000: addiu $t3, $v0, 0x5980
    /* nop */                                                   // 0x006d3004: nop 
label_0x6d3008:
    a3 = *(uint8_t*)((t0) + -1);                                // 0x006d3008: lbu $a3, -1($t0)
label_0x6d300c:
    v0 = a3 & 0x7f;                                             // 0x006d300c: andi $v0, $a3, 0x7f
    v1 = *(uint8_t*)(t0);                                       // 0x006d3010: lbu $v1, 0($t0)
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d3014: lbu $a0, 1($t0)
    v0 = v0 + t3;                                               // 0x006d3018: addu $v0, $v0, $t3
    a1 = *(uint8_t*)((t0) + 2);                                 // 0x006d301c: lbu $a1, 2($t0)
    v1 = v1 & 0x7f;                                             // 0x006d3020: andi $v1, $v1, 0x7f
    t2 = *(uint8_t*)(v0);                                       // 0x006d3024: lbu $t2, 0($v0)
    a0 = a0 & 0x7f;                                             // 0x006d3028: andi $a0, $a0, 0x7f
    a1 = a1 & 0x7f;                                             // 0x006d302c: andi $a1, $a1, 0x7f
    v1 = v1 + t3;                                               // 0x006d3030: addu $v1, $v1, $t3
    a0 = a0 + t3;                                               // 0x006d3034: addu $a0, $a0, $t3
    a1 = a1 + t3;                                               // 0x006d3038: addu $a1, $a1, $t3
    a3 = *(uint8_t*)(v1);                                       // 0x006d303c: lbu $a3, 0($v1)
    t0 = t0 + 4;                                                // 0x006d3040: addiu $t0, $t0, 4
    a0 = *(uint8_t*)(a0);                                       // 0x006d3044: lbu $a0, 0($a0)
    v0 = t2 & 0x80;                                             // 0x006d3048: andi $v0, $t2, 0x80
    if (v0 != 0) goto label_0x6d2fe4;                           // 0x006d304c: bnez $v0, 0x6d2fe4
    a1 = *(uint8_t*)(a1);                                       // 0x006d3050: lbu $a1, 0($a1)
    v0 = a3 & 0x80;                                             // 0x006d3054: andi $v0, $a3, 0x80
    if (v0 != 0) goto label_0x6d2fe4;                           // 0x006d3058: bnez $v0, 0x6d2fe4
    v0 = a0 & 0x80;                                             // 0x006d305c: andi $v0, $a0, 0x80
    if (v0 != 0) goto label_0x6d2fe4;                           // 0x006d3060: bnez $v0, 0x6d2fe4
    v0 = a1 & 0x80;                                             // 0x006d3064: andi $v0, $a1, 0x80
    if (v0 != 0) goto label_0x6d2fe4;                           // 0x006d3068: bnez $v0, 0x6d2fe4
    v0 = a0 << 6;  // 64-bit                                    // 0x006d306c: dsll $v0, $a0, 6
    v1 = t2 << 0x12;  // 64-bit                                 // 0x006d3070: dsll $v1, $t2, 0x12
    a0 = a3 << 0xc;  // 64-bit                                  // 0x006d3074: dsll $a0, $a3, 0xc
    v1 = a1 | v1;                                               // 0x006d3078: or $v1, $a1, $v1
    v0 = v0 | a0;                                               // 0x006d307c: or $v0, $v0, $a0
    t4 = t4 + 4;                                                // 0x006d3080: addiu $t4, $t4, 4
    v1 = v1 | v0;                                               // 0x006d3084: or $v1, $v1, $v0
    t5 = t5 + 3;                                                // 0x006d3088: addiu $t5, $t5, 3
    v0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006d308c: dsrl $v0, $v1, 0x10
    a0 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006d3090: dsrl $a0, $v1, 8
    v0 = v0 & 0xff;                                             // 0x006d3094: andi $v0, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006d3098: andi $a0, $a0, 0xff
    *(uint8_t*)(t1) = v0;                                       // 0x006d309c: sb $v0, 0($t1)
    v1 = v1 & 0xff;                                             // 0x006d30a0: andi $v1, $v1, 0xff
    t1 = t1 + 1;                                                // 0x006d30a4: addiu $t1, $t1, 1
    v0 = (t4 < a2) ? 1 : 0;                                     // 0x006d30a8: slt $v0, $t4, $a2
    *(uint8_t*)(t1) = a0;                                       // 0x006d30ac: sb $a0, 0($t1)
    t1 = t1 + 1;                                                // 0x006d30b0: addiu $t1, $t1, 1
    *(uint8_t*)(t1) = v1;                                       // 0x006d30b4: sb $v1, 0($t1)
    if (v0 != 0) goto label_0x6d3008;                           // 0x006d30b8: bnez $v0, 0x6d3008
    t1 = t1 + 1;                                                // 0x006d30bc: addiu $t1, $t1, 1
label_0x6d30c0:
    return;                                                     // 0x006d30c0: jr $ra
    v0 = t5;                                                    // 0x006d30c4: move $v0, $t5
}