void func_006d6958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006d6958: addiu $sp, $sp, -0xd0
    t9 = a0 + 0x54;                                             // 0x006d695c: addiu $t9, $a0, 0x54
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006d6960: sd $ra, 0xc0($sp)
    a0 = a0 + 0x14;                                             // 0x006d6964: addiu $a0, $a0, 0x14
    v0 = 0x70 << 16;                                            // 0x006d6968: lui $v0, 0x70
    t1 = a1;                                                    // 0x006d696c: move $t1, $a1
    t5 = *(int32_t*)((a0) + 0x3c);                              // 0x006d6970: lw $t5, 0x3c($a0)
    t2 = 0x00705bc0;  // v0 + 0x5bc0                            // 0x006d6974: addiu $t2, $v0, 0x5bc0
    a3 = a0;                                                    // 0x006d6978: move $a3, $a0
    t7 = 0;                                                     // 0x006d697c: move $t7, $zero
    a2 = sp;                                                    // 0x006d6980: move $a2, $sp
    t0 = t9;                                                    // 0x006d6984: move $t0, $t9
label_0x6d6988:
    v0 = t1 + t7;                                               // 0x006d6988: addu $v0, $t1, $t7
    a1 = *(int32_t*)(t0);                                       // 0x006d698c: lw $a1, 0($t0)
    t3 = *(uint8_t*)(v0);                                       // 0x006d6990: lbu $t3, 0($v0)
    t7 = t7 + 1;                                                // 0x006d6994: addiu $t7, $t7, 1
    a0 = *(int32_t*)(a3);                                       // 0x006d6998: lw $a0, 0($a3)
    t0 = t0 + 4;                                                // 0x006d699c: addiu $t0, $t0, 4
    v0 = t3 ^ t5;                                               // 0x006d69a0: xor $v0, $t3, $t5
    *(uint32_t*)(a2) = a1;                                      // 0x006d69a4: sw $a1, 0($a2)
    v1 = t3 ^ a1;                                               // 0x006d69a8: xor $v1, $t3, $a1
    v0 = v0 << 2;                                               // 0x006d69ac: sll $v0, $v0, 2
    *(uint32_t*)((a2) + 0x80) = v1;                             // 0x006d69b0: sw $v1, 0x80($a2)
    v0 = v0 + t2;                                               // 0x006d69b4: addu $v0, $v0, $t2
    v1 = *(int32_t*)(v0);                                       // 0x006d69b8: lw $v1, 0($v0)
    a1 = (t7 < 0x10) ? 1 : 0;                                   // 0x006d69bc: slti $a1, $t7, 0x10
    *(uint32_t*)((a2) + 0x40) = t3;                             // 0x006d69c0: sw $t3, 0x40($a2)
    a0 = a0 ^ v1;                                               // 0x006d69c4: xor $a0, $a0, $v1
    a2 = a2 + 4;                                                // 0x006d69c8: addiu $a2, $a2, 4
    *(uint32_t*)(a3) = a0;                                      // 0x006d69cc: sw $a0, 0($a3)
    t5 = a0;                                                    // 0x006d69d0: move $t5, $a0
    if (a1 != 0) goto label_0x6d6988;                           // 0x006d69d4: bnez $a1, 0x6d6988
    a3 = a3 + 4;                                                // 0x006d69d8: addiu $a3, $a3, 4
    v0 = 0x70 << 16;                                            // 0x006d69dc: lui $v0, 0x70
    t3 = 0;                                                     // 0x006d69e0: move $t3, $zero
    t6 = 0x00705bc0;  // v0 + 0x5bc0                            // 0x006d69e4: addiu $t6, $v0, 0x5bc0
    t7 = 0;                                                     // 0x006d69e8: move $t7, $zero
    /* nop */                                                   // 0x006d69ec: nop 
label_0x6d69f0:
    t8 = t7 + 1;                                                // 0x006d69f0: addiu $t8, $t7, 1
    t4 = sp + 0x1c;                                             // 0x006d69f4: addiu $t4, $sp, 0x1c
    t5 = 0x28;                                                  // 0x006d69f8: addiu $t5, $zero, 0x28
    /* nop */                                                   // 0x006d69fc: nop 
label_0x6d6a00:
    v0 = t3 << 2;                                               // 0x006d6a00: sll $v0, $t3, 2
    a0 = *(int32_t*)((t4) + -0x1c);                             // 0x006d6a04: lw $a0, -0x1c($t4)
    v0 = v0 + t6;                                               // 0x006d6a08: addu $v0, $v0, $t6
    a1 = *(int32_t*)((t4) + -0x18);                             // 0x006d6a0c: lw $a1, -0x18($t4)
    v1 = *(int32_t*)(v0);                                       // 0x006d6a10: lw $v1, 0($v0)
    t5 = t5 + -8;                                               // 0x006d6a14: addiu $t5, $t5, -8
    a2 = *(int32_t*)((t4) + -0x14);                             // 0x006d6a18: lw $a2, -0x14($t4)
    a0 = a0 ^ v1;                                               // 0x006d6a1c: xor $a0, $a0, $v1
    a3 = *(int32_t*)((t4) + -0x10);                             // 0x006d6a20: lw $a3, -0x10($t4)
    v0 = a0 << 2;                                               // 0x006d6a24: sll $v0, $a0, 2
    t0 = *(int32_t*)((t4) + -0xc);                              // 0x006d6a28: lw $t0, -0xc($t4)
    v0 = v0 + t6;                                               // 0x006d6a2c: addu $v0, $v0, $t6
    t1 = *(int32_t*)((t4) + -8);                                // 0x006d6a30: lw $t1, -8($t4)
    v1 = *(int32_t*)(v0);                                       // 0x006d6a34: lw $v1, 0($v0)
    *(uint32_t*)((t4) + -0x1c) = a0;                            // 0x006d6a38: sw $a0, -0x1c($t4)
    a1 = a1 ^ v1;                                               // 0x006d6a3c: xor $a1, $a1, $v1
    t2 = *(int32_t*)((t4) + -4);                                // 0x006d6a40: lw $t2, -4($t4)
    *(uint32_t*)((t4) + -0x18) = a1;                            // 0x006d6a44: sw $a1, -0x18($t4)
    v1 = a1 << 2;                                               // 0x006d6a48: sll $v1, $a1, 2
    v1 = v1 + t6;                                               // 0x006d6a4c: addu $v1, $v1, $t6
    t3 = *(int32_t*)(t4);                                       // 0x006d6a50: lw $t3, 0($t4)
    v0 = *(int32_t*)(v1);                                       // 0x006d6a54: lw $v0, 0($v1)
    a2 = a2 ^ v0;                                               // 0x006d6a58: xor $a2, $a2, $v0
    *(uint32_t*)((t4) + -0x14) = a2;                            // 0x006d6a5c: sw $a2, -0x14($t4)
    v1 = a2 << 2;                                               // 0x006d6a60: sll $v1, $a2, 2
    v1 = v1 + t6;                                               // 0x006d6a64: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6a68: lw $v0, 0($v1)
    a3 = a3 ^ v0;                                               // 0x006d6a6c: xor $a3, $a3, $v0
    *(uint32_t*)((t4) + -0x10) = a3;                            // 0x006d6a70: sw $a3, -0x10($t4)
    v1 = a3 << 2;                                               // 0x006d6a74: sll $v1, $a3, 2
    v1 = v1 + t6;                                               // 0x006d6a78: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6a7c: lw $v0, 0($v1)
    t0 = t0 ^ v0;                                               // 0x006d6a80: xor $t0, $t0, $v0
    *(uint32_t*)((t4) + -0xc) = t0;                             // 0x006d6a84: sw $t0, -0xc($t4)
    v1 = t0 << 2;                                               // 0x006d6a88: sll $v1, $t0, 2
    v1 = v1 + t6;                                               // 0x006d6a8c: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6a90: lw $v0, 0($v1)
    t1 = t1 ^ v0;                                               // 0x006d6a94: xor $t1, $t1, $v0
    *(uint32_t*)((t4) + -8) = t1;                               // 0x006d6a98: sw $t1, -8($t4)
    v1 = t1 << 2;                                               // 0x006d6a9c: sll $v1, $t1, 2
    v1 = v1 + t6;                                               // 0x006d6aa0: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6aa4: lw $v0, 0($v1)
    t2 = t2 ^ v0;                                               // 0x006d6aa8: xor $t2, $t2, $v0
    *(uint32_t*)((t4) + -4) = t2;                               // 0x006d6aac: sw $t2, -4($t4)
    v1 = t2 << 2;                                               // 0x006d6ab0: sll $v1, $t2, 2
    v1 = v1 + t6;                                               // 0x006d6ab4: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6ab8: lw $v0, 0($v1)
    t3 = t3 ^ v0;                                               // 0x006d6abc: xor $t3, $t3, $v0
    *(uint32_t*)(t4) = t3;                                      // 0x006d6ac0: sw $t3, 0($t4)
    if (t5 >= 0) goto label_0x6d6a00;                           // 0x006d6ac4: bgez $t5, 0x6d6a00
    t4 = t4 + 0x20;                                             // 0x006d6ac8: addiu $t4, $t4, 0x20
    v1 = t3 + t7;                                               // 0x006d6acc: addu $v1, $t3, $t7
    t7 = t8;                                                    // 0x006d6ad0: move $t7, $t8
    v0 = (t7 < 0x12) ? 1 : 0;                                   // 0x006d6ad4: slti $v0, $t7, 0x12
    if (v0 != 0) goto label_0x6d69f0;                           // 0x006d6ad8: bnez $v0, 0x6d69f0
    t3 = v1 & 0xff;                                             // 0x006d6adc: andi $t3, $v1, 0xff
    /* ldl $v0, 7($sp) */                                       // 0x006d6ae0: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x006d6ae4: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x006d6ae8: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006d6aec: ldr $v1, 8($sp)
    /* ldl $a3, 0x17($sp) */                                    // 0x006d6af0: ldl $a3, 0x17($sp)
    /* ldr $a3, 0x10($sp) */                                    // 0x006d6af4: ldr $a3, 0x10($sp)
    /* ldl $t0, 0x1f($sp) */                                    // 0x006d6af8: ldl $t0, 0x1f($sp)
    /* ldr $t0, 0x18($sp) */                                    // 0x006d6afc: ldr $t0, 0x18($sp)
    /* sdl $v0, 7($t9) */                                       // 0x006d6b00: sdl $v0, 7($t9)
    /* sdr $v0, 0($t9) */                                       // 0x006d6b04: sdr $v0, 0($t9)
    /* sdl $v1, 0xf($t9) */                                     // 0x006d6b08: sdl $v1, 0xf($t9)
    /* sdr $v1, 8($t9) */                                       // 0x006d6b0c: sdr $v1, 8($t9)
    /* sdl $a3, 0x17($t9) */                                    // 0x006d6b10: sdl $a3, 0x17($t9)
    /* sdr $a3, 0x10($t9) */                                    // 0x006d6b14: sdr $a3, 0x10($t9)
    /* sdl $t0, 0x1f($t9) */                                    // 0x006d6b18: sdl $t0, 0x1f($t9)
    /* sdr $t0, 0x18($t9) */                                    // 0x006d6b1c: sdr $t0, 0x18($t9)
    /* ldl $v0, 0x27($sp) */                                    // 0x006d6b20: ldl $v0, 0x27($sp)
    /* ldr $v0, 0x20($sp) */                                    // 0x006d6b24: ldr $v0, 0x20($sp)
    /* ldl $v1, 0x2f($sp) */                                    // 0x006d6b28: ldl $v1, 0x2f($sp)
    /* ldr $v1, 0x28($sp) */                                    // 0x006d6b2c: ldr $v1, 0x28($sp)
    /* ldl $a3, 0x37($sp) */                                    // 0x006d6b30: ldl $a3, 0x37($sp)
    /* ldr $a3, 0x30($sp) */                                    // 0x006d6b34: ldr $a3, 0x30($sp)
    /* ldl $t0, 0x3f($sp) */                                    // 0x006d6b38: ldl $t0, 0x3f($sp)
    /* ldr $t0, 0x38($sp) */                                    // 0x006d6b3c: ldr $t0, 0x38($sp)
    /* sdl $v0, 0x27($t9) */                                    // 0x006d6b40: sdl $v0, 0x27($t9)
    /* sdr $v0, 0x20($t9) */                                    // 0x006d6b44: sdr $v0, 0x20($t9)
    /* sdl $v1, 0x2f($t9) */                                    // 0x006d6b48: sdl $v1, 0x2f($t9)
    /* sdr $v1, 0x28($t9) */                                    // 0x006d6b4c: sdr $v1, 0x28($t9)
    /* sdl $a3, 0x37($t9) */                                    // 0x006d6b50: sdl $a3, 0x37($t9)
    /* sdr $a3, 0x30($t9) */                                    // 0x006d6b54: sdr $a3, 0x30($t9)
    /* sdl $t0, 0x3f($t9) */                                    // 0x006d6b58: sdl $t0, 0x3f($t9)
    a0 = sp;                                                    // 0x006d6b5c: move $a0, $sp
    a1 = 0;                                                     // 0x006d6b60: move $a1, $zero
    a2 = 0xc0;                                                  // 0x006d6b64: addiu $a2, $zero, 0xc0
    func_00107c70();  // 107c70                                 // 0x006d6b68: jal 0x107c70
    /* sdr $t0, 0x38($t9) */                                    // 0x006d6b6c: sdr $t0, 0x38($t9)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006d6b70: ld $ra, 0xc0($sp)
    return;                                                     // 0x006d6b74: jr $ra
    sp = sp + 0xd0;                                             // 0x006d6b78: addiu $sp, $sp, 0xd0
}