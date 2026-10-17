void func_005a6cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005a6cd0: lbu $v1, 0x549($a0)
    if (v1 != 0) goto label_0x5a6dac;                           // 0x005a6cd4: bnez $v1, 0x5a6dac
    /* nop */                                                   // 0x005a6cd8: nop 
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005a6cdc: lbu $v1, 0xbb0($a0)
    if (v1 == 0) goto label_0x5a6cf0;                           // 0x005a6ce0: beqz $v1, 0x5a6cf0
    a3 = 0x72 << 16;                                            // 0x005a6ce4: lui $a3, 0x72
    goto label_0x5a6cf8;                                        // 0x005a6ce8: b 0x5a6cf8
    a3 = 0x72 << 16;                                            // 0x005a6cec: lui $a3, 0x72
label_0x5a6cf0:
    goto label_0x5a6cfc;                                        // 0x005a6cf0: b 0x5a6cfc
    a3 = 0x00719470;  // a3 + -0x6b90                           // 0x005a6cf4: addiu $a3, $a3, -0x6b90
label_0x5a6cf8:
    a3 = 0x007194a0;  // a3 + -0x6b60                           // 0x005a6cf8: addiu $a3, $a3, -0x6b60
label_0x5a6cfc:
    a2 = *(int32_t*)((a0) + 0x34);                              // 0x005a6cfc: lw $a2, 0x34($a0)
    a1 = a1 & 0xff;                                             // 0x005a6d00: andi $a1, $a1, 0xff
    v1 = 3;                                                     // 0x005a6d04: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5a6d88;                          // 0x005a6d08: beq $a1, $v1, 0x5a6d88
    a2 = a2 + 0x820;                                            // 0x005a6d0c: addiu $a2, $a2, 0x820
    v1 = 2;                                                     // 0x005a6d10: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a6d74;                          // 0x005a6d14: beq $a1, $v1, 0x5a6d74
    v1 = 1;                                                     // 0x005a6d18: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a6d48;                          // 0x005a6d1c: beq $a1, $v1, 0x5a6d48
    /* nop */                                                   // 0x005a6d20: nop 
    if (a1 == 0) goto label_0x5a6d34;                           // 0x005a6d24: beqz $a1, 0x5a6d34
    /* nop */                                                   // 0x005a6d28: nop 
    goto label_0x5a6da0;                                        // 0x005a6d2c: b 0x5a6da0
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d30: lw $a0, 0x60($a2)
label_0x5a6d34:
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x005a6d34: lwc1 $f0, 0($a3)
    v1 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d38: lw $v1, 0x60($a2)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6d3c: swc1 $f0, 0x74($v1)
    goto label_0x5a6d9c;                                        // 0x005a6d40: b 0x5a6d9c
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005a6d44: sb $zero, 0xf5($a0)
label_0x5a6d48:
    FPU_F2 = *(float*)((a3) + 8);  // Load float                // 0x005a6d48: lwc1 $f2, 8($a3)
    v1 = 0x4000 << 16;                                          // 0x005a6d4c: lui $v1, 0x4000
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x005a6d50: lwc1 $f1, 0($a3)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a6d54: mtc1 $v1, $f0
    v1 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d58: lw $v1, 0x60($a2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005a6d5c: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a6d60: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005a6d64: add.s $f0, $f2, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6d68: swc1 $f0, 0x74($v1)
    goto label_0x5a6d9c;                                        // 0x005a6d6c: b 0x5a6d9c
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005a6d70: sb $zero, 0xf5($a0)
label_0x5a6d74:
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x005a6d74: lwc1 $f0, 8($a3)
    v1 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d78: lw $v1, 0x60($a2)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6d7c: swc1 $f0, 0x74($v1)
    goto label_0x5a6d9c;                                        // 0x005a6d80: b 0x5a6d9c
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005a6d84: sb $zero, 0xf5($a0)
label_0x5a6d88:
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x005a6d88: lwc1 $f0, 0($a3)
    a1 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d8c: lw $a1, 0x60($a2)
    v1 = 1;                                                     // 0x005a6d90: addiu $v1, $zero, 1
    *(float*)((a1) + 0x74) = FPU_F0;  // Store float            // 0x005a6d94: swc1 $f0, 0x74($a1)
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x005a6d98: sb $v1, 0xf5($a0)
label_0x5a6d9c:
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x005a6d9c: lw $a0, 0x60($a2)
label_0x5a6da0:
    v1 = *(int32_t*)((a2) + 0x68);                              // 0x005a6da0: lw $v1, 0x68($a2)
    FPU_F0 = *(float*)((a0) + 0x74);  // Load float             // 0x005a6da4: lwc1 $f0, 0x74($a0)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6da8: swc1 $f0, 0x74($v1)
label_0x5a6dac:
    return;                                                     // 0x005a6dac: jr $ra
}