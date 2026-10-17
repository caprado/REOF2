void func_007e29a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x007e29a0: lbu $v0, 0xc8c($a0)
    if (v0 != 0) goto label_0x7e29b4;                           // 0x007e29a4: bnez $v0, 0x7e29b4
    a1 = v0 & 0xff;                                             // 0x007e29a8: andi $a1, $v0, 0xff
    goto label_0x7e2a1c;                                        // 0x007e29ac: b 0x7e2a1c
    v0 = 0;                                                     // 0x007e29b0: move $v0, $zero
label_0x7e29b4:
    v1 = a1 << 4;                                               // 0x007e29b4: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e29b8: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e29bc: subu $v1, $v1, $a1
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e29c0: addiu $v0, $v0, 0x7b64
    v1 = v1 << 2;                                               // 0x007e29c4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e29c8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e29cc: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x7e29e0;                           // 0x007e29d0: beqz $v0, 0x7e29e0
    v0 = 0;                                                     // 0x007e29d4: move $v0, $zero
    goto label_0x7e2a1c;                                        // 0x007e29d8: b 0x7e2a1c
    /* nop */                                                   // 0x007e29dc: nop 
label_0x7e29e0:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e29e0: lbu $v1, 0xbb0($a0)
    v0 = 4;                                                     // 0x007e29e4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7e2a1c;                          // 0x007e29e8: beq $v1, $v0, 0x7e2a1c
    v0 = 1;                                                     // 0x007e29ec: addiu $v0, $zero, 1
    v0 = 3;                                                     // 0x007e29f0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e2a14;                          // 0x007e29f4: beq $v1, $v0, 0x7e2a14
    v0 = 1;                                                     // 0x007e29f8: addiu $v0, $zero, 1
    if (v1 == 0) goto label_0x7e2a0c;                           // 0x007e29fc: beqz $v1, 0x7e2a0c
    v0 = 1;                                                     // 0x007e2a00: addiu $v0, $zero, 1
    goto label_0x7e2a1c;                                        // 0x007e2a04: b 0x7e2a1c
    v0 = 2;                                                     // 0x007e2a08: addiu $v0, $zero, 2
label_0x7e2a0c:
    goto label_0x7e2a1c;                                        // 0x007e2a0c: b 0x7e2a1c
    /* nop */                                                   // 0x007e2a10: nop 
label_0x7e2a14:
    goto label_0x7e2a1c;                                        // 0x007e2a14: b 0x7e2a1c
    /* nop */                                                   // 0x007e2a18: nop 
label_0x7e2a1c:
    return;                                                     // 0x007e2a1c: jr $ra
}