void func_00549280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x63 << 16;                                            // 0x00549280: lui $a0, 0x63
    a1 = 0;                                                     // 0x00549284: move $a1, $zero
    goto label_0x5492e4;                                        // 0x00549288: b 0x5492e4
    a0 = 0x006358a0;  // a0 + 0x58a0                            // 0x0054928c: addiu $a0, $a0, 0x58a0
label_0x549290:
    v1 = v0 - a1;                                               // 0x00549290: subu $v1, $v0, $a1
    v0 = v1 << 2;                                               // 0x00549294: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00549298: subu $v0, $v0, $v1
    a2 = v0 << 2;                                               // 0x0054929c: sll $a2, $v0, 2
    v0 = a0 + a2;                                               // 0x005492a0: addu $v0, $a0, $a2
    v1 = *(int8_t*)(v0);                                        // 0x005492a4: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x5492e0;                           // 0x005492a8: bnez $v1, 0x5492e0
    v1 = 1;                                                     // 0x005492ac: addiu $v1, $zero, 1
    a1 = -0x3a;                                                 // 0x005492b0: addiu $a1, $zero, -0x3a
    *(uint8_t*)(v0) = v1;                                       // 0x005492b4: sb $v1, 0($v0)
    a0 = -1;                                                    // 0x005492b8: addiu $a0, $zero, -1
    v1 = 0x63 << 16;                                            // 0x005492bc: lui $v1, 0x63
    v1 = 0x006358d4;  // v1 + 0x58d4                            // 0x005492c0: addiu $v1, $v1, 0x58d4
    v1 = v1 + a2;                                               // 0x005492c4: addu $v1, $v1, $a2
    *(uint32_t*)(v1) = a1;                                      // 0x005492c8: sw $a1, 0($v1)
    v1 = 0x63 << 16;                                            // 0x005492cc: lui $v1, 0x63
    v1 = 0x006358cc;  // v1 + 0x58cc                            // 0x005492d0: addiu $v1, $v1, 0x58cc
    v1 = v1 + a2;                                               // 0x005492d4: addu $v1, $v1, $a2
    goto label_0x5492f4;                                        // 0x005492d8: b 0x5492f4
    *(uint32_t*)(v1) = a0;                                      // 0x005492dc: sw $a0, 0($v1)
label_0x5492e0:
    a1 = a1 + 1;                                                // 0x005492e0: addiu $a1, $a1, 1
label_0x5492e4:
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x005492e4: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x549290;                           // 0x005492e8: bnez $v0, 0x549290
    v0 = a1 << 3;                                               // 0x005492ec: sll $v0, $a1, 3
    v0 = 0;                                                     // 0x005492f0: move $v0, $zero
label_0x5492f4:
    return;                                                     // 0x005492f4: jr $ra
}