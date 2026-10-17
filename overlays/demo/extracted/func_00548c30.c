void func_00548c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548c30: addiu $sp, $sp, -0x20
    v1 = 0x63;                                                  // 0x00548c34: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548c38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548c3c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00548c40: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x548c9c;                          // 0x00548c44: beq $a1, $v1, 0x548c9c
    s0 = a0;                                                    // 0x00548c48: move $s0, $a0
    if (a1 == 0) goto label_0x548c5c;                           // 0x00548c4c: beqz $a1, 0x548c5c
    /* nop */                                                   // 0x00548c50: nop 
    goto label_0x548cd0;                                        // 0x00548c54: b 0x548cd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548c58: ld $ra, 0x10($sp)
label_0x548c5c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00548c5c: sb $zero, 0x54b($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00548c60: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00548c64: sb $zero, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00548c68: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00548c6c: sw $zero, 0xc0($s0)
    FPU_F13 = FPU_F12;                                          // 0x00548c70: mov.s $f13, $f12
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00548c74: sw $zero, 0xc4($s0)
    a1 = 0x64;                                                  // 0x00548c78: addiu $a1, $zero, 0x64
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x00548c7c: sw $zero, 0xc8($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00548c80: sw $v0, 0xbc0($s0)
    func_00547230();  // 547230                                 // 0x00548c84: jal 0x547230
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00548c88: sb $v1, 0xa($s0)
    func_00547b20();  // 547b20                                 // 0x00548c8c: jal 0x547b20
    a0 = s0;                                                    // 0x00548c90: move $a0, $s0
    goto label_0x548ccc;                                        // 0x00548c94: b 0x548ccc
    /* nop */                                                   // 0x00548c98: nop 
label_0x548c9c:
    func_001b7a70();  // 1b7a70                                 // 0x00548c9c: jal 0x1b7a70
    a0 = 0x37;                                                  // 0x00548ca0: addiu $a0, $zero, 0x37
    if (v0 != 0) goto label_0x548ccc;                           // 0x00548ca4: bnez $v0, 0x548ccc
    /* nop */                                                   // 0x00548ca8: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548cac: lw $v1, -0x607c($gp)
    v1 = *(uint8_t*)((v1) + 0xcc);                              // 0x00548cb0: lbu $v1, 0xcc($v1)
    if (v1 != 0) goto label_0x548ccc;                           // 0x00548cb4: bnez $v1, 0x548ccc
    /* nop */                                                   // 0x00548cb8: nop 
    v0 = 0x3f80 << 16;                                          // 0x00548cbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00548cc0: mtc1 $v0, $f12
    func_00547710();  // 547710                                 // 0x00548cc4: jal 0x547710
    a0 = s0;                                                    // 0x00548cc8: move $a0, $s0
label_0x548ccc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548ccc: ld $ra, 0x10($sp)
label_0x548cd0:
    s0 = *(vec128_t*)(sp);                                      // 0x00548cd0: lq $s0, 0($sp)
    return;                                                     // 0x00548cd4: jr $ra
    sp = sp + 0x20;                                             // 0x00548cd8: addiu $sp, $sp, 0x20
}