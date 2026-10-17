void func_006ea380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x006ea380: lbu $v1, 0($a0)
    a3 = 0x38 << 16;                                            // 0x006ea384: lui $a3, 0x38
    a2 = *(uint8_t*)(a1);                                       // 0x006ea388: lbu $a2, 0($a1)
    a3 = 0x00387a90;  // a3 + 0x7a90                            // 0x006ea38c: addiu $a3, $a3, 0x7a90
    v0 = 0xff;                                                  // 0x006ea390: addiu $v0, $zero, 0xff
    v1 = a3 + v1;                                               // 0x006ea394: addu $v1, $a3, $v1
    *(uint8_t*)(v1) = a2;                                       // 0x006ea398: sb $a2, 0($v1)
    v1 = *(uint8_t*)(a0);                                       // 0x006ea39c: lbu $v1, 0($a0)
    a2 = a3 + v1;                                               // 0x006ea3a0: addu $a2, $a3, $v1
    v1 = *(uint8_t*)(a2);                                       // 0x006ea3a4: lbu $v1, 0($a2)
    v1 = v1 + 1;                                                // 0x006ea3a8: addiu $v1, $v1, 1
    *(uint8_t*)(a2) = v1;                                       // 0x006ea3ac: sb $v1, 0($a2)
    v1 = *(uint8_t*)(a0);                                       // 0x006ea3b0: lbu $v1, 0($a0)
    a2 = a3 + v1;                                               // 0x006ea3b4: addu $a2, $a3, $v1
    v1 = *(uint8_t*)(a2);                                       // 0x006ea3b8: lbu $v1, 0($a2)
    if (v1 != v0) goto label_0x6ea3c8;                          // 0x006ea3bc: bne $v1, $v0, 0x6ea3c8
    v0 = 0xfe;                                                  // 0x006ea3c0: addiu $v0, $zero, 0xfe
    *(uint8_t*)(a2) = v0;                                       // 0x006ea3c4: sb $v0, 0($a2)
label_0x6ea3c8:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006ea3c8: lbu $v1, 1($a1)
    v0 = 0;                                                     // 0x006ea3cc: move $v0, $zero
    return;                                                     // 0x006ea3d0: jr $ra
    *(uint8_t*)((a0) + 0x21) = v1;                              // 0x006ea3d4: sb $v1, 0x21($a0)
}