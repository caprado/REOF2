void func_00703a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703a40: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x00703a44: lui $at, 0x64
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00703a48: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00703a4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703a50: sq $s0, 0($sp)
    v0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00703a54: lw $v0, -0x7360($at)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00703a58: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x703a6c;                           // 0x00703a5c: bnez $v0, 0x703a6c
    s0 = g_0024b4f4;  // Global at 0x0024b4f4 (gp-0x5bfc)       // 0x00703a60: lw $s0, -0x5bfc($gp)
    goto label_0x703a98;                                        // 0x00703a64: b 0x703a98
    s1 = 0x600;                                                 // 0x00703a68: daddiu $s1, $zero, 0x600
label_0x703a6c:
    at = 0x67 << 16;                                            // 0x00703a6c: lui $at, 0x67
    v0 = *(uint16_t*)((s0) + 0x38);                             // 0x00703a70: lhu $v0, 0x38($s0)
    a0 = g_00672254;  // Global at 0x00672254                   // 0x00703a74: lbu $a0, 0x2254($at)
    at = 0x67 << 16;                                            // 0x00703a78: lui $at, 0x67
    a0 = a0 << 8;                                               // 0x00703a7c: sll $a0, $a0, 8
    v1 = g_00672255;  // Global at 0x00672255                   // 0x00703a80: lbu $v1, 0x2255($at)
    a0 = a0 & 0xffff;                                           // 0x00703a84: andi $a0, $a0, 0xffff
    v1 = a0 + v1;                                               // 0x00703a88: addu $v1, $a0, $v1
    s1 = v1 & 0xffff;                                           // 0x00703a8c: andi $s1, $v1, 0xffff
    v0 = s1 - v0;                                               // 0x00703a90: subu $v0, $s1, $v0
    s1 = v0 & 0xffff;                                           // 0x00703a94: andi $s1, $v0, 0xffff
label_0x703a98:
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x00703a98: lw $a0, 0x38($s0)
    v0 = s1 & 0xffff;                                           // 0x00703a9c: andi $v0, $s1, 0xffff
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00703aa0: lw $v1, 0x14($s0)
    v1 = v1 - a0;                                               // 0x00703aa4: subu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00703aa8: slt $at, $v0, $v1
    if (at != 0) goto label_0x703ab8;                           // 0x00703aac: bnez $at, 0x703ab8
    v0 = v1 + -1;                                               // 0x00703ab0: addiu $v0, $v1, -1
    s1 = v0 & 0xffff;                                           // 0x00703ab4: andi $s1, $v0, 0xffff
label_0x703ab8:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00703ab8: lw $v0, 0x10($s0)
    a1 = 0x67 << 16;                                            // 0x00703abc: lui $a1, 0x67
    a2 = s1 & 0xffff;                                           // 0x00703ac0: andi $a2, $s1, 0xffff
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00703ac4: addiu $a1, $a1, 0x1c50
    func_00107ab8();  // 107ab8                                 // 0x00703ac8: jal 0x107ab8
    a0 = v0 + a0;                                               // 0x00703acc: addu $a0, $v0, $a0
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x00703ad0: lw $a0, 0x38($s0)
    a1 = s1 & 0xffff;                                           // 0x00703ad4: andi $a1, $s1, 0xffff
    at = 0x64 << 16;                                            // 0x00703ad8: lui $at, 0x64
    v1 = 1;                                                     // 0x00703adc: addiu $v1, $zero, 1
    a0 = a0 + a1;                                               // 0x00703ae0: addu $a0, $a0, $a1
    *(uint32_t*)((s0) + 0x38) = a0;                             // 0x00703ae4: sw $a0, 0x38($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00703ae8: lw $a1, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x00703aec: lw $a0, 0x38($s0)
    a0 = a1 + a0;                                               // 0x00703af0: addu $a0, $a1, $a0
    *(uint8_t*)(a0) = 0;                                        // 0x00703af4: sb $zero, 0($a0)
    a0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00703af8: lw $a0, -0x7360($at)
    if (a0 != v1) goto label_0x703bc0;                          // 0x00703afc: bne $a0, $v1, 0x703bc0
    at = 0x64 << 16;                                            // 0x00703b00: lui $at, 0x64
    g_00638cad = 0;  // Global at 0x00638cad                    // 0x00703b04: sb $zero, -0x7353($at)
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00703b08: lbu $v1, 0x40($s0)
    at = 0x67 << 16;                                            // 0x00703b0c: lui $at, 0x67
    v1 = v1 + 1;                                                // 0x00703b10: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703b14: sb $v1, 0x40($s0)
    v1 = g_00672258;  // Global at 0x00672258                   // 0x00703b18: lb $v1, 0x2258($at)
    if (v1 == 0) goto label_0x703b38;                           // 0x00703b1c: beqz $v1, 0x703b38
    a0 = 0x11;                                                  // 0x00703b20: addiu $a0, $zero, 0x11
    v1 = 0x10;                                                  // 0x00703b24: addiu $v1, $zero, 0x10
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00703b28: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x00703b2c: sb $zero, 0x3c($s0)
    goto label_0x703bc0;                                        // 0x00703b30: b 0x703bc0
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703b34: sb $v1, 0x40($s0)
label_0x703b38:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00703b38: lw $a0, 0x10($s0)
    v1 = *(uint8_t*)(a0);                                       // 0x00703b3c: lbu $v1, 0($a0)
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00703b40: lbu $v0, 1($a0)
    v1 = v1 << 8;                                               // 0x00703b44: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00703b48: andi $v1, $v1, 0xffff
    v0 = v1 + v0;                                               // 0x00703b4c: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00703b50: andi $v0, $v0, 0xffff
    v0 = v0 + 2;                                                // 0x00703b54: addiu $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00703b58: addu $v0, $a0, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x00703b5c: lbu $v1, 0($v0)
    a1 = v0 + 2;                                                // 0x00703b60: addiu $a1, $v0, 2
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00703b64: lbu $v0, 1($v0)
    v1 = v1 << 8;                                               // 0x00703b68: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00703b6c: andi $v1, $v1, 0xffff
    v0 = v1 + v0;                                               // 0x00703b70: addu $v0, $v1, $v0
    s1 = v0 & 0xffff;                                           // 0x00703b74: andi $s1, $v0, 0xffff
    func_00107b68();  // 107b68                                 // 0x00703b78: jal 0x107b68
    a2 = s1;                                                    // 0x00703b7c: move $a2, $s1
    v1 = s1 & 0xffff;                                           // 0x00703b80: andi $v1, $s1, 0xffff
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x00703b84: sw $v1, 0x38($s0)
    v1 = *(int8_t*)((s0) + 0x34);                               // 0x00703b88: lb $v1, 0x34($s0)
    if (v1 == 0) goto label_0x703bc0;                           // 0x00703b8c: beqz $v1, 0x703bc0
    /* nop */                                                   // 0x00703b90: nop 
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00703b94: lw $a1, 0x10($s0)
    a2 = *(int32_t*)((s0) + 0x38);                              // 0x00703b98: lw $a2, 0x38($s0)
    func_00701aa0();  // 701aa0                                 // 0x00703b9c: jal 0x701aa0
    a0 = s0;                                                    // 0x00703ba0: move $a0, $s0
    if (v0 != 0) goto label_0x703bb4;                           // 0x00703ba4: bnez $v0, 0x703bb4
    /* nop */                                                   // 0x00703ba8: nop 
    func_00577270();  // 577270                                 // 0x00703bac: jal 0x577270
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00703bb0: lw $a0, 0x10($s0)
label_0x703bb4:
    func_0010ae00();  // 10ae00                                 // 0x00703bb4: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00703bb8: lw $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x00703bbc: sw $v0, 0x38($s0)
label_0x703bc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703bc0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00703bc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00703bc8: lq $s0, 0($sp)
    return;                                                     // 0x00703bcc: jr $ra
    sp = sp + 0x30;                                             // 0x00703bd0: addiu $sp, $sp, 0x30
}