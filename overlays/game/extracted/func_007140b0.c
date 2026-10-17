void func_007140b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x007140b0: andi $a0, $a0, 0xffff
    v1 = a0 << 1;                                               // 0x007140b4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007140b8: addu $v1, $v1, $a0
    a0 = 0x76 << 16;                                            // 0x007140bc: lui $a0, 0x76
    a1 = v1 << 5;                                               // 0x007140c0: sll $a1, $v1, 5
    a0 = 0x00760632;  // a0 + 0x632                             // 0x007140c4: addiu $a0, $a0, 0x632
    v1 = 0x3d;                                                  // 0x007140c8: addiu $v1, $zero, 0x3d
    a0 = a0 + a1;                                               // 0x007140cc: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x007140d0: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x714148;                          // 0x007140d4: beq $a0, $v1, 0x714148
    v0 = 0;                                                     // 0x007140d8: move $v0, $zero
    v1 = 0x3c;                                                  // 0x007140dc: addiu $v1, $zero, 0x3c
    if (a0 == v1) goto label_0x714148;                          // 0x007140e0: beq $a0, $v1, 0x714148
    v1 = 0x3a;                                                  // 0x007140e4: addiu $v1, $zero, 0x3a
    if (a0 == v1) goto label_0x714148;                          // 0x007140e8: beq $a0, $v1, 0x714148
    /* nop */                                                   // 0x007140ec: nop 
    v1 = 0x39;                                                  // 0x007140f0: addiu $v1, $zero, 0x39
    if (a0 == v1) goto label_0x714148;                          // 0x007140f4: beq $a0, $v1, 0x714148
    v1 = 0x36;                                                  // 0x007140f8: addiu $v1, $zero, 0x36
    if (a0 == v1) goto label_0x714148;                          // 0x007140fc: beq $a0, $v1, 0x714148
    /* nop */                                                   // 0x00714100: nop 
    v1 = 0x35;                                                  // 0x00714104: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x714148;                          // 0x00714108: beq $a0, $v1, 0x714148
    v1 = 0x2e;                                                  // 0x0071410c: addiu $v1, $zero, 0x2e
    if (a0 == v1) goto label_0x714148;                          // 0x00714110: beq $a0, $v1, 0x714148
    /* nop */                                                   // 0x00714114: nop 
    v1 = 0x25;                                                  // 0x00714118: addiu $v1, $zero, 0x25
    if (a0 == v1) goto label_0x714148;                          // 0x0071411c: beq $a0, $v1, 0x714148
    v1 = 0x22;                                                  // 0x00714120: addiu $v1, $zero, 0x22
    if (a0 == v1) goto label_0x714148;                          // 0x00714124: beq $a0, $v1, 0x714148
    /* nop */                                                   // 0x00714128: nop 
    v1 = 0x11;                                                  // 0x0071412c: addiu $v1, $zero, 0x11
    if (a0 == v1) goto label_0x714148;                          // 0x00714130: beq $a0, $v1, 0x714148
    v1 = 4;                                                     // 0x00714134: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x714148;                          // 0x00714138: beq $a0, $v1, 0x714148
    /* nop */                                                   // 0x0071413c: nop 
    goto label_0x71414c;                                        // 0x00714140: b 0x71414c
    /* nop */                                                   // 0x00714144: nop 
label_0x714148:
    v0 = 1;                                                     // 0x00714148: addiu $v0, $zero, 1
label_0x71414c:
    return;                                                     // 0x0071414c: jr $ra
}