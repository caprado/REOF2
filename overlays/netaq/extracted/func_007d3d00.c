void func_007d3d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x7d3da0;                           // 0x007d3d00: beqz $a0, 0x7d3da0
    a3 = a0 + -1;                                               // 0x007d3d04: addiu $a3, $a0, -1
    a1 = 0x86 << 16;                                            // 0x007d3d08: lui $a1, 0x86
    v1 = a3 << 2;                                               // 0x007d3d0c: sll $v1, $a3, 2
    a1 = 0x00866ad0;  // a1 + 0x6ad0                            // 0x007d3d10: addiu $a1, $a1, 0x6ad0
    v1 = v1 + a3;                                               // 0x007d3d14: addu $v1, $v1, $a3
    a2 = 0xe6;                                                  // 0x007d3d18: addiu $a2, $zero, 0xe6
    a3 = v1 << 3;                                               // 0x007d3d1c: sll $a3, $v1, 3
    t0 = a0 << 2;                                               // 0x007d3d20: sll $t0, $a0, 2
    t1 = a1 + a3;                                               // 0x007d3d24: addu $t1, $a1, $a3
    v1 = 0x7d << 16;                                            // 0x007d3d28: lui $v1, 0x7d
    *(uint32_t*)(t1) = 0;                                       // 0x007d3d2c: sw $zero, 0($t1)
    v1 = 0x007d6f90;  // v1 + 0x6f90                            // 0x007d3d30: addiu $v1, $v1, 0x6f90
    *(uint16_t*)((t1) + 4) = a0;                                // 0x007d3d34: sh $a0, 4($t1)
    a3 = v1 + t0;                                               // 0x007d3d38: addu $a3, $v1, $t0
    *(uint16_t*)((t1) + 6) = 0;                                 // 0x007d3d3c: sh $zero, 6($t1)
    v1 = 0x7d << 16;                                            // 0x007d3d40: lui $v1, 0x7d
    *(uint32_t*)((t1) + 8) = 0;                                 // 0x007d3d44: sw $zero, 8($t1)
    v1 = 0x007d6f30;  // v1 + 0x6f30                            // 0x007d3d48: addiu $v1, $v1, 0x6f30
    *(uint32_t*)((t1) + 0xc) = 0;                               // 0x007d3d4c: sw $zero, 0xc($t1)
    a0 = v1 + t0;                                               // 0x007d3d50: addu $a0, $v1, $t0
    *(uint8_t*)((t1) + 0x10) = 0;                               // 0x007d3d54: sb $zero, 0x10($t1)
    v1 = 0x7d << 16;                                            // 0x007d3d58: lui $v1, 0x7d
    *(uint8_t*)((t1) + 0x11) = a2;                              // 0x007d3d5c: sb $a2, 0x11($t1)
    v1 = 0x007d6f60;  // v1 + 0x6f60                            // 0x007d3d60: addiu $v1, $v1, 0x6f60
    a1 = *(int32_t*)(a3);                                       // 0x007d3d64: lw $a1, 0($a3)
    v1 = v1 + t0;                                               // 0x007d3d68: addu $v1, $v1, $t0
    *(uint8_t*)((t1) + 0x12) = a1;                              // 0x007d3d6c: sb $a1, 0x12($t1)
    a0 = *(int32_t*)(a0);                                       // 0x007d3d70: lw $a0, 0($a0)
    *(uint32_t*)((t1) + 0x14) = a0;                             // 0x007d3d74: sw $a0, 0x14($t1)
    *(uint32_t*)((t1) + 0x18) = 0;                              // 0x007d3d78: sw $zero, 0x18($t1)
    *(uint32_t*)((t1) + 0x1c) = 0;                              // 0x007d3d7c: sw $zero, 0x1c($t1)
    *(uint8_t*)((t1) + 0x20) = 0;                               // 0x007d3d80: sb $zero, 0x20($t1)
    *(uint8_t*)((t1) + 0x21) = a2;                              // 0x007d3d84: sb $a2, 0x21($t1)
    a0 = *(int32_t*)(a3);                                       // 0x007d3d88: lw $a0, 0($a3)
    *(uint8_t*)((t1) + 0x22) = a0;                              // 0x007d3d8c: sb $a0, 0x22($t1)
    v1 = *(int32_t*)(v1);                                       // 0x007d3d90: lw $v1, 0($v1)
    a0 = *(int32_t*)((t1) + 0x14);                              // 0x007d3d94: lw $a0, 0x14($t1)
    v1 = a0 + v1;                                               // 0x007d3d98: addu $v1, $a0, $v1
    *(uint32_t*)((t1) + 0x24) = v1;                             // 0x007d3d9c: sw $v1, 0x24($t1)
label_0x7d3da0:
    return;                                                     // 0x007d3da0: jr $ra
}