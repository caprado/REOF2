void func_006b6ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6ac0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b6ac4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6ac8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6acc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6ad0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b6ad4: sd $ra, 0x18($sp)
    func_006b3520();  // 6b3520                                 // 0x006b6ad8: jal 0x6b3520
    s2 = a1;                                                    // 0x006b6adc: move $s2, $a1
    v1 = 0x74 << 16;                                            // 0x006b6ae0: lui $v1, 0x74
    a0 = g_007405c8;  // Global at 0x007405c8                   // 0x006b6ae4: lbu $a0, 0x5c8($v1)
    if (a0 == 0) goto label_0x6b6ba0;                           // 0x006b6ae8: beqz $a0, 0x6b6ba0
    s1 = s0 + v0;                                               // 0x006b6aec: addu $s1, $s0, $v0
    v1 = 0x6b << 16;                                            // 0x006b6af0: lui $v1, 0x6b
    v1 = 0x006b6b3c;  // v1 + 0x6b3c                            // 0x006b6af4: addiu $v1, $v1, 0x6b3c
    v0 = g_006b6b3c;  // Global at 0x006b6b3c                   // 0x006b6af8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b6b1c;                           // 0x006b6afc: bnez $v0, 0x6b6b1c
    /* nop */                                                   // 0x006b6b00: nop 
    a0 = 0x6b << 16;                                            // 0x006b6b04: lui $a0, 0x6b
    a0 = 0x006b6b50;  // a0 + 0x6b50                            // 0x006b6b08: addiu $a0, $a0, 0x6b50
    a3 = g_006b6b44;  // Global at 0x006b6b44                   // 0x006b6b0c: lw $a3, 8($v1)
    a1 = g_006b6b48;  // Global at 0x006b6b48                   // 0x006b6b10: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b6b14: jal 0x6db1a0
    a2 = g_006b6b40;  // Global at 0x006b6b40                   // 0x006b6b18: lw $a2, 4($v1)
label_0x6b6b1c:
    goto label_0x6b6b50;                                        // 0x006b6b1c: b 0x6b6b50
    /* nop */                                                   // 0x006b6b20: nop 
    ra = *(int64_t*)((t5) + -0x19a1);                           // 0x006b6b24: ld $ra, -0x19a1($t5)
    *(uint64_t*)((s7) + -0x53b6) = s7;                          // 0x006b6b28: sd $s7, -0x53b6($s7)
    *(uint8_t*)((s3) + -0x2477) = s4;                           // 0x006b6b2c: sb $s4, -0x2477($s3)
    func_00a7b9f4();  // a7b9f4                                 // 0x006b6b30: jal 0xa7b9f4
    func_02890214();  // 2890214                                // 0x006b6b34: jal 0x2890214
    s1 = *(int32_t*)((s3) + -0x401b);                           // 0x006b6b38: lw $s1, -0x401b($s3)
    /* nop */                                                   // 0x006b6b3c: nop 
    /* .word 0x736a4d15 (not an instruction) */                 // 0x006b6b40: .word 0x736a4d15
    /* nop */                                                   // 0x006b6b44: nop 
    /* .word 0x736a4d15 (not an instruction) */                 // 0x006b6b48: .word 0x736a4d15
    /* nop */                                                   // 0x006b6b4c: nop 
label_0x6b6b50:
    goto label_0x6b6b80;                                        // 0x006b6b50: b 0x6b6b80
    /* nop */                                                   // 0x006b6b54: nop 
    *(uint8_t*)((t5) + 0x7771) = s3;                            // 0x006b6b58: sb $s3, 0x7771($t5)
    v1 = t7 + 0x6518;                                           // 0x006b6b5c: addiu $v1, $t7, 0x6518
    s4 = *(int32_t*)((s0) + 0x7815);                            // 0x006b6b60: lw $s4, 0x7815($s0)
    s4 = *(int32_t*)((a3) + 0x5fed);                            // 0x006b6b64: lw $s4, 0x5fed($a3)
    s2 = t1 + 0x7610;                                           // 0x006b6b68: addiu $s2, $t1, 0x7610
    fp = *(int64_t*)((k0) + -0x3351);                           // 0x006b6b6c: ld $fp, -0x3351($k0)
    /* .word 0x751d4a63 (not an instruction) */                 // 0x006b6b70: .word 0x751d4a63
    /* .word 0x00000001 (not an instruction) */                 // 0x006b6b74: .word 0x00000001
    /* .word 0x751d4a63 (not an instruction) */                 // 0x006b6b78: .word 0x751d4a63
    /* nop */                                                   // 0x006b6b7c: nop 
label_0x6b6b80:
    v0 = 0x6b << 16;                                            // 0x006b6b80: lui $v0, 0x6b
    v0 = 0x006b6b70;  // v0 + 0x6b70                            // 0x006b6b84: addiu $v0, $v0, 0x6b70
    a0 = 0x6b << 16;                                            // 0x006b6b88: lui $a0, 0x6b
    a0 = 0x006b6b50;  // a0 + 0x6b50                            // 0x006b6b8c: addiu $a0, $a0, 0x6b50
    a3 = g_006b6b74;  // Global at 0x006b6b74                   // 0x006b6b90: lw $a3, 4($v0)
    a1 = g_006b6b78;  // Global at 0x006b6b78                   // 0x006b6b94: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b6b98: jal 0x6db1a0
    a2 = g_006b6b70;  // Global at 0x006b6b70                   // 0x006b6b9c: lw $a2, 0($v0)
label_0x6b6ba0:
    v0 = s1 - s0;                                               // 0x006b6ba0: subu $v0, $s1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006b6ba4: ld $s0, 0($sp)
    v1 = s2 ^ v0;                                               // 0x006b6ba8: xor $v1, $s2, $v0
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6bac: ld $s2, 0x10($sp)
    a0 = -0x6a;                                                 // 0x006b6bb0: addiu $a0, $zero, -0x6a
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6bb4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b6bb8: ld $ra, 0x18($sp)
    if (v1 != 0) v0 = a0;                                       // 0x006b6bbc: movn $v0, $a0, $v1
    return;                                                     // 0x006b6bc0: jr $ra
    sp = sp + 0x20;                                             // 0x006b6bc4: addiu $sp, $sp, 0x20
}