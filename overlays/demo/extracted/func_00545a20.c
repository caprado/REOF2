void func_00545a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a20: lw $v0, -0x607c($gp)
    a0 = 0;                                                     // 0x00545a24: move $a0, $zero
    a3 = *(int32_t*)((v0) + 0x2248);                            // 0x00545a28: lw $a3, 0x2248($v0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00545a2c: lw $v1, 0xc($v0)
    v0 = v1 << 2;                                               // 0x00545a30: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a34: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00545a38: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00545a3c: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x00545a40: sll $v0, $v0, 5
    a3 = a3 + v0;                                               // 0x00545a44: addu $a3, $a3, $v0
    v1 = 0xff;                                                  // 0x00545a48: addiu $v1, $zero, 0xff
label_0x545a4c:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a4c: lw $v0, -0x607c($gp)
    v0 = v0 + a0;                                               // 0x00545a50: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xac) = v1;                              // 0x00545a54: sb $v1, 0xac($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a58: lw $v0, -0x607c($gp)
    v0 = v0 + a0;                                               // 0x00545a5c: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xb4) = 0;                               // 0x00545a60: sb $zero, 0xb4($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a64: lw $v0, -0x607c($gp)
    v0 = v0 + a0;                                               // 0x00545a68: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xbc) = 0;                               // 0x00545a6c: sb $zero, 0xbc($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a70: lw $v0, -0x607c($gp)
    v0 = v0 + a0;                                               // 0x00545a74: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xc4) = 0;                               // 0x00545a78: sb $zero, 0xc4($v0)
    a0 = a0 + 1;                                                // 0x00545a7c: addiu $a0, $a0, 1
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x00545a80: slti $v0, $a0, 8
    if (v0 != 0) goto label_0x545a4c;                           // 0x00545a84: bnez $v0, 0x545a4c
    /* nop */                                                   // 0x00545a88: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a8c: lw $v0, -0x607c($gp)
    a2 = a3 + 0xc;                                              // 0x00545a90: addiu $a2, $a3, 0xc
    *(uint8_t*)((v0) + 0xa8) = v1;                              // 0x00545a94: sb $v1, 0xa8($v0)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00545a98: lw $v0, 4($a3)
    goto label_0x545aec;                                        // 0x00545a9c: b 0x545aec
    a1 = 0;                                                     // 0x00545aa0: move $a1, $zero
label_0x545aa4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545aa4: lw $v1, -0x607c($gp)
    a0 = *(uint8_t*)(a2);                                       // 0x00545aa8: lbu $a0, 0($a2)
    v1 = v1 + a1;                                               // 0x00545aac: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0xac) = a0;                              // 0x00545ab0: sb $a0, 0xac($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545ab4: lw $v1, -0x607c($gp)
    a0 = *(uint8_t*)((a2) + 1);                                 // 0x00545ab8: lbu $a0, 1($a2)
    v1 = v1 + a1;                                               // 0x00545abc: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0xb4) = a0;                              // 0x00545ac0: sb $a0, 0xb4($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545ac4: lw $v1, -0x607c($gp)
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x00545ac8: lbu $a0, 2($a2)
    v1 = v1 + a1;                                               // 0x00545acc: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0xbc) = a0;                              // 0x00545ad0: sb $a0, 0xbc($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545ad4: lw $v1, -0x607c($gp)
    a0 = *(uint8_t*)((a2) + 3);                                 // 0x00545ad8: lbu $a0, 3($a2)
    v1 = v1 + a1;                                               // 0x00545adc: addu $v1, $v1, $a1
    a2 = a2 + 4;                                                // 0x00545ae0: addiu $a2, $a2, 4
    *(uint8_t*)((v1) + 0xc4) = a0;                              // 0x00545ae4: sb $a0, 0xc4($v1)
    a1 = a1 + 1;                                                // 0x00545ae8: addiu $a1, $a1, 1
label_0x545aec:
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x00545aec: slt $v1, $a1, $v0
    if (v1 != 0) goto label_0x545aa4;                           // 0x00545af0: bnez $v1, 0x545aa4
    /* nop */                                                   // 0x00545af4: nop 
    if (v0 == 0) goto label_0x545b18;                           // 0x00545af8: beqz $v0, 0x545b18
    /* nop */                                                   // 0x00545afc: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b00: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 0x3e) = v0;                              // 0x00545b04: sb $v0, 0x3e($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b08: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 0x3f) = 0;                               // 0x00545b0c: sb $zero, 0x3f($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545b10: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x10) = 0;                              // 0x00545b14: sw $zero, 0x10($v1)
label_0x545b18:
    return;                                                     // 0x00545b18: jr $ra
}