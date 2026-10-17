void func_00122bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t6 = a0;                                                    // 0x00122bb0: move $t6, $a0
    v1 = *(int32_t*)((t6) + 0xbc);                              // 0x00122bb4: lw $v1, 0xbc($t6)
    if (v1 == 0) goto label_0x122c58;                           // 0x00122bb8: beqz $v1, 0x122c58
    v0 = 0;                                                     // 0x00122bbc: move $v0, $zero
    v1 = 0x7fff << 16;                                          // 0x00122bc0: lui $v1, 0x7fff
    t4 = *(int32_t*)((t6) + 0x3c);                              // 0x00122bc4: lw $t4, 0x3c($t6)
    t5 = *(int32_t*)((t6) + 0x40);                              // 0x00122bc8: lw $t5, 0x40($t6)
    t2 = 1;                                                     // 0x00122bcc: addiu $t2, $zero, 1
    t3 = *(int32_t*)((t6) + 0x44);                              // 0x00122bd0: lw $t3, 0x44($t6)
    t1 = 0x600;                                                 // 0x00122bd4: addiu $t1, $zero, 0x600
    a0 = 0x10;                                                  // 0x00122bd8: addiu $a0, $zero, 0x10
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x00122bdc: ori $v1, $v1, 0xffff
    a1 = 0x7f;                                                  // 0x00122be0: addiu $a1, $zero, 0x7f
    a2 = 0xf;                                                   // 0x00122be4: addiu $a2, $zero, 0xf
    a3 = 1;                                                     // 0x00122be8: addiu $a3, $zero, 1
    t0 = 0x7f;                                                  // 0x00122bec: addiu $t0, $zero, 0x7f
    v0 = 0 | 0xbb80;                                            // 0x00122bf0: ori $v0, $zero, 0xbb80
    *(uint8_t*)((t6) + 0xe) = t2;                               // 0x00122bf4: sb $t2, 0xe($t6)
    *(uint8_t*)((t6) + 0xd) = a0;                               // 0x00122bf8: sb $a0, 0xd($t6)
    *(uint32_t*)((t6) + 0x18) = v1;                             // 0x00122bfc: sw $v1, 0x18($t6)
    *(uint8_t*)((t6) + 0xf) = a1;                               // 0x00122c00: sb $a1, 0xf($t6)
    *(uint16_t*)((t6) + 0x98) = a2;                             // 0x00122c04: sh $a2, 0x98($t6)
    *(uint32_t*)((t6) + 0x50) = a3;                             // 0x00122c08: sw $a3, 0x50($t6)
    *(uint32_t*)((t6) + 0x54) = t0;                             // 0x00122c0c: sw $t0, 0x54($t6)
    *(uint32_t*)((t6) + 0x58) = t1;                             // 0x00122c10: sw $t1, 0x58($t6)
    *(uint32_t*)((t6) + 0x5c) = t4;                             // 0x00122c14: sw $t4, 0x5c($t6)
    *(uint32_t*)((t6) + 0x60) = t5;                             // 0x00122c18: sw $t5, 0x60($t6)
    *(uint32_t*)((t6) + 0x64) = t3;                             // 0x00122c1c: sw $t3, 0x64($t6)
    *(uint32_t*)((t6) + 0x88) = 0;                              // 0x00122c20: sw $zero, 0x88($t6)
    *(uint16_t*)((t6) + 2) = t2;                                // 0x00122c24: sh $t2, 2($t6)
    *(uint32_t*)((t6) + 0x10) = t1;                             // 0x00122c28: sw $t1, 0x10($t6)
    *(uint32_t*)((t6) + 0x8c) = 0;                              // 0x00122c2c: sw $zero, 0x8c($t6)
    *(uint16_t*)((t6) + 0x1c) = 0;                              // 0x00122c30: sh $zero, 0x1c($t6)
    *(uint16_t*)((t6) + 0x24) = 0;                              // 0x00122c34: sh $zero, 0x24($t6)
    *(uint16_t*)((t6) + 0x26) = 0;                              // 0x00122c38: sh $zero, 0x26($t6)
    *(uint32_t*)((t6) + 0x20) = 0;                              // 0x00122c3c: sw $zero, 0x20($t6)
    *(uint32_t*)((t6) + 0x28) = 0;                              // 0x00122c40: sw $zero, 0x28($t6)
    *(uint32_t*)((t6) + 0x2c) = 0;                              // 0x00122c44: sw $zero, 0x2c($t6)
    *(uint32_t*)((t6) + 0x30) = 0;                              // 0x00122c48: sw $zero, 0x30($t6)
    *(uint32_t*)((t6) + 0x34) = 0;                              // 0x00122c4c: sw $zero, 0x34($t6)
    *(uint32_t*)((t6) + 0x14) = v0;                             // 0x00122c50: sw $v0, 0x14($t6)
    v0 = 1;                                                     // 0x00122c54: addiu $v0, $zero, 1
label_0x122c58:
    return;                                                     // 0x00122c58: jr $ra
}