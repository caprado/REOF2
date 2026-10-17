void func_0054fe90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054fe90: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x0054fe94: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0054fe98: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054fe9c: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x54ffc0;                          // 0x0054fea0: beq $a1, $v1, 0x54ffc0
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x0054fea4: lw $a3, 0x10($a0)
    v1 = 1;                                                     // 0x0054fea8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54ff38;                          // 0x0054feac: beq $a1, $v1, 0x54ff38
    /* nop */                                                   // 0x0054feb0: nop 
    if (a1 == 0) goto label_0x54fec4;                           // 0x0054feb4: beqz $a1, 0x54fec4
    /* nop */                                                   // 0x0054feb8: nop 
    goto label_0x54ffcc;                                        // 0x0054febc: b 0x54ffcc
    ra = *(int64_t*)(sp);                                       // 0x0054fec0: ld $ra, 0($sp)
label_0x54fec4:
    a1 = a1 + 1;                                                // 0x0054fec4: addiu $a1, $a1, 1
    v1 = 0x16;                                                  // 0x0054fec8: addiu $v1, $zero, 0x16
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x0054fecc: sb $a1, 4($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0054fed0: sb $zero, 1($a0)
    a1 = *(uint16_t*)((a0) + 0x24);                             // 0x0054fed4: lhu $a1, 0x24($a0)
    a1 = a1 | 0x400;                                            // 0x0054fed8: ori $a1, $a1, 0x400
    *(uint16_t*)((a0) + 0x24) = a1;                             // 0x0054fedc: sh $a1, 0x24($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0054fee0: lbu $a1, 2($a0)
    if (a1 == v1) goto label_0x54ff20;                          // 0x0054fee4: beq $a1, $v1, 0x54ff20
    v1 = -0x1a;                                                 // 0x0054fee8: addiu $v1, $zero, -0x1a
    v1 = 0x17;                                                  // 0x0054feec: addiu $v1, $zero, 0x17
    if (a1 == v1) goto label_0x54ff1c;                          // 0x0054fef0: beq $a1, $v1, 0x54ff1c
    v1 = 0xb;                                                   // 0x0054fef4: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x54ff1c;                          // 0x0054fef8: beq $a1, $v1, 0x54ff1c
    /* nop */                                                   // 0x0054fefc: nop 
    if (a1 == 0) goto label_0x54ff1c;                           // 0x0054ff00: beqz $a1, 0x54ff1c
    v1 = 0x19;                                                  // 0x0054ff04: addiu $v1, $zero, 0x19
    if (a1 == v1) goto label_0x54ff18;                          // 0x0054ff08: beq $a1, $v1, 0x54ff18
    /* nop */                                                   // 0x0054ff0c: nop 
    goto label_0x54ff28;                                        // 0x0054ff10: b 0x54ff28
    a1 = 0xff80 << 16;                                          // 0x0054ff14: lui $a1, 0xff80
label_0x54ff18:
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x0054ff18: sw $zero, 0x30($a0)
label_0x54ff1c:
    v1 = -0x1a;                                                 // 0x0054ff1c: addiu $v1, $zero, -0x1a
label_0x54ff20:
    *(uint32_t*)((a0) + 0x34) = v1;                             // 0x0054ff20: sw $v1, 0x34($a0)
    a1 = 0xff80 << 16;                                          // 0x0054ff24: lui $a1, 0xff80
label_0x54ff28:
    v1 = 1;                                                     // 0x0054ff28: addiu $v1, $zero, 1
    a1 = 0xff804000;  // a1 | 0x4000                            // 0x0054ff2c: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x0054ff30: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x0054ff34: sh $v1, 0x3a($a0)
label_0x54ff38:
    at = 0x63 << 16;                                            // 0x0054ff38: lui $at, 0x63
    v1 = 2;                                                     // 0x0054ff3c: addiu $v1, $zero, 2
    a1 = g_0062e233;  // Global at 0x0062e233                   // 0x0054ff40: lb $a1, -0x1dcd($at)
    if (a1 != v1) goto label_0x54ff58;                          // 0x0054ff44: bne $a1, $v1, 0x54ff58
    a2 = 1;                                                     // 0x0054ff48: addiu $a2, $zero, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x0054ff4c: sb $v1, 4($a0)
    goto label_0x54ffc8;                                        // 0x0054ff50: b 0x54ffc8
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x0054ff54: sb $zero, 5($a0)
label_0x54ff58:
    if (a1 != a2) goto label_0x54ff70;                          // 0x0054ff58: bne $a1, $a2, 0x54ff70
    /* nop */                                                   // 0x0054ff5c: nop 
    func_00549300();  // 549300                                 // 0x0054ff60: jal 0x549300
    /* nop */                                                   // 0x0054ff64: nop 
    goto label_0x54ffc8;                                        // 0x0054ff68: b 0x54ffc8
    /* nop */                                                   // 0x0054ff6c: nop 
label_0x54ff70:
    a1 = *(int8_t*)(a3);                                        // 0x0054ff70: lb $a1, 0($a3)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054ff74: lb $v1, 3($a0)
    if (a1 != v1) goto label_0x54ff88;                          // 0x0054ff78: bne $a1, $v1, 0x54ff88
    /* nop */                                                   // 0x0054ff7c: nop 
    goto label_0x54ff90;                                        // 0x0054ff80: b 0x54ff90
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x0054ff84: sb $a2, 1($a0)
label_0x54ff88:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0054ff88: sb $zero, 1($a0)
    *(uint16_t*)((a0) + 0x40) = 0;                              // 0x0054ff8c: sh $zero, 0x40($a0)
label_0x54ff90:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x0054ff90: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x0054ff94: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x0054ff98: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x0054ff9c: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x0054ffa0: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x0054ffa4: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x0054ffa8: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x0054ffac: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x0054ffb0: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x0054ffb4: andi $v1, $v1, 0x3f
    goto label_0x54ffc8;                                        // 0x0054ffb8: b 0x54ffc8
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x0054ffbc: sh $v1, 0x40($a0)
label_0x54ffc0:
    func_00549300();  // 549300                                 // 0x0054ffc0: jal 0x549300
    /* nop */                                                   // 0x0054ffc4: nop 
label_0x54ffc8:
    ra = *(int64_t*)(sp);                                       // 0x0054ffc8: ld $ra, 0($sp)
label_0x54ffcc:
    return;                                                     // 0x0054ffcc: jr $ra
    sp = sp + 0x10;                                             // 0x0054ffd0: addiu $sp, $sp, 0x10
}