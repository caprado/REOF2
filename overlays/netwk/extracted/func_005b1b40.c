void func_005b1b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b1b40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005b1b44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1b48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1b4c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005b1b50: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5b1b7c;                          // 0x005b1b54: beq $a1, $v1, 0x5b1b7c
    s0 = a0;                                                    // 0x005b1b58: move $s0, $a0
    if (a1 == 0) goto label_0x5b1b6c;                           // 0x005b1b5c: beqz $a1, 0x5b1b6c
    /* nop */                                                   // 0x005b1b60: nop 
    goto label_0x5b1c18;                                        // 0x005b1b64: b 0x5b1c18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1b68: ld $ra, 0x10($sp)
label_0x5b1b6c:
    func_005b1c30();  // 5b1c30                                 // 0x005b1b6c: jal 0x5b1c30
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005b1b70: sb $v1, 0xe($s0)
    goto label_0x5b1c14;                                        // 0x005b1b74: b 0x5b1c14
    /* nop */                                                   // 0x005b1b78: nop 
label_0x5b1b7c:
    func_005b1e90();  // 5b1e90                                 // 0x005b1b7c: jal 0x5b1e90
    /* nop */                                                   // 0x005b1b80: nop 
    if (v0 != 0) goto label_0x5b1c14;                           // 0x005b1b84: bnez $v0, 0x5b1c14
    /* nop */                                                   // 0x005b1b88: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b1b8c: sb $zero, 1($s0)
    v1 = 0xc;                                                   // 0x005b1b90: addiu $v1, $zero, 0xc
    a1 = *(int8_t*)(s0);                                        // 0x005b1b94: lb $a1, 0($s0)
    if (a1 != v1) goto label_0x5b1bd0;                          // 0x005b1b98: bne $a1, $v1, 0x5b1bd0
    a0 = 4;                                                     // 0x005b1b9c: addiu $a0, $zero, 4
    v0 = 3;                                                     // 0x005b1ba0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005b1ba4: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005b1ba8: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1bac: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1bb0: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x005b1bb4: sb $zero, 0x8ff($s0)
    v0 = *(int8_t*)((s0) + 0x44c);                              // 0x005b1bb8: lb $v0, 0x44c($s0)
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005b1bbc: sb $v0, 0x900($s0)
    func_00549240();  // 549240                                 // 0x005b1bc0: jal 0x549240
    *(uint8_t*)((s0) + 0x901) = 0;                              // 0x005b1bc4: sb $zero, 0x901($s0)
    goto label_0x5b1c14;                                        // 0x005b1bc8: b 0x5b1c14
    /* nop */                                                   // 0x005b1bcc: nop 
label_0x5b1bd0:
    if (a1 != a0) goto label_0x5b1bf0;                          // 0x005b1bd0: bne $a1, $a0, 0x5b1bf0
    /* nop */                                                   // 0x005b1bd4: nop 
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005b1bd8: sb $zero, 0xe($s0)
    v1 = 6;                                                     // 0x005b1bdc: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005b1be0: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1be4: sb $zero, 0x10($s0)
    goto label_0x5b1c14;                                        // 0x005b1be8: b 0x5b1c14
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1bec: sb $zero, 0x11($s0)
label_0x5b1bf0:
    v1 = *(int8_t*)((s0) + 0x1043);                             // 0x005b1bf0: lb $v1, 0x1043($s0)
    if (v1 == 0) goto label_0x5b1c04;                           // 0x005b1bf4: beqz $v1, 0x5b1c04
    /* nop */                                                   // 0x005b1bf8: nop 
    goto label_0x5b1c08;                                        // 0x005b1bfc: b 0x5b1c08
    *(uint8_t*)((s0) + 0xe) = a0;                               // 0x005b1c00: sb $a0, 0xe($s0)
label_0x5b1c04:
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005b1c04: sb $zero, 0xe($s0)
label_0x5b1c08:
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005b1c08: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005b1c0c: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005b1c10: sb $zero, 0x11($s0)
label_0x5b1c14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1c14: ld $ra, 0x10($sp)
label_0x5b1c18:
    s0 = *(vec128_t*)(sp);                                      // 0x005b1c18: lq $s0, 0($sp)
    return;                                                     // 0x005b1c1c: jr $ra
    sp = sp + 0x20;                                             // 0x005b1c20: addiu $sp, $sp, 0x20
}