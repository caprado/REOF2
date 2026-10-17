void func_0055cb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0055cb80: addiu $sp, $sp, -0xa0
    a0 = 0x57 << 16;                                            // 0x0055cb84: lui $a0, 0x57
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0055cb88: sd $ra, 0x80($sp)
    a0 = 0x0056a4c0;  // a0 + -0x5b40                           // 0x0055cb8c: addiu $a0, $a0, -0x5b40
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055cb90: sq $s7, 0x70($sp)
    a1 = 6;                                                     // 0x0055cb94: addiu $a1, $zero, 6
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055cb98: sq $s6, 0x60($sp)
    a2 = -1;                                                    // 0x0055cb9c: addiu $a2, $zero, -1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055cba0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055cba4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055cba8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055cbac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055cbb0: sq $s1, 0x10($sp)
    func_0055f750();  // 55f750                                 // 0x0055cbb4: jal 0x55f750
    *(vec128_t*)(sp) = s0;                                      // 0x0055cbb8: sq $s0, 0($sp)
    a2 = 0x57 << 16;                                            // 0x0055cbbc: lui $a2, 0x57
    a1 = sp + 0x90;                                             // 0x0055cbc0: addiu $a1, $sp, 0x90
    a2 = 0x0056a508;  // a2 + -0x5af8                           // 0x0055cbc4: addiu $a2, $a2, -0x5af8
    a0 = 3;                                                     // 0x0055cbc8: addiu $a0, $zero, 3
label_0x55cbcc:
    v1 = *(int16_t*)(a2);                                       // 0x0055cbcc: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055cbd0: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0055cbd4: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x0055cbd8: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055cbdc: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x0055cbe0: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x55cbcc;                            // 0x0055cbe4: bgtz $a0, 0x55cbcc
    a1 = a1 + 4;                                                // 0x0055cbe8: addiu $a1, $a1, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cbec: lw $v0, -0x6064($gp)
    v0 = *(int32_t*)((v0) + 0x174);                             // 0x0055cbf0: lw $v0, 0x174($v0)
    if (v0 != 0) goto label_0x55cc08;                           // 0x0055cbf4: bnez $v0, 0x55cc08
    s2 = 0x57 << 16;                                            // 0x0055cbf8: lui $s2, 0x57
    s2 = 0x57 << 16;                                            // 0x0055cbfc: lui $s2, 0x57
    goto label_0x55cc0c;                                        // 0x0055cc00: b 0x55cc0c
    s2 = 0x0056a520;  // s2 + -0x5ae0                           // 0x0055cc04: addiu $s2, $s2, -0x5ae0
label_0x55cc08:
    s2 = 0x0056a570;  // s2 + -0x5a90                           // 0x0055cc08: addiu $s2, $s2, -0x5a90
label_0x55cc0c:
    func_001b5010();  // 1b5010                                 // 0x0055cc0c: jal 0x1b5010
    a0 = -2;                                                    // 0x0055cc10: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055cc14: jal 0x1b5040
    a0 = 0;                                                     // 0x0055cc18: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055cc1c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055cc20: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055cc24: ori $a0, $v0, 0x8080
    func_001c1bc0();  // 1c1bc0                                 // 0x0055cc28: jal 0x1c1bc0
    /* nop */                                                   // 0x0055cc2c: nop 
    s0 = v0;                                                    // 0x0055cc30: move $s0, $v0
    s1 = 0;                                                     // 0x0055cc34: move $s1, $zero
    s3 = sp + 0x96;                                             // 0x0055cc38: addiu $s3, $sp, 0x96
    s5 = sp + 0x9a;                                             // 0x0055cc3c: addiu $s5, $sp, 0x9a
    s6 = sp + 0x94;                                             // 0x0055cc40: addiu $s6, $sp, 0x94
    goto label_0x55cd84;                                        // 0x0055cc44: b 0x55cd84
    s7 = sp + 0x98;                                             // 0x0055cc48: addiu $s7, $sp, 0x98
label_0x55cc4c:
    v0 = *(int32_t*)((a0) + 0x174);                             // 0x0055cc4c: lw $v0, 0x174($a0)
    if (v0 != 0) goto label_0x55cc68;                           // 0x0055cc50: bnez $v0, 0x55cc68
    s4 = 0x18;                                                  // 0x0055cc54: addiu $s4, $zero, 0x18
    if (s1 != a1) goto label_0x55cc64;                          // 0x0055cc58: bne $s1, $a1, 0x55cc64
    /* nop */                                                   // 0x0055cc5c: nop 
    s0 = s0 + 4;                                                // 0x0055cc60: addiu $s0, $s0, 4
label_0x55cc64:
    s4 = 0x18;                                                  // 0x0055cc64: addiu $s4, $zero, 0x18
label_0x55cc68:
    v0 = 0x14;                                                  // 0x0055cc68: addiu $v0, $zero, 0x14
    if (s1 != 0) s4 = v0;                                       // 0x0055cc6c: movn $s4, $v0, $s1
    func_001b4fd0();  // 1b4fd0                                 // 0x0055cc70: jal 0x1b4fd0
    a0 = s4;                                                    // 0x0055cc74: move $a0, $s4
    func_001b6150();  // 1b6150                                 // 0x0055cc78: jal 0x1b6150
    a0 = *(int32_t*)(s0);                                       // 0x0055cc7c: lw $a0, 0($s0)
    if (s4 >= 0) goto label_0x55cc90;                           // 0x0055cc80: bgez $s4, 0x55cc90
    v1 = s4 >> 1;                                               // 0x0055cc84: sra $v1, $s4, 1
    v1 = s4 + 1;                                                // 0x0055cc88: addiu $v1, $s4, 1
    v1 = v1 >> 1;                                               // 0x0055cc8c: sra $v1, $v1, 1
label_0x55cc90:
    if (s1 == 0) goto label_0x55cd1c;                           // 0x0055cc90: beqz $s1, 0x55cd1c
    s4 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055cc94: mult $s4, $v0, $v1
    a0 = *(int16_t*)((s2) + 2);                                 // 0x0055cc98: lh $a0, 2($s2)
    v1 = 0x280;                                                 // 0x0055cc9c: addiu $v1, $zero, 0x280
    v0 = s4 + 0x28;                                             // 0x0055cca0: addiu $v0, $s4, 0x28
    v1 = v1 - v0;                                               // 0x0055cca4: subu $v1, $v1, $v0
    v0 = v1 >> 1;                                               // 0x0055cca8: sra $v0, $v1, 1
    *(uint16_t*)(s3) = a0;                                      // 0x0055ccac: sh $a0, 0($s3)
    a0 = *(int16_t*)((s2) + 6);                                 // 0x0055ccb0: lh $a0, 6($s2)
    *(uint16_t*)(s5) = a0;                                      // 0x0055ccb4: sh $a0, 0($s5)
    if (v1 >= 0) goto label_0x55ccc8;                           // 0x0055ccb8: bgez $v1, 0x55ccc8
    s2 = s2 + 8;                                                // 0x0055ccbc: addiu $s2, $s2, 8
    v0 = v1 + 1;                                                // 0x0055ccc0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055ccc4: sra $v0, $v0, 1
label_0x55ccc8:
    *(uint16_t*)(s6) = v0;                                      // 0x0055ccc8: sh $v0, 0($s6)
    v1 = s1 + -1;                                               // 0x0055cccc: addiu $v1, $s1, -1
    v0 = s4 + 0x28;                                             // 0x0055ccd0: addiu $v0, $s4, 0x28
    *(uint16_t*)(s7) = v0;                                      // 0x0055ccd4: sh $v0, 0($s7)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ccd8: lw $a0, -0x6064($gp)
    v0 = *(uint16_t*)((a0) + 4);                                // 0x0055ccdc: lhu $v0, 4($a0)
    if (v1 != v0) goto label_0x55cd0c;                          // 0x0055cce0: bne $v1, $v0, 0x55cd0c
    /* nop */                                                   // 0x0055cce4: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x0055cce8: lbu $v0, 1($a0)
    if (v0 == 0) goto label_0x55cd0c;                           // 0x0055ccec: beqz $v0, 0x55cd0c
    /* nop */                                                   // 0x0055ccf0: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055ccf4: lw $a2, -0x7a3c($gp)
    a0 = sp + 0x90;                                             // 0x0055ccf8: addiu $a0, $sp, 0x90
    func_0055f750();  // 55f750                                 // 0x0055ccfc: jal 0x55f750
    a1 = 1;                                                     // 0x0055cd00: addiu $a1, $zero, 1
    goto label_0x55cd20;                                        // 0x0055cd04: b 0x55cd20
    v0 = 0x280;                                                 // 0x0055cd08: addiu $v0, $zero, 0x280
label_0x55cd0c:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055cd0c: lw $a2, -0x7a40($gp)
    a0 = sp + 0x90;                                             // 0x0055cd10: addiu $a0, $sp, 0x90
    func_0055f750();  // 55f750                                 // 0x0055cd14: jal 0x55f750
    a1 = 1;                                                     // 0x0055cd18: addiu $a1, $zero, 1
label_0x55cd1c:
    v0 = 0x280;                                                 // 0x0055cd1c: addiu $v0, $zero, 0x280
label_0x55cd20:
    v0 = v0 - s4;                                               // 0x0055cd20: subu $v0, $v0, $s4
    if (v0 >= 0) goto label_0x55cd34;                           // 0x0055cd24: bgez $v0, 0x55cd34
    a0 = v0 >> 1;                                               // 0x0055cd28: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0055cd2c: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0055cd30: sra $a0, $v0, 1
label_0x55cd34:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cd34: lw $v0, -0x6064($gp)
    v0 = *(int32_t*)((v0) + 0x174);                             // 0x0055cd38: lw $v0, 0x174($v0)
    if (v0 != 0) goto label_0x55cd5c;                           // 0x0055cd3c: bnez $v0, 0x55cd5c
    v0 = 0x57 << 16;                                            // 0x0055cd40: lui $v0, 0x57
    v0 = 0x57 << 16;                                            // 0x0055cd44: lui $v0, 0x57
    v1 = s1 << 1;                                               // 0x0055cd48: sll $v1, $s1, 1
    v0 = 0x0056a560;  // v0 + -0x5aa0                           // 0x0055cd4c: addiu $v0, $v0, -0x5aa0
    v0 = v0 + v1;                                               // 0x0055cd50: addu $v0, $v0, $v1
    goto label_0x55cd6c;                                        // 0x0055cd54: b 0x55cd6c
    a1 = *(int16_t*)(v0);                                       // 0x0055cd58: lh $a1, 0($v0)
label_0x55cd5c:
    v1 = s1 << 1;                                               // 0x0055cd5c: sll $v1, $s1, 1
    v0 = 0x0056a5b0;  // v0 + -0x5a50                           // 0x0055cd60: addiu $v0, $v0, -0x5a50
    v0 = v0 + v1;                                               // 0x0055cd64: addu $v0, $v0, $v1
    a1 = *(int16_t*)(v0);                                       // 0x0055cd68: lh $a1, 0($v0)
label_0x55cd6c:
    func_001b4ff0();  // 1b4ff0                                 // 0x0055cd6c: jal 0x1b4ff0
    /* nop */                                                   // 0x0055cd70: nop 
    a0 = *(int32_t*)(s0);                                       // 0x0055cd74: lw $a0, 0($s0)
    func_001b5090();  // 1b5090                                 // 0x0055cd78: jal 0x1b5090
    s0 = s0 + 4;                                                // 0x0055cd7c: addiu $s0, $s0, 4
    s1 = s1 + 1;                                                // 0x0055cd80: addiu $s1, $s1, 1
label_0x55cd84:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cd84: lw $a0, -0x6064($gp)
    a1 = *(int32_t*)((a0) + 0x170);                             // 0x0055cd88: lw $a1, 0x170($a0)
    v1 = a1 + 1;                                                // 0x0055cd8c: addiu $v1, $a1, 1
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0055cd90: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x55cc4c;                           // 0x0055cd94: bnez $v1, 0x55cc4c
    /* nop */                                                   // 0x0055cd98: nop 
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0055cd9c: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0055cda0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055cda4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055cda8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055cdac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055cdb0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055cdb4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055cdb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055cdbc: lq $s0, 0($sp)
    return;                                                     // 0x0055cdc0: jr $ra
    sp = sp + 0xa0;                                             // 0x0055cdc4: addiu $sp, $sp, 0xa0
}