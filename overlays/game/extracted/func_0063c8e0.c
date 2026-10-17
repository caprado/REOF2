void func_0063c8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a0) + 1);                                  // 0x0063c8e0: lb $v0, 1($a0)
    if (v0 != 0) goto label_0x63c8f4;                           // 0x0063c8e4: bnez $v0, 0x63c8f4
    v0 = 1;                                                     // 0x0063c8e8: addiu $v0, $zero, 1
    goto label_0x63c9d8;                                        // 0x0063c8ec: b 0x63c9d8
    /* nop */                                                   // 0x0063c8f0: nop 
label_0x63c8f4:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063c8f4: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x1c8;                                            // 0x0063c8f8: andi $v0, $v0, 0x1c8
    if (v0 == 0) goto label_0x63c90c;                           // 0x0063c8fc: beqz $v0, 0x63c90c
    v0 = 1;                                                     // 0x0063c900: addiu $v0, $zero, 1
    goto label_0x63c9d8;                                        // 0x0063c904: b 0x63c9d8
    /* nop */                                                   // 0x0063c908: nop 
label_0x63c90c:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0063c90c: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x0063c910: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x63c924;                          // 0x0063c914: beq $v1, $v0, 0x63c924
    v0 = 0;                                                     // 0x0063c918: move $v0, $zero
    goto label_0x63c9d8;                                        // 0x0063c91c: b 0x63c9d8
    /* nop */                                                   // 0x0063c920: nop 
label_0x63c924:
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x0063c924: lbu $v1, 0x54b($a0)
    v0 = 0x46;                                                  // 0x0063c928: addiu $v0, $zero, 0x46
    if (v1 == v0) goto label_0x63c9d8;                          // 0x0063c92c: beq $v1, $v0, 0x63c9d8
    v0 = 1;                                                     // 0x0063c930: addiu $v0, $zero, 1
    v0 = 0x44;                                                  // 0x0063c934: addiu $v0, $zero, 0x44
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c938: beq $v1, $v0, 0x63c9d4
    v0 = 7;                                                     // 0x0063c93c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c940: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c944: nop 
    v0 = 0x31;                                                  // 0x0063c948: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c94c: beq $v1, $v0, 0x63c9d4
    v0 = 0x30;                                                  // 0x0063c950: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c954: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c958: nop 
    v0 = 0x2b;                                                  // 0x0063c95c: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c960: beq $v1, $v0, 0x63c9d4
    v0 = 0x27;                                                  // 0x0063c964: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c968: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c96c: nop 
    v0 = 0x24;                                                  // 0x0063c970: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c974: beq $v1, $v0, 0x63c9d4
    v0 = 0x23;                                                  // 0x0063c978: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c97c: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c980: nop 
    v0 = 0x22;                                                  // 0x0063c984: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c988: beq $v1, $v0, 0x63c9d4
    v0 = 0x21;                                                  // 0x0063c98c: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c990: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c994: nop 
    v0 = 0x1a;                                                  // 0x0063c998: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c99c: beq $v1, $v0, 0x63c9d4
    v0 = 0xd;                                                   // 0x0063c9a0: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c9a4: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c9a8: nop 
    v0 = 0xb;                                                   // 0x0063c9ac: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c9b0: beq $v1, $v0, 0x63c9d4
    v0 = 0xa;                                                   // 0x0063c9b4: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c9b8: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c9bc: nop 
    v0 = 8;                                                     // 0x0063c9c0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x63c9d4;                          // 0x0063c9c4: beq $v1, $v0, 0x63c9d4
    /* nop */                                                   // 0x0063c9c8: nop 
    goto label_0x63c9d8;                                        // 0x0063c9cc: b 0x63c9d8
    v0 = 0;                                                     // 0x0063c9d0: move $v0, $zero
label_0x63c9d4:
    v0 = 1;                                                     // 0x0063c9d4: addiu $v0, $zero, 1
label_0x63c9d8:
    return;                                                     // 0x0063c9d8: jr $ra
}