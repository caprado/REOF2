void func_007d3a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = 0x31 << 16;                                            // 0x007d3a40: lui $t2, 0x31
    a2 = 0x7d << 16;                                            // 0x007d3a44: lui $a2, 0x7d
    t2 = 0x00308070;  // t2 + -0x7f90                           // 0x007d3a48: addiu $t2, $t2, -0x7f90
    t1 = 0;                                                     // 0x007d3a4c: move $t1, $zero
    goto label_0x7d3a84;                                        // 0x007d3a50: b 0x7d3a84
    a2 = 0x007d7680;  // a2 + 0x7680                            // 0x007d3a54: addiu $a2, $a2, 0x7680
label_0x7d3a58:
    a3 = t2 + t1;                                               // 0x007d3a58: addu $a3, $t2, $t1
    a1 = v1 + t1;                                               // 0x007d3a5c: addu $a1, $v1, $t1
    t0 = a2 + a1;                                               // 0x007d3a60: addu $t0, $a2, $a1
    v1 = t2 + v1;                                               // 0x007d3a64: addu $v1, $t2, $v1
    a1 = *(uint8_t*)(t0);                                       // 0x007d3a68: lbu $a1, 0($t0)
    t1 = t1 + 1;                                                // 0x007d3a6c: addiu $t1, $t1, 1
    *(uint8_t*)((a3) + 8) = a1;                                 // 0x007d3a70: sb $a1, 8($a3)
    a1 = *(uint8_t*)((t0) + 1);                                 // 0x007d3a74: lbu $a1, 1($t0)
    *(uint8_t*)((a3) + 0xc) = a1;                               // 0x007d3a78: sb $a1, 0xc($a3)
    a1 = *(uint8_t*)((t0) + 2);                                 // 0x007d3a7c: lbu $a1, 2($t0)
    *(uint16_t*)((v1) + 0x10) = a1;                             // 0x007d3a80: sh $a1, 0x10($v1)
label_0x7d3a84:
    v1 = (t1 < a0) ? 1 : 0;                                     // 0x007d3a84: slt $v1, $t1, $a0
    if (v1 != 0) goto label_0x7d3a58;                           // 0x007d3a88: bnez $v1, 0x7d3a58
    v1 = t1 << 1;                                               // 0x007d3a8c: sll $v1, $t1, 1
    goto label_0x7d3ab4;                                        // 0x007d3a90: b 0x7d3ab4
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d3a94: slti $v1, $t1, 4
label_0x7d3a98:
    v1 = t1 << 1;                                               // 0x007d3a98: sll $v1, $t1, 1
    *(uint8_t*)((a1) + 8) = 0;                                  // 0x007d3a9c: sb $zero, 8($a1)
    v1 = t2 + v1;                                               // 0x007d3aa0: addu $v1, $t2, $v1
    *(uint8_t*)((a1) + 0xc) = 0;                                // 0x007d3aa4: sb $zero, 0xc($a1)
    t1 = t1 + 1;                                                // 0x007d3aa8: addiu $t1, $t1, 1
    *(uint16_t*)((v1) + 0x10) = 0;                              // 0x007d3aac: sh $zero, 0x10($v1)
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d3ab0: slti $v1, $t1, 4
label_0x7d3ab4:
    if (v1 != 0) goto label_0x7d3a98;                           // 0x007d3ab4: bnez $v1, 0x7d3a98
    a1 = t2 + t1;                                               // 0x007d3ab8: addu $a1, $t2, $t1
    return;                                                     // 0x007d3abc: jr $ra
    *(uint8_t*)((t2) + 4) = a0;                                 // 0x007d3ac0: sb $a0, 4($t2)
}