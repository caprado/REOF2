void func_005af8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005af8f0: lui $at, 0x63
    v1 = g_0062de01;  // Global at 0x0062de01                   // 0x005af8f4: lb $v1, -0x21ff($at)
    if (v1 != 0) goto label_0x5af90c;                           // 0x005af8f8: bnez $v1, 0x5af90c
    /* nop */                                                   // 0x005af8fc: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005af900: lbu $v1, 2($a0)
    if (v1 == 0) goto label_0x5af948;                           // 0x005af904: beqz $v1, 0x5af948
    /* nop */                                                   // 0x005af908: nop 
label_0x5af90c:
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005af90c: lhu $a2, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005af910: lui $v1, 0xff80
    a1 = 0xff808080;  // v1 | 0x8080                            // 0x005af914: ori $a1, $v1, 0x8080
    v1 = 0x109;                                                 // 0x005af918: addiu $v1, $zero, 0x109
    a2 = a2 | 0x80;                                             // 0x005af91c: ori $a2, $a2, 0x80
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005af920: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005af924: sw $a1, 0x2c($a0)
    a1 = *(uint16_t*)((a0) + 0x22);                             // 0x005af928: lhu $a1, 0x22($a0)
    if (a1 == v1) goto label_0x5af9a0;                          // 0x005af92c: beq $a1, $v1, 0x5af9a0
    /* nop */                                                   // 0x005af930: nop 
    v1 = 0x10a;                                                 // 0x005af934: addiu $v1, $zero, 0x10a
    if (a1 != v1) goto label_0x5af9fc;                          // 0x005af938: bne $a1, $v1, 0x5af9fc
    /* nop */                                                   // 0x005af93c: nop 
    goto label_0x5af9a0;                                        // 0x005af940: b 0x5af9a0
    /* nop */                                                   // 0x005af944: nop 
label_0x5af948:
    a1 = *(uint16_t*)((a0) + 0x22);                             // 0x005af948: lhu $a1, 0x22($a0)
    v1 = 0x107;                                                 // 0x005af94c: addiu $v1, $zero, 0x107
    if (a1 == v1) goto label_0x5af984;                          // 0x005af950: beq $a1, $v1, 0x5af984
    v1 = 0x109;                                                 // 0x005af954: addiu $v1, $zero, 0x109
    if (a1 == v1) goto label_0x5af984;                          // 0x005af958: beq $a1, $v1, 0x5af984
    /* nop */                                                   // 0x005af95c: nop 
    v1 = 0x10a;                                                 // 0x005af960: addiu $v1, $zero, 0x10a
    if (a1 == v1) goto label_0x5af984;                          // 0x005af964: beq $a1, $v1, 0x5af984
    /* nop */                                                   // 0x005af968: nop 
    a1 = *(uint16_t*)((a0) + 0x24);                             // 0x005af96c: lhu $a1, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005af970: lui $v1, 0xff80
    v1 = 0xff808080;  // v1 | 0x8080                            // 0x005af974: ori $v1, $v1, 0x8080
    a1 = a1 | 0x80;                                             // 0x005af978: ori $a1, $a1, 0x80
    *(uint16_t*)((a0) + 0x24) = a1;                             // 0x005af97c: sh $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005af980: sw $v1, 0x2c($a0)
label_0x5af984:
    a1 = *(uint16_t*)((a0) + 0x22);                             // 0x005af984: lhu $a1, 0x22($a0)
    v1 = 0x109;                                                 // 0x005af988: addiu $v1, $zero, 0x109
    if (a1 == v1) goto label_0x5af9a0;                          // 0x005af98c: beq $a1, $v1, 0x5af9a0
    /* nop */                                                   // 0x005af990: nop 
    v1 = 0x10a;                                                 // 0x005af994: addiu $v1, $zero, 0x10a
    if (a1 != v1) goto label_0x5af9fc;                          // 0x005af998: bne $a1, $v1, 0x5af9fc
    /* nop */                                                   // 0x005af99c: nop 
label_0x5af9a0:
    at = 0x63 << 16;                                            // 0x005af9a0: lui $at, 0x63
    a1 = 0x63 << 16;                                            // 0x005af9a4: lui $a1, 0x63
    a3 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005af9a8: lbu $a3, -0x184a($at)
    t1 = 0;                                                     // 0x005af9ac: move $t1, $zero
    t0 = 0;                                                     // 0x005af9b0: move $t0, $zero
    a2 = 0x9d;                                                  // 0x005af9b4: addiu $a2, $zero, 0x9d
    goto label_0x5af9d8;                                        // 0x005af9b8: b 0x5af9d8
    a1 = 0x0062ddf0;  // a1 + -0x2210                           // 0x005af9bc: addiu $a1, $a1, -0x2210
label_0x5af9c0:
    v1 = a1 + v1;                                               // 0x005af9c0: addu $v1, $a1, $v1
    v1 = *(uint8_t*)((v1) + 0x9ca);                             // 0x005af9c4: lbu $v1, 0x9ca($v1)
    if (v1 == 0) goto label_0x5af9d4;                           // 0x005af9c8: beqz $v1, 0x5af9d4
    /* nop */                                                   // 0x005af9cc: nop 
    t0 = t0 + 1;                                                // 0x005af9d0: addiu $t0, $t0, 1
label_0x5af9d4:
    t1 = t1 + 1;                                                // 0x005af9d4: addiu $t1, $t1, 1
label_0x5af9d8:
    v1 = (t1 < a3) ? 1 : 0;                                     // 0x005af9d8: slt $v1, $t1, $a3
    if (v1 != 0) goto label_0x5af9c0;                           // 0x005af9dc: bnez $v1, 0x5af9c0
    v1 = lo = (uint64_t)t1 * a2; hi = high32;                   // 0x005af9e0: mult $v1, $t1, $a2
    if (t0 == 0) goto label_0x5af9f8;                           // 0x005af9e4: beqz $t0, 0x5af9f8
    v1 = 0x109;                                                 // 0x005af9e8: addiu $v1, $zero, 0x109
    v1 = 0x10a;                                                 // 0x005af9ec: addiu $v1, $zero, 0x10a
    goto label_0x5af9fc;                                        // 0x005af9f0: b 0x5af9fc
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005af9f4: sh $v1, 0x22($a0)
label_0x5af9f8:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005af9f8: sh $v1, 0x22($a0)
label_0x5af9fc:
    return;                                                     // 0x005af9fc: jr $ra
}