void func_005966f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x005966f0: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x005966f4: addiu $sp, $sp, -0x10
    v0 = (v1 < 0xc0) ? 1 : 0;                                   // 0x005966f8: slti $v0, $v1, 0xc0
    if (v0 != 0) goto label_0x59670c;                           // 0x005966fc: bnez $v0, 0x59670c
    *(uint64_t*)(sp) = ra;                                      // 0x00596700: sd $ra, 0($sp)
    goto label_0x5968f0;                                        // 0x00596704: b 0x5968f0
    v0 = 1;                                                     // 0x00596708: addiu $v0, $zero, 1
label_0x59670c:
    at = (v1 < 0x80) ? 1 : 0;                                   // 0x0059670c: slti $at, $v1, 0x80
    if (at == 0) goto label_0x596788;                           // 0x00596710: beqz $at, 0x596788
    at = (v1 < 0x2d) ? 1 : 0;                                   // 0x00596714: slti $at, $v1, 0x2d
    if (at == 0) goto label_0x59674c;                           // 0x00596718: beqz $at, 0x59674c
    v0 = 0xd;                                                   // 0x0059671c: addiu $v0, $zero, 0xd
    v0 = a1 & 0xff;                                             // 0x00596720: andi $v0, $a1, 0xff
    if (v0 == 0) goto label_0x596748;                           // 0x00596724: beqz $v0, 0x596748
    /* nop */                                                   // 0x00596728: nop 
    func_005965a0();  // 5965a0                                 // 0x0059672c: jal 0x5965a0
    /* nop */                                                   // 0x00596730: nop 
    a0 = v0 & 0xff;                                             // 0x00596734: andi $a0, $v0, 0xff
    if (a0 != 0) goto label_0x59678c;                           // 0x00596738: bnez $a0, 0x59678c
    v1 = a0 & 0xff;                                             // 0x0059673c: andi $v1, $a0, 0xff
    goto label_0x5968f0;                                        // 0x00596740: b 0x5968f0
    v0 = 0;                                                     // 0x00596744: move $v0, $zero
label_0x596748:
    v0 = 0xd;                                                   // 0x00596748: addiu $v0, $zero, 0xd
label_0x59674c:
    if (v1 == v0) goto label_0x596778;                          // 0x0059674c: beq $v1, $v0, 0x596778
    v0 = 1;                                                     // 0x00596750: addiu $v0, $zero, 1
    v0 = (v1 < 0x13) ? 1 : 0;                                   // 0x00596754: slti $v0, $v1, 0x13
    if (v0 != 0) goto label_0x59676c;                           // 0x00596758: bnez $v0, 0x59676c
    v0 = 0x38;                                                  // 0x0059675c: addiu $v0, $zero, 0x38
    at = (v1 < 0x35) ? 1 : 0;                                   // 0x00596760: slti $at, $v1, 0x35
    if (at != 0) goto label_0x596774;                           // 0x00596764: bnez $at, 0x596774
    /* nop */                                                   // 0x00596768: nop 
label_0x59676c:
    if (v1 != v0) goto label_0x596780;                          // 0x0059676c: bne $v1, $v0, 0x596780
    /* nop */                                                   // 0x00596770: nop 
label_0x596774:
    v0 = 1;                                                     // 0x00596774: addiu $v0, $zero, 1
label_0x596778:
    goto label_0x5968f4;                                        // 0x00596778: b 0x5968f4
    ra = *(int64_t*)(sp);                                       // 0x0059677c: ld $ra, 0($sp)
label_0x596780:
    goto label_0x5968f0;                                        // 0x00596780: b 0x5968f0
    v0 = 0;                                                     // 0x00596784: move $v0, $zero
label_0x596788:
    v1 = a0 & 0xff;                                             // 0x00596788: andi $v1, $a0, 0xff
label_0x59678c:
    v0 = 0xa0;                                                  // 0x0059678c: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x5968a8;                          // 0x00596790: beq $v1, $v0, 0x5968a8
    v0 = a1 & 0xff;                                             // 0x00596794: andi $v0, $a1, 0xff
    v0 = 0x98;                                                  // 0x00596798: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x5968a4;                          // 0x0059679c: beq $v1, $v0, 0x5968a4
    v0 = 0x95;                                                  // 0x005967a0: addiu $v0, $zero, 0x95
    if (v1 == v0) goto label_0x5968a4;                          // 0x005967a4: beq $v1, $v0, 0x5968a4
    /* nop */                                                   // 0x005967a8: nop 
    v0 = 0x94;                                                  // 0x005967ac: addiu $v0, $zero, 0x94
    if (v1 == v0) goto label_0x5968a4;                          // 0x005967b0: beq $v1, $v0, 0x5968a4
    v0 = 0x92;                                                  // 0x005967b4: addiu $v0, $zero, 0x92
    if (v1 == v0) goto label_0x5968a4;                          // 0x005967b8: beq $v1, $v0, 0x5968a4
    /* nop */                                                   // 0x005967bc: nop 
    v0 = 0x8e;                                                  // 0x005967c0: addiu $v0, $zero, 0x8e
    if (v1 == v0) goto label_0x5968a4;                          // 0x005967c4: beq $v1, $v0, 0x5968a4
    v0 = 0x97;                                                  // 0x005967c8: addiu $v0, $zero, 0x97
    if (v1 == v0) goto label_0x59688c;                          // 0x005967cc: beq $v1, $v0, 0x59688c
    /* nop */                                                   // 0x005967d0: nop 
    v0 = 0xb1;                                                  // 0x005967d4: addiu $v0, $zero, 0xb1
    if (v1 == v0) goto label_0x596860;                          // 0x005967d8: beq $v1, $v0, 0x596860
    v0 = 0xa8;                                                  // 0x005967dc: addiu $v0, $zero, 0xa8
    if (v1 == v0) goto label_0x596860;                          // 0x005967e0: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x005967e4: nop 
    v0 = 0xa7;                                                  // 0x005967e8: addiu $v0, $zero, 0xa7
    if (v1 == v0) goto label_0x596860;                          // 0x005967ec: beq $v1, $v0, 0x596860
    v0 = 0xa2;                                                  // 0x005967f0: addiu $v0, $zero, 0xa2
    if (v1 == v0) goto label_0x596860;                          // 0x005967f4: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x005967f8: nop 
    v0 = 0xa1;                                                  // 0x005967fc: addiu $v0, $zero, 0xa1
    if (v1 == v0) goto label_0x596860;                          // 0x00596800: beq $v1, $v0, 0x596860
    v0 = 0x9e;                                                  // 0x00596804: addiu $v0, $zero, 0x9e
    if (v1 == v0) goto label_0x596860;                          // 0x00596808: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x0059680c: nop 
    v0 = 0x9b;                                                  // 0x00596810: addiu $v0, $zero, 0x9b
    if (v1 == v0) goto label_0x596860;                          // 0x00596814: beq $v1, $v0, 0x596860
    v0 = 0x9a;                                                  // 0x00596818: addiu $v0, $zero, 0x9a
    if (v1 == v0) goto label_0x596860;                          // 0x0059681c: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x00596820: nop 
    v0 = 0x99;                                                  // 0x00596824: addiu $v0, $zero, 0x99
    if (v1 == v0) goto label_0x596860;                          // 0x00596828: beq $v1, $v0, 0x596860
    v0 = 0x96;                                                  // 0x0059682c: addiu $v0, $zero, 0x96
    if (v1 == v0) goto label_0x596860;                          // 0x00596830: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x00596834: nop 
    v0 = 0x93;                                                  // 0x00596838: addiu $v0, $zero, 0x93
    if (v1 == v0) goto label_0x596860;                          // 0x0059683c: beq $v1, $v0, 0x596860
    v0 = 0x8d;                                                  // 0x00596840: addiu $v0, $zero, 0x8d
    if (v1 == v0) goto label_0x596860;                          // 0x00596844: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x00596848: nop 
    v0 = 0x8b;                                                  // 0x0059684c: addiu $v0, $zero, 0x8b
    if (v1 == v0) goto label_0x596860;                          // 0x00596850: beq $v1, $v0, 0x596860
    /* nop */                                                   // 0x00596854: nop 
    goto label_0x5968bc;                                        // 0x00596858: b 0x5968bc
    v1 = a1 & 0xff;                                             // 0x0059685c: andi $v1, $a1, 0xff
label_0x596860:
    v1 = a1 & 0xff;                                             // 0x00596860: andi $v1, $a1, 0xff
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x00596864: slti $v0, $v1, 5
    if (v0 != 0) goto label_0x59687c;                           // 0x00596868: bnez $v0, 0x59687c
    v0 = (v1 < 0xa) ? 1 : 0;                                    // 0x0059686c: slti $v0, $v1, 0xa
    at = (v1 < 9) ? 1 : 0;                                      // 0x00596870: slti $at, $v1, 9
    if (at != 0) goto label_0x596884;                           // 0x00596874: bnez $at, 0x596884
    /* nop */                                                   // 0x00596878: nop 
label_0x59687c:
    if (v0 != 0) goto label_0x5968ec;                           // 0x0059687c: bnez $v0, 0x5968ec
    /* nop */                                                   // 0x00596880: nop 
label_0x596884:
    goto label_0x5968f0;                                        // 0x00596884: b 0x5968f0
    v0 = 1;                                                     // 0x00596888: addiu $v0, $zero, 1
label_0x59688c:
    v1 = a1 & 0xff;                                             // 0x0059688c: andi $v1, $a1, 0xff
    v0 = 8;                                                     // 0x00596890: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x5968a4;                          // 0x00596894: bne $v1, $v0, 0x5968a4
    v0 = 0;                                                     // 0x00596898: move $v0, $zero
    goto label_0x5968f0;                                        // 0x0059689c: b 0x5968f0
    /* nop */                                                   // 0x005968a0: nop 
label_0x5968a4:
    v0 = a1 & 0xff;                                             // 0x005968a4: andi $v0, $a1, 0xff
label_0x5968a8:
    v0 = (v0 < 5) ? 1 : 0;                                      // 0x005968a8: slti $v0, $v0, 5
    if (v0 != 0) goto label_0x5968f0;                           // 0x005968ac: bnez $v0, 0x5968f0
    v0 = 0;                                                     // 0x005968b0: move $v0, $zero
    goto label_0x5968f0;                                        // 0x005968b4: b 0x5968f0
    v0 = 1;                                                     // 0x005968b8: addiu $v0, $zero, 1
label_0x5968bc:
    v0 = 4;                                                     // 0x005968bc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5968e4;                          // 0x005968c0: beq $v1, $v0, 0x5968e4
    v0 = 1;                                                     // 0x005968c4: addiu $v0, $zero, 1
    v0 = v1 + -7;                                               // 0x005968c8: addiu $v0, $v1, -7
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x005968cc: sltiu $at, $v0, 2
    if (at != 0) goto label_0x5968e0;                           // 0x005968d0: bnez $at, 0x5968e0
    v0 = (v1 < 0xa) ? 1 : 0;                                    // 0x005968d4: slti $v0, $v1, 0xa
    if (v0 != 0) goto label_0x5968ec;                           // 0x005968d8: bnez $v0, 0x5968ec
    /* nop */                                                   // 0x005968dc: nop 
label_0x5968e0:
    v0 = 1;                                                     // 0x005968e0: addiu $v0, $zero, 1
label_0x5968e4:
    goto label_0x5968f0;                                        // 0x005968e4: b 0x5968f0
    /* nop */                                                   // 0x005968e8: nop 
label_0x5968ec:
    v0 = 0;                                                     // 0x005968ec: move $v0, $zero
label_0x5968f0:
    ra = *(int64_t*)(sp);                                       // 0x005968f0: ld $ra, 0($sp)
label_0x5968f4:
    return;                                                     // 0x005968f4: jr $ra
    sp = sp + 0x10;                                             // 0x005968f8: addiu $sp, $sp, 0x10
}