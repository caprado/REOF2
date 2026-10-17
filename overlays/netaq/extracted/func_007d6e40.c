void func_007d6e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x86 << 16;                                            // 0x007d6e40: lui $a1, 0x86
    a3 = 0;                                                     // 0x007d6e44: move $a3, $zero
    goto label_0x7d6e80;                                        // 0x007d6e48: b 0x7d6e80
    a1 = 0x00866e30;  // a1 + 0x6e30                            // 0x007d6e4c: addiu $a1, $a1, 0x6e30
label_0x7d6e50:
    v1 = v1 + a3;                                               // 0x007d6e50: addu $v1, $v1, $a3
    a2 = v1 << 2;                                               // 0x007d6e54: sll $a2, $v1, 2
    v1 = a1 + a2;                                               // 0x007d6e58: addu $v1, $a1, $a2
    v1 = *(int8_t*)((v1) + 1);                                  // 0x007d6e5c: lb $v1, 1($v1)
    if (a0 != v1) goto label_0x7d6e7c;                          // 0x007d6e60: bne $a0, $v1, 0x7d6e7c
    v1 = 0x86 << 16;                                            // 0x007d6e64: lui $v1, 0x86
    a0 = 1;                                                     // 0x007d6e68: addiu $a0, $zero, 1
    v1 = 0x00866e33;  // v1 + 0x6e33                            // 0x007d6e6c: addiu $v1, $v1, 0x6e33
    v1 = v1 + a2;                                               // 0x007d6e70: addu $v1, $v1, $a2
    goto label_0x7d6e8c;                                        // 0x007d6e74: b 0x7d6e8c
    *(uint8_t*)(v1) = a0;                                       // 0x007d6e78: sb $a0, 0($v1)
label_0x7d6e7c:
    a3 = a3 + 1;                                                // 0x007d6e7c: addiu $a3, $a3, 1
label_0x7d6e80:
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007d6e80: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x7d6e50;                           // 0x007d6e84: bnez $v1, 0x7d6e50
    v1 = a3 << 3;                                               // 0x007d6e88: sll $v1, $a3, 3
label_0x7d6e8c:
    return;                                                     // 0x007d6e8c: jr $ra
}