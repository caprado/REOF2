void func_00559a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559a70: addiu $sp, $sp, -0x20
    a1 = 0x48 << 16;                                            // 0x00559a74: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559a78: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00559a7c: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00559a80: sq $s0, 0($sp)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x00559a84: addiu $a1, $a1, -0x3718
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00559a88: lbu $a3, 0x12bd($at)
    v1 = 0x400 << 16;                                           // 0x00559a8c: lui $v1, 0x400
    a2 = a3 << 4;                                               // 0x00559a90: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00559a94: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x00559a98: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x00559a9c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00559aa0: lw $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x00559aa4: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559ab8;                           // 0x00559aa8: beqz $v1, 0x559ab8
    s0 = a0 + 0x60;                                             // 0x00559aac: addiu $s0, $a0, 0x60
    v1 = 3;                                                     // 0x00559ab0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559ab4: sb $v1, 4($a0)
label_0x559ab8:
    v1 = 3;                                                     // 0x00559ab8: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x00559abc: sb $v1, 3($a0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559ac0: lb $a2, 4($a0)
    if (a2 == v1) goto label_0x559b94;                          // 0x00559ac4: beq $a2, $v1, 0x559b94
    at = 0x3b << 16;                                            // 0x00559ac8: lui $at, 0x3b
    v1 = 2;                                                     // 0x00559acc: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x559b74;                          // 0x00559ad0: beq $a2, $v1, 0x559b74
    v1 = 1;                                                     // 0x00559ad4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x559b30;                          // 0x00559ad8: beq $a2, $v1, 0x559b30
    /* nop */                                                   // 0x00559adc: nop 
    if (a2 == 0) goto label_0x559af0;                           // 0x00559ae0: beqz $a2, 0x559af0
    at = 0x49 << 16;                                            // 0x00559ae4: lui $at, 0x49
    goto label_0x559bd8;                                        // 0x00559ae8: b 0x559bd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559aec: ld $ra, 0x10($sp)
label_0x559af0:
    v1 = 0x800 << 16;                                           // 0x00559af0: lui $v1, 0x800
    a1 = g_0048fe70;  // Global at 0x0048fe70                   // 0x00559af4: lw $a1, -0x190($at)
    v1 = a1 & v1;                                               // 0x00559af8: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559bd4;                           // 0x00559afc: beqz $v1, 0x559bd4
    a1 = a2 + 1;                                                // 0x00559b00: addiu $a1, $a2, 1
    v1 = 0xff;                                                  // 0x00559b04: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00559b08: sb $a1, 4($a0)
    a0 = *(int32_t*)((a0) + 0x68);                              // 0x00559b0c: lw $a0, 0x68($a0)
    if (a0 == v1) goto label_0x559b28;                          // 0x00559b10: beq $a0, $v1, 0x559b28
    v1 = 0x28;                                                  // 0x00559b14: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00559b18: lbu $a0, 8($s0)
    func_005952d0();  // 5952d0                                 // 0x00559b1c: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00559b20: ori $a1, $zero, 0xffff
    v1 = 0x28;                                                  // 0x00559b24: addiu $v1, $zero, 0x28
label_0x559b28:
    goto label_0x559bd4;                                        // 0x00559b28: b 0x559bd4
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559b2c: sw $v1, 0x14($s0)
label_0x559b30:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559b30: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559b34: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559bd4;                           // 0x00559b38: bnez $v1, 0x559bd4
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559b3c: sw $v1, 0x14($s0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559b40: lb $a2, 4($a0)
    a1 = 0x6e;                                                  // 0x00559b44: addiu $a1, $zero, 0x6e
    v1 = 0xff;                                                  // 0x00559b48: addiu $v1, $zero, 0xff
    a2 = a2 + 1;                                                // 0x00559b4c: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x00559b50: sb $a2, 4($a0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x00559b54: sw $a1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00559b58: lw $a0, 0xc($s0)
    if (a0 == v1) goto label_0x559bd4;                          // 0x00559b5c: beq $a0, $v1, 0x559bd4
    a1 = 0x3c;                                                  // 0x00559b60: addiu $a1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x00559b64: jal 0x579000
    /* nop */                                                   // 0x00559b68: nop 
    goto label_0x559bd4;                                        // 0x00559b6c: b 0x559bd4
    /* nop */                                                   // 0x00559b70: nop 
label_0x559b74:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559b74: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559b78: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559bd4;                           // 0x00559b7c: bnez $v1, 0x559bd4
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559b80: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00559b84: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00559b88: addiu $v1, $v1, 1
    goto label_0x559bd4;                                        // 0x00559b8c: b 0x559bd4
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559b90: sb $v1, 4($a0)
label_0x559b94:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00559b94: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00559b98: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x559bcc;                          // 0x00559b9c: bne $v1, $v0, 0x559bcc
    v0 = v1 << 4;                                               // 0x00559ba0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00559ba4: lui $at, 0x3b
    a1 = v0 + v1;                                               // 0x00559ba8: addu $a1, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00559bac: sh $zero, 0x31d6($at)
    v1 = a1 << 2;                                               // 0x00559bb0: sll $v1, $a1, 2
    v0 = 0x3b << 16;                                            // 0x00559bb4: lui $v0, 0x3b
    v1 = v1 - a1;                                               // 0x00559bb8: subu $v1, $v1, $a1
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00559bbc: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00559bc0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00559bc4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00559bc8: sb $zero, 0($v0)
label_0x559bcc:
    func_0058e1a0();  // 58e1a0                                 // 0x00559bcc: jal 0x58e1a0
    /* nop */                                                   // 0x00559bd0: nop 
label_0x559bd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559bd4: ld $ra, 0x10($sp)
label_0x559bd8:
    s0 = *(vec128_t*)(sp);                                      // 0x00559bd8: lq $s0, 0($sp)
    return;                                                     // 0x00559bdc: jr $ra
    sp = sp + 0x20;                                             // 0x00559be0: addiu $sp, $sp, 0x20
}