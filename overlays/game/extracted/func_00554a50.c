void func_00554a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x24);                              // 0x00554a50: lw $t0, 0x24($a0)
    a1 = 0x76 << 16;                                            // 0x00554a54: lui $a1, 0x76
    a1 = 0x00760675;  // a1 + 0x675                             // 0x00554a58: addiu $a1, $a1, 0x675
    v1 = *(uint8_t*)((a0) + 0x32);                              // 0x00554a5c: lbu $v1, 0x32($a0)
    a3 = *(uint8_t*)((t0) + 0xbb0);                             // 0x00554a60: lbu $a3, 0xbb0($t0)
    a2 = a3 << 1;                                               // 0x00554a64: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00554a68: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00554a6c: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x00554a70: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x00554a74: lbu $a1, 0($a1)
    if (v1 != 0) goto label_0x554acc;                           // 0x00554a78: bnez $v1, 0x554acc
    a2 = a1 & 8;                                                // 0x00554a7c: andi $a2, $a1, 8
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x00554a80: lbu $a1, 4($a0)
    v1 = 3;                                                     // 0x00554a84: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x554acc;                          // 0x00554a88: beq $a1, $v1, 0x554acc
    /* nop */                                                   // 0x00554a8c: nop 
    if (a2 == 0) goto label_0x554abc;                           // 0x00554a90: beqz $a2, 0x554abc
    a1 = 1;                                                     // 0x00554a94: addiu $a1, $zero, 1
    if (t0 == 0) goto label_0x554ab8;                           // 0x00554a98: beqz $t0, 0x554ab8
    /* nop */                                                   // 0x00554a9c: nop 
    v1 = *(int8_t*)(t0);                                        // 0x00554aa0: lb $v1, 0($t0)
    if (v1 == 0) goto label_0x554ab8;                           // 0x00554aa4: beqz $v1, 0x554ab8
    /* nop */                                                   // 0x00554aa8: nop 
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x00554aac: lbu $v1, 0x33($a0)
    if (v1 == a3) goto label_0x554acc;                          // 0x00554ab0: beq $v1, $a3, 0x554acc
    /* nop */                                                   // 0x00554ab4: nop 
label_0x554ab8:
    a1 = 1;                                                     // 0x00554ab8: addiu $a1, $zero, 1
label_0x554abc:
    v1 = 0x1e;                                                  // 0x00554abc: addiu $v1, $zero, 0x1e
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00554ac0: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x00554ac4: sb $a1, 9($a0)
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x00554ac8: sh $v1, 0x12($a0)
label_0x554acc:
    return;                                                     // 0x00554acc: jr $ra
}