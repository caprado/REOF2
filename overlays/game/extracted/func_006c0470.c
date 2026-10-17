void func_006c0470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 3;                                                     // 0x006c0470: addiu $v0, $zero, 3
    a0 = a0 + 0xc98;                                            // 0x006c0474: addiu $a0, $a0, 0xc98
    if (a1 == v0) goto label_0x6c04c8;                          // 0x006c0478: beq $a1, $v0, 0x6c04c8
    v1 = 0;                                                     // 0x006c047c: move $v1, $zero
    v0 = 2;                                                     // 0x006c0480: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x6c04bc;                          // 0x006c0484: beq $a1, $v0, 0x6c04bc
    v0 = 1;                                                     // 0x006c0488: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6c04b0;                          // 0x006c048c: beq $a1, $v0, 0x6c04b0
    /* nop */                                                   // 0x006c0490: nop 
    if (a1 == 0) goto label_0x6c04a4;                           // 0x006c0494: beqz $a1, 0x6c04a4
    /* nop */                                                   // 0x006c0498: nop 
    goto label_0x6c04e0;                                        // 0x006c049c: b 0x6c04e0
    a0 = 0;                                                     // 0x006c04a0: move $a0, $zero
label_0x6c04a4:
    a1 = a0 + 1;                                                // 0x006c04a4: addiu $a1, $a0, 1
    goto label_0x6c04dc;                                        // 0x006c04a8: b 0x6c04dc
    v1 = v0;                                                    // 0x006c04ac: move $v1, $v0
label_0x6c04b0:
    a1 = a0 + 0xa;                                              // 0x006c04b0: addiu $a1, $a0, 0xa
    goto label_0x6c04dc;                                        // 0x006c04b4: b 0x6c04dc
    v1 = 0xa;                                                   // 0x006c04b8: addiu $v1, $zero, 0xa
label_0x6c04bc:
    a1 = a0 + 0x13;                                             // 0x006c04bc: addiu $a1, $a0, 0x13
    goto label_0x6c04dc;                                        // 0x006c04c0: b 0x6c04dc
    v1 = 0x13;                                                  // 0x006c04c4: addiu $v1, $zero, 0x13
label_0x6c04c8:
    a0 = *(uint8_t*)((a0) + 0x1c);                              // 0x006c04c8: lbu $a0, 0x1c($a0)
    v0 = 0x1c;                                                  // 0x006c04cc: addiu $v0, $zero, 0x1c
    v1 = -1;                                                    // 0x006c04d0: addiu $v1, $zero, -1
    goto label_0x6c0510;                                        // 0x006c04d4: b 0x6c0510
    if (a0 != 0) v0 = v1;                                       // 0x006c04d8: movn $v0, $v1, $a0
label_0x6c04dc:
    a0 = 0;                                                     // 0x006c04dc: move $a0, $zero
label_0x6c04e0:
    goto label_0x6c0508;                                        // 0x006c04e0: b 0x6c0508
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x006c04e4: slti $v0, $a0, 3
label_0x6c04e8:
    v0 = *(uint8_t*)(a1);                                       // 0x006c04e8: lbu $v0, 0($a1)
    if (v0 != 0) goto label_0x6c04fc;                           // 0x006c04ec: bnez $v0, 0x6c04fc
    v0 = a0 + v1;                                               // 0x006c04f0: addu $v0, $a0, $v1
    goto label_0x6c0510;                                        // 0x006c04f4: b 0x6c0510
    /* nop */                                                   // 0x006c04f8: nop 
label_0x6c04fc:
    a1 = a1 + 1;                                                // 0x006c04fc: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x006c0500: addiu $a0, $a0, 1
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x006c0504: slti $v0, $a0, 3
label_0x6c0508:
    if (v0 != 0) goto label_0x6c04e8;                           // 0x006c0508: bnez $v0, 0x6c04e8
    v0 = -1;                                                    // 0x006c050c: addiu $v0, $zero, -1
label_0x6c0510:
    return;                                                     // 0x006c0510: jr $ra
}