void func_005b1a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b1a90: addiu $sp, $sp, -0x20
    v1 = 0xc;                                                   // 0x005b1a94: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1a98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1a9c: sq $s0, 0($sp)
    a1 = *(int8_t*)(a0);                                        // 0x005b1aa0: lb $a1, 0($a0)
    if (a1 != v1) goto label_0x5b1adc;                          // 0x005b1aa4: bne $a1, $v1, 0x5b1adc
    s0 = a0;                                                    // 0x005b1aa8: move $s0, $a0
    v0 = 3;                                                     // 0x005b1aac: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b1ab0: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005b1ab4: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1ab8: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1abc: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x005b1ac0: sb $zero, 0x8ff($s0)
    v0 = *(int8_t*)((s0) + 0x44c);                              // 0x005b1ac4: lb $v0, 0x44c($s0)
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005b1ac8: sb $v0, 0x900($s0)
    func_00549240();  // 549240                                 // 0x005b1acc: jal 0x549240
    *(uint8_t*)((s0) + 0x901) = 0;                              // 0x005b1ad0: sb $zero, 0x901($s0)
    goto label_0x5b1b28;                                        // 0x005b1ad4: b 0x5b1b28
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b1ad8: sb $zero, 1($s0)
label_0x5b1adc:
    a0 = 4;                                                     // 0x005b1adc: addiu $a0, $zero, 4
    if (a1 != a0) goto label_0x5b1b00;                          // 0x005b1ae0: bne $a1, $a0, 0x5b1b00
    /* nop */                                                   // 0x005b1ae4: nop 
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005b1ae8: sb $zero, 0xe($s0)
    v1 = 6;                                                     // 0x005b1aec: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005b1af0: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1af4: sb $zero, 0x10($s0)
    goto label_0x5b1b24;                                        // 0x005b1af8: b 0x5b1b24
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1afc: sb $zero, 0x11($s0)
label_0x5b1b00:
    v1 = *(int8_t*)((s0) + 0x1043);                             // 0x005b1b00: lb $v1, 0x1043($s0)
    if (v1 == 0) goto label_0x5b1b14;                           // 0x005b1b04: beqz $v1, 0x5b1b14
    /* nop */                                                   // 0x005b1b08: nop 
    goto label_0x5b1b18;                                        // 0x005b1b0c: b 0x5b1b18
    *(uint8_t*)((s0) + 0xe) = a0;                               // 0x005b1b10: sb $a0, 0xe($s0)
label_0x5b1b14:
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005b1b14: sb $zero, 0xe($s0)
label_0x5b1b18:
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005b1b18: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1b1c: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1b20: sb $zero, 0x11($s0)
label_0x5b1b24:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b1b24: sb $zero, 1($s0)
label_0x5b1b28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1b28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1b2c: lq $s0, 0($sp)
    return;                                                     // 0x005b1b30: jr $ra
    sp = sp + 0x20;                                             // 0x005b1b34: addiu $sp, $sp, 0x20
}