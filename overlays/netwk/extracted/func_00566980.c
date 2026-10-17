void func_00566980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00566980: addiu $sp, $sp, -0x30
    v1 = 0x5e << 16;                                            // 0x00566984: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00566988: sd $ra, 0x10($sp)
    v1 = 0x005e0950;  // v1 + 0x950                             // 0x0056698c: addiu $v1, $v1, 0x950
    *(vec128_t*)(sp) = s0;                                      // 0x00566990: sq $s0, 0($sp)
    a0 = sp + 0x20;                                             // 0x00566994: addiu $a0, $sp, 0x20
    v1 = *(vec128_t*)(v1);                                      // 0x00566998: lq $v1, 0($v1)
    at = 5 << 16;                                               // 0x0056699c: lui $at, 5
    *(vec128_t*)(a0) = v1;                                      // 0x005669a0: sq $v1, 0($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005669a4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005669a8: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x005669ac: lhu $v1, -0x75c($at)
    v1 = v1 & 0x8000;                                           // 0x005669b0: andi $v1, $v1, 0x8000
    if (v1 != 0) goto label_0x5669d0;                           // 0x005669b4: bnez $v1, 0x5669d0
    /* nop */                                                   // 0x005669b8: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005669bc: lw $a0, -0x5ddc($gp)
    v1 = 0x29;                                                  // 0x005669c0: addiu $v1, $zero, 0x29
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x005669c4: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x566a04;                          // 0x005669c8: bne $a0, $v1, 0x566a04
    /* nop */                                                   // 0x005669cc: nop 
label_0x5669d0:
    func_0058d3a0();  // 58d3a0                                 // 0x005669d0: jal 0x58d3a0
    /* nop */                                                   // 0x005669d4: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005669d8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005669dc: lui $at, 7
    a0 = 1;                                                     // 0x005669e0: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x005669e4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = 0;                            // 0x005669e8: sb $zero, -0x717d($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005669ec: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x005669f0: lui $at, 7
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x005669f4: sb $zero, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005669f8: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005669fc: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a0;                           // 0x00566a00: sb $a0, -0x717a($at)
label_0x566a04:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566a04: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566a08: lui $at, 5
    at = v1 + at;                                               // 0x00566a0c: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x00566a10: lhu $v1, -0x75c($at)
    v1 = v1 & 0x20;                                             // 0x00566a14: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x566a34;                           // 0x00566a18: bnez $v1, 0x566a34
    /* nop */                                                   // 0x00566a1c: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566a20: lw $a0, -0x5ddc($gp)
    v1 = 0x28;                                                  // 0x00566a24: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00566a28: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x566af8;                          // 0x00566a2c: bne $a0, $v1, 0x566af8
    /* nop */                                                   // 0x00566a30: nop 
label_0x566a34:
    func_0058d390();  // 58d390                                 // 0x00566a34: jal 0x58d390
    /* nop */                                                   // 0x00566a38: nop 
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566a3c: lw $a2, -0x5d94($gp)
    v1 = 8;                                                     // 0x00566a40: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a2) + 0x2e);                              // 0x00566a44: lbu $a0, 0x2e($a2)
    if (a0 == v1) goto label_0x566d08;                          // 0x00566a48: beq $a0, $v1, 0x566d08
    /* nop */                                                   // 0x00566a4c: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566a50: lw $v1, -0x5d90($gp)
    t1 = 0;                                                     // 0x00566a54: move $t1, $zero
    a1 = 2;                                                     // 0x00566a58: addiu $a1, $zero, 2
    a0 = 1;                                                     // 0x00566a5c: addiu $a0, $zero, 1
    goto label_0x566ae8;                                        // 0x00566a60: b 0x566ae8
    t0 = v1 + 2;                                                // 0x00566a64: addiu $t0, $v1, 2
label_0x566a68:
    v1 = *(uint8_t*)(t0);                                       // 0x00566a68: lbu $v1, 0($t0)
    v1 = v1 + -1;                                               // 0x00566a6c: addiu $v1, $v1, -1
    if (a3 != v1) goto label_0x566ae4;                          // 0x00566a70: bne $a3, $v1, 0x566ae4
    v1 = t1 + 1;                                                // 0x00566a74: addiu $v1, $t1, 1
    if (a3 == a1) goto label_0x566ad0;                          // 0x00566a78: beq $a3, $a1, 0x566ad0
    /* nop */                                                   // 0x00566a7c: nop 
    if (a3 == a0) goto label_0x566abc;                          // 0x00566a80: beq $a3, $a0, 0x566abc
    /* nop */                                                   // 0x00566a84: nop 
    if (a3 == 0) goto label_0x566a98;                           // 0x00566a88: beqz $a3, 0x566a98
    /* nop */                                                   // 0x00566a8c: nop 
    goto label_0x566ae0;                                        // 0x00566a90: b 0x566ae0
    /* nop */                                                   // 0x00566a94: nop 
label_0x566a98:
    v1 = *(uint8_t*)((a2) + 0x38);                              // 0x00566a98: lbu $v1, 0x38($a2)
    if (v1 != 0) goto label_0x566d08;                           // 0x00566a9c: bnez $v1, 0x566d08
    /* nop */                                                   // 0x00566aa0: nop 
    func_00566950();  // 566950                                 // 0x00566aa4: jal 0x566950
    /* nop */                                                   // 0x00566aa8: nop 
    func_00569040();  // 569040                                 // 0x00566aac: jal 0x569040
    /* nop */                                                   // 0x00566ab0: nop 
    goto label_0x566d0c;                                        // 0x00566ab4: b 0x566d0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00566ab8: ld $ra, 0x10($sp)
label_0x566abc:
    a0 = 0;                                                     // 0x00566abc: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x00566ac0: jal 0x56d970
    g_0024b390 = 0;  // Global at 0x0024b390 (gp-0x5d60)        // 0x00566ac4: sb $zero, -0x5d60($gp)
    goto label_0x566d08;                                        // 0x00566ac8: b 0x566d08
    /* nop */                                                   // 0x00566acc: nop 
label_0x566ad0:
    func_00566950();  // 566950                                 // 0x00566ad0: jal 0x566950
    /* nop */                                                   // 0x00566ad4: nop 
    goto label_0x566d08;                                        // 0x00566ad8: b 0x566d08
    /* nop */                                                   // 0x00566adc: nop 
label_0x566ae0:
    v1 = t1 + 1;                                                // 0x00566ae0: addiu $v1, $t1, 1
label_0x566ae4:
    t1 = v1 & 0xff;                                             // 0x00566ae4: andi $t1, $v1, 0xff
label_0x566ae8:
    a3 = t1 & 0xff;                                             // 0x00566ae8: andi $a3, $t1, 0xff
    v1 = (a3 < 3) ? 1 : 0;                                      // 0x00566aec: slti $v1, $a3, 3
    if (v1 != 0) goto label_0x566a68;                           // 0x00566af0: bnez $v1, 0x566a68
    /* nop */                                                   // 0x00566af4: nop 
label_0x566af8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566af8: lw $v1, -0x5d90($gp)
    at = 5 << 16;                                               // 0x00566afc: lui $at, 5
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566b00: lw $a1, -0x5d98($gp)
    s0 = *(int8_t*)((v1) + 2);                                  // 0x00566b04: lb $s0, 2($v1)
    at = a1 + at;                                               // 0x00566b08: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x758);                            // 0x00566b0c: lbu $v1, -0x758($at)
    if (v1 == 0) goto label_0x566c0c;                           // 0x00566b10: beqz $v1, 0x566c0c
    at = 5 << 16;                                               // 0x00566b14: lui $at, 5
    at = 7 << 16;                                               // 0x00566b18: lui $at, 7
    v1 = 1;                                                     // 0x00566b1c: addiu $v1, $zero, 1
    at = a1 + at;                                               // 0x00566b20: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x7183);                           // 0x00566b24: lbu $a0, -0x7183($at)
    if (a0 != v1) goto label_0x566b4c;                          // 0x00566b28: bne $a0, $v1, 0x566b4c
    at = 7 << 16;                                               // 0x00566b2c: lui $at, 7
    at = 7 << 16;                                               // 0x00566b30: lui $at, 7
    at = a1 + at;                                               // 0x00566b34: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7184) = v1;                           // 0x00566b38: sb $v1, -0x7184($at)
    v1 = 6 << 16;                                               // 0x00566b3c: lui $v1, 6
    goto label_0x566b5c;                                        // 0x00566b40: b 0x566b5c
    a1 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00566b44: ori $a1, $v1, 0x8e7c
    at = 7 << 16;                                               // 0x00566b48: lui $at, 7
label_0x566b4c:
    v1 = 6 << 16;                                               // 0x00566b4c: lui $v1, 6
    at = a1 + at;                                               // 0x00566b50: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7184) = 0;                            // 0x00566b54: sb $zero, -0x7184($at)
    a1 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00566b58: ori $a1, $v1, 0x8e7c
label_0x566b5c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566b5c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566b60: lui $at, 7
    at = v1 + at;                                               // 0x00566b64: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7183) = 0;                            // 0x00566b68: sb $zero, -0x7183($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566b6c: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x00566b70: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x00566b74: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x00566b78: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x566b88;                           // 0x00566b7c: bnez $at, 0x566b88
    /* nop */                                                   // 0x00566b80: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00566b84: sh $zero, 0($a0)
label_0x566b88:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566b88: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00566b8c: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00566b90: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00566b94: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x00566b98: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00566b9c: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x566bb4;                           // 0x00566ba0: bgez $a0, 0x566bb4
    v1 = a0 & 7;                                                // 0x00566ba4: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x566bb4;                           // 0x00566ba8: beqz $v1, 0x566bb4
    /* nop */                                                   // 0x00566bac: nop 
    v1 = v1 + -8;                                               // 0x00566bb0: addiu $v1, $v1, -8
label_0x566bb4:
    if (v1 == 0) goto label_0x566bd0;                           // 0x00566bb4: beqz $v1, 0x566bd0
    /* nop */                                                   // 0x00566bb8: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566bbc: lw $v1, -0x5d98($gp)
    v1 = v1 + a1;                                               // 0x00566bc0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00566bc4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x566d08;                           // 0x00566bc8: beqz $v1, 0x566d08
    /* nop */                                                   // 0x00566bcc: nop 
label_0x566bd0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566bd0: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00566bd4: lui $at, 5
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566bd8: lw $v0, -0x5d90($gp)
    at = v1 + at;                                               // 0x00566bdc: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x757);                            // 0x00566be0: lbu $v1, -0x757($at)
    v1 = v1 + sp;                                               // 0x00566be4: addu $v1, $v1, $sp
    v1 = *(int8_t*)((v1) + 0x20);                               // 0x00566be8: lb $v1, 0x20($v1)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00566bec: sh $zero, 0xe($v0)
    v1 = s0 + v1;                                               // 0x00566bf0: addu $v1, $s0, $v1
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566bf4: lw $v0, -0x5d90($gp)
    s0 = (int64_t)v1 << 0x38;                                   // 0x00566bf8: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00566bfc: dsra32 $s0, $s0, 0x18
    goto label_0x566ccc;                                        // 0x00566c00: b 0x566ccc
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x00566c04: sb $v1, 2($v0)
    at = 5 << 16;                                               // 0x00566c08: lui $at, 5
label_0x566c0c:
    at = a1 + at;                                               // 0x00566c0c: addu $at, $a1, $at
    a2 = *(uint16_t*)((at) + -0x75c);                           // 0x00566c10: lhu $a2, -0x75c($at)
    a0 = a2 & 1;                                                // 0x00566c14: andi $a0, $a2, 1
    if (a0 != 0) goto label_0x566c2c;                           // 0x00566c18: bnez $a0, 0x566c2c
    /* nop */                                                   // 0x00566c1c: nop 
    v1 = a2 & 2;                                                // 0x00566c20: andi $v1, $a2, 2
    if (v1 == 0) goto label_0x566c5c;                           // 0x00566c24: beqz $v1, 0x566c5c
    /* nop */                                                   // 0x00566c28: nop 
label_0x566c2c:
    if (a0 == 0) goto label_0x566c44;                           // 0x00566c2c: beqz $a0, 0x566c44
    v0 = a2 & 2;                                                // 0x00566c30: andi $v0, $a2, 2
    v0 = s0 + -1;                                               // 0x00566c34: addiu $v0, $s0, -1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00566c38: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00566c3c: dsra32 $s0, $s0, 0x18
    v0 = a2 & 2;                                                // 0x00566c40: andi $v0, $a2, 2
label_0x566c44:
    if (v0 == 0) goto label_0x566cd0;                           // 0x00566c44: beqz $v0, 0x566cd0
    v0 = (int64_t)s0 << 0x38;                                   // 0x00566c48: dsll32 $v0, $s0, 0x18
    v0 = s0 + 1;                                                // 0x00566c4c: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00566c50: dsll32 $s0, $v0, 0x18
    goto label_0x566ccc;                                        // 0x00566c54: b 0x566ccc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00566c58: dsra32 $s0, $s0, 0x18
label_0x566c5c:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566c5c: lw $a0, -0x5ddc($gp)
    v1 = 0x52;                                                  // 0x00566c60: addiu $v1, $zero, 0x52
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00566c64: lbu $a0, 0x660($a0)
    if (a0 == v1) goto label_0x566c7c;                          // 0x00566c68: beq $a0, $v1, 0x566c7c
    /* nop */                                                   // 0x00566c6c: nop 
    v1 = 0x51;                                                  // 0x00566c70: addiu $v1, $zero, 0x51
    if (a0 != v1) goto label_0x566cb4;                          // 0x00566c74: bne $a0, $v1, 0x566cb4
    at = 7 << 16;                                               // 0x00566c78: lui $at, 7
label_0x566c7c:
    v0 = 0x52;                                                  // 0x00566c7c: addiu $v0, $zero, 0x52
    if (a0 != v0) goto label_0x566c98;                          // 0x00566c80: bne $a0, $v0, 0x566c98
    v0 = 0x51;                                                  // 0x00566c84: addiu $v0, $zero, 0x51
    v0 = s0 + -1;                                               // 0x00566c88: addiu $v0, $s0, -1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00566c8c: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00566c90: dsra32 $s0, $s0, 0x18
    v0 = 0x51;                                                  // 0x00566c94: addiu $v0, $zero, 0x51
label_0x566c98:
    if (a0 != v0) goto label_0x566ccc;                          // 0x00566c98: bne $a0, $v0, 0x566ccc
    /* nop */                                                   // 0x00566c9c: nop 
    v0 = s0 + 1;                                                // 0x00566ca0: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00566ca4: dsll32 $s0, $v0, 0x18
    goto label_0x566ccc;                                        // 0x00566ca8: b 0x566ccc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00566cac: dsra32 $s0, $s0, 0x18
    at = 7 << 16;                                               // 0x00566cb0: lui $at, 7
label_0x566cb4:
    v1 = 1;                                                     // 0x00566cb4: addiu $v1, $zero, 1
    at = a1 + at;                                               // 0x00566cb8: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7183) = v1;                           // 0x00566cbc: sb $v1, -0x7183($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566cc0: lw $v1, -0x5d90($gp)
    goto label_0x566d08;                                        // 0x00566cc4: b 0x566d08
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x00566cc8: sh $zero, 0xe($v1)
label_0x566ccc:
    v0 = (int64_t)s0 << 0x38;                                   // 0x00566ccc: dsll32 $v0, $s0, 0x18
label_0x566cd0:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00566cd0: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x566ce4;                            // 0x00566cd4: bgtz $v0, 0x566ce4
    v0 = (int64_t)s0 << 0x38;                                   // 0x00566cd8: dsll32 $v0, $s0, 0x18
    s0 = 3;                                                     // 0x00566cdc: addiu $s0, $zero, 3
    v0 = (int64_t)s0 << 0x38;                                   // 0x00566ce0: dsll32 $v0, $s0, 0x18
label_0x566ce4:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00566ce4: dsra32 $v0, $v0, 0x18
    at = (v0 < 4) ? 1 : 0;                                      // 0x00566ce8: slti $at, $v0, 4
    if (at != 0) goto label_0x566cf8;                           // 0x00566cec: bnez $at, 0x566cf8
    /* nop */                                                   // 0x00566cf0: nop 
    s0 = 1;                                                     // 0x00566cf4: addiu $s0, $zero, 1
label_0x566cf8:
    func_0058d380();  // 58d380                                 // 0x00566cf8: jal 0x58d380
    /* nop */                                                   // 0x00566cfc: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566d00: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x00566d04: sb $s0, 2($v1)
label_0x566d08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00566d08: ld $ra, 0x10($sp)
label_0x566d0c:
    s0 = *(vec128_t*)(sp);                                      // 0x00566d0c: lq $s0, 0($sp)
    return;                                                     // 0x00566d10: jr $ra
    sp = sp + 0x30;                                             // 0x00566d14: addiu $sp, $sp, 0x30
}