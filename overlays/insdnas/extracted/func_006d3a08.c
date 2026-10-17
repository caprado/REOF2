void func_006d3a08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d3a08: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d3a0c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d3a10: sd $s1, 0x48($sp)
    s1 = t1;                                                    // 0x006d3a14: move $s1, $t1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d3a18: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x006d3a1c: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d3a20: sd $s3, 0x58($sp)
    s3 = a2;                                                    // 0x006d3a24: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d3a28: sd $s4, 0x60($sp)
    s4 = a3;                                                    // 0x006d3a2c: move $s4, $a3
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x006d3a30: sd $s5, 0x68($sp)
    s5 = t0;                                                    // 0x006d3a34: move $s5, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d3a38: sd $s6, 0x70($sp)
    s6 = 0x6e << 16;                                            // 0x006d3a3c: lui $s6, 0x6e
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x006d3a40: sd $s7, 0x78($sp)
    s7 = a1;                                                    // 0x006d3a44: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006d3a48: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x006d3a4c: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d3a50: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d3a54: sd $ra, 0x88($sp)
    a2 = 0x006e0868;  // v0 + 0x868                             // 0x006d3a58: addiu $a2, $v0, 0x868
    /* ldl $v1, 7($a2) */                                       // 0x006d3a5c: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x006d3a60: ldr $v1, 0($a2)
    /* sdl $v1, 7($sp) */                                       // 0x006d3a64: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x006d3a68: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006d3a6c: sw $zero, 0x30($sp)
    goto label_0x6d3ad0;                                        // 0x006d3a70: b 0x6d3ad0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x006d3a74: sw $zero, 0x34($sp)
label_0x6d3a78:
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x006d3a78: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = s4;                             // 0x006d3a7c: sw $s4, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = s5;                             // 0x006d3a80: sw $s5, 0x1c($sp)
    func_006d39c8();  // 6d39c8                                 // 0x006d3a84: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006d3a88: sw $zero, 0x14($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006d3a8c: lw $a0, 0x34($sp)
    v1 = 0x6b << 16;                                            // 0x006d3a90: lui $v1, 0x6b
    a2 = sp + 0x10;                                             // 0x006d3a94: addiu $a2, $sp, 0x10
    a1 = 0x006b5148;  // v1 + 0x5148                            // 0x006d3a98: addiu $a1, $v1, 0x5148
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d3a9c: sw $v0, 0x20($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d3aa0: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006d3aa4: sw $zero, 0x24($sp)
    s0 = v0;                                                    // 0x006d3aa8: move $s0, $v0
    a2 = s7;                                                    // 0x006d3aac: move $a2, $s7
    if (s0 != 0) goto label_0x6d3b14;                           // 0x006d3ab0: bnez $s0, 0x6d3b14
    a3 = 0;                                                     // 0x006d3ab4: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006d3ab8: lw $a0, 0x34($sp)
    func_006c2a50();  // 6c2a50                                 // 0x006d3abc: jal 0x6c2a50
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006d3ac0: lw $a1, 0x30($sp)
    goto label_0x6d3b14;                                        // 0x006d3ac4: b 0x6d3b14
    s0 = v0;                                                    // 0x006d3ac8: move $s0, $v0
    /* nop */                                                   // 0x006d3acc: nop 
label_0x6d3ad0:
    func_006c3a20();  // 6c3a20                                 // 0x006d3ad0: jal 0x6c3a20
    a0 = sp + 0x30;                                             // 0x006d3ad4: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x006d3ad8: move $a1, $s1
    s0 = v0;                                                    // 0x006d3adc: move $s0, $v0
    if (s0 != 0) goto label_0x6d3b14;                           // 0x006d3ae0: bnez $s0, 0x6d3b14
    a2 = s2;                                                    // 0x006d3ae4: move $a2, $s2
    func_006c3b10();  // 6c3b10                                 // 0x006d3ae8: jal 0x6c3b10
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006d3aec: lw $a0, 0x30($sp)
    s0 = v0;                                                    // 0x006d3af0: move $s0, $v0
    if (s0 != 0) goto label_0x6d3b14;                           // 0x006d3af4: bnez $s0, 0x6d3b14
    a0 = sp + 0x34;                                             // 0x006d3af8: addiu $a0, $sp, 0x34
    func_006b5c98();  // 6b5c98                                 // 0x006d3afc: jal 0x6b5c98
    /* nop */                                                   // 0x006d3b00: nop 
    a0 = s6 + -0x16a8;                                          // 0x006d3b04: addiu $a0, $s6, -0x16a8
    s0 = v0;                                                    // 0x006d3b08: move $s0, $v0
    if (s0 == 0) goto label_0x6d3a78;                           // 0x006d3b0c: beqz $s0, 0x6d3a78
    a1 = sp;                                                    // 0x006d3b10: move $a1, $sp
label_0x6d3b14:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d3b14: jal 0x6c3aa8
    a0 = sp + 0x30;                                             // 0x006d3b18: addiu $a0, $sp, 0x30
    v0 = s0;                                                    // 0x006d3b1c: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006d3b20: lw $v1, 0x34($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d3b24: ld $s0, 0x40($sp)
    *(uint32_t*)(fp) = v1;                                      // 0x006d3b28: sw $v1, 0($fp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d3b2c: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d3b30: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d3b34: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d3b38: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x006d3b3c: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d3b40: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x006d3b44: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006d3b48: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d3b4c: ld $ra, 0x88($sp)
    return;                                                     // 0x006d3b50: jr $ra
    sp = sp + 0x90;                                             // 0x006d3b54: addiu $sp, $sp, 0x90
}