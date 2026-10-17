void func_005d1a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1a00: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d1a04: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1a08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1a0c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d1a10: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005d1a14: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5d1a44;                          // 0x005d1a18: beq $a0, $v1, 0x5d1a44
    /* nop */                                                   // 0x005d1a1c: nop 
    if (a0 == 0) goto label_0x5d1a30;                           // 0x005d1a20: beqz $a0, 0x5d1a30
    /* nop */                                                   // 0x005d1a24: nop 
    goto label_0x5d1ac8;                                        // 0x005d1a28: b 0x5d1ac8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1a2c: ld $ra, 0x10($sp)
label_0x5d1a30:
    v0 = a0 + 1;                                                // 0x005d1a30: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005d1a34: sb $v0, 0xf($s0)
    a0 = s0 + 0x10;                                             // 0x005d1a38: addiu $a0, $s0, 0x10
    func_005d37e0();  // 5d37e0                                 // 0x005d1a3c: jal 0x5d37e0
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d1a40: sb $v1, 0x10($s0)
label_0x5d1a44:
    func_00548290();  // 548290                                 // 0x005d1a44: jal 0x548290
    a0 = 0x10;                                                  // 0x005d1a48: addiu $a0, $zero, 0x10
    if (v0 == 0) goto label_0x5d1a64;                           // 0x005d1a4c: beqz $v0, 0x5d1a64
    a0 = 0x20;                                                  // 0x005d1a50: addiu $a0, $zero, 0x20
    func_005a5860();  // 5a5860                                 // 0x005d1a54: jal 0x5a5860
    /* nop */                                                   // 0x005d1a58: nop 
    goto label_0x5d1ac4;                                        // 0x005d1a5c: b 0x5d1ac4
    /* nop */                                                   // 0x005d1a60: nop 
label_0x5d1a64:
    func_00548290();  // 548290                                 // 0x005d1a64: jal 0x548290
    /* nop */                                                   // 0x005d1a68: nop 
    if (v0 == 0) goto label_0x5d1aac;                           // 0x005d1a6c: beqz $v0, 0x5d1aac
    /* nop */                                                   // 0x005d1a70: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005d1a74: lb $v0, 0xe($s0)
    a0 = 1;                                                     // 0x005d1a78: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005d1a7c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005d1a80: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005d1a84: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d1a88: sb $zero, 0x10($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005d1a8c: lh $v0, 4($s0)
    v0 = v0 << 2;                                               // 0x005d1a90: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005d1a94: addu $v0, $v0, $s0
    v0 = *(uint8_t*)((v0) + 0x1c);                              // 0x005d1a98: lbu $v0, 0x1c($v0)
    func_001b8010();  // 1b8010                                 // 0x005d1a9c: jal 0x1b8010
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d1aa0: sh $v0, 0xc($s0)
    goto label_0x5d1ac4;                                        // 0x005d1aa4: b 0x5d1ac4
    /* nop */                                                   // 0x005d1aa8: nop 
label_0x5d1aac:
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005d1aac: lh $v0, 0xa($s0)
    a0 = s0 + 4;                                                // 0x005d1ab0: addiu $a0, $s0, 4
    a2 = 1;                                                     // 0x005d1ab4: addiu $a2, $zero, 1
    v0 = v0 + -1;                                               // 0x005d1ab8: addiu $v0, $v0, -1
    func_005477b0();  // 5477b0                                 // 0x005d1abc: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x005d1ac0: andi $a1, $v0, 0xff
label_0x5d1ac4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1ac4: ld $ra, 0x10($sp)
label_0x5d1ac8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d1ac8: lq $s0, 0($sp)
    return;                                                     // 0x005d1acc: jr $ra
    sp = sp + 0x20;                                             // 0x005d1ad0: addiu $sp, $sp, 0x20
}