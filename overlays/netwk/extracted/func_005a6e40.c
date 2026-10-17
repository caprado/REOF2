void func_005a6e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a6e40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a6e44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6e48: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a6e4c: move $s0, $a0
    a0 = 3;                                                     // 0x005a6e50: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x5a6ec0;                          // 0x005a6e54: beq $a1, $a0, 0x5a6ec0
    v1 = 4;                                                     // 0x005a6e58: addiu $v1, $zero, 4
    v1 = 2;                                                     // 0x005a6e5c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a6eac;                          // 0x005a6e60: beq $a1, $v1, 0x5a6eac
    v0 = 4;                                                     // 0x005a6e64: addiu $v0, $zero, 4
    v0 = 1;                                                     // 0x005a6e68: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x5a6e98;                          // 0x005a6e6c: beq $a1, $v0, 0x5a6e98
    v0 = 4;                                                     // 0x005a6e70: addiu $v0, $zero, 4
    if (a1 == 0) goto label_0x5a6e84;                           // 0x005a6e74: beqz $a1, 0x5a6e84
    v0 = 4;                                                     // 0x005a6e78: addiu $v0, $zero, 4
    goto label_0x5a6ed8;                                        // 0x005a6e7c: b 0x5a6ed8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a6e80: sb $zero, 1($s0)
label_0x5a6e84:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a6e84: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a6e88: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a6e8c: sb $v1, 0x10($s0)
    goto label_0x5a6ed4;                                        // 0x005a6e90: b 0x5a6ed4
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a6e94: sb $zero, 0x11($s0)
label_0x5a6e98:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a6e98: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005a6e9c: sb $a0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a6ea0: sb $zero, 0x10($s0)
    goto label_0x5a6ed4;                                        // 0x005a6ea4: b 0x5a6ed4
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a6ea8: sb $zero, 0x11($s0)
label_0x5a6eac:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a6eac: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a6eb0: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a6eb4: sb $zero, 0x10($s0)
    goto label_0x5a6ed4;                                        // 0x005a6eb8: b 0x5a6ed4
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a6ebc: sb $zero, 0x11($s0)
label_0x5a6ec0:
    v0 = 2;                                                     // 0x005a6ec0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005a6ec4: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a6ec8: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a6ecc: sb $v0, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a6ed0: sb $zero, 0x11($s0)
label_0x5a6ed4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a6ed4: sb $zero, 1($s0)
label_0x5a6ed8:
    a0 = s0;                                                    // 0x005a6ed8: move $a0, $s0
    func_00545b60();  // 545b60                                 // 0x005a6edc: jal 0x545b60
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x005a6ee0: sb $zero, 0x98a($s0)
    func_00550570();  // 550570                                 // 0x005a6ee4: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a6ee8: addiu $a0, $zero, 0x4c
    v1 = 1;                                                     // 0x005a6eec: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x005a6ef0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x443) = v1;                             // 0x005a6ef4: sb $v1, 0x443($s0)
    *(uint8_t*)((s0) + 0x45c) = v0;                             // 0x005a6ef8: sb $v0, 0x45c($s0)
    func_00554fa0();  // 554fa0                                 // 0x005a6efc: jal 0x554fa0
    *(uint8_t*)((s0) + 0x45d) = v0;                             // 0x005a6f00: sb $v0, 0x45d($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6f04: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a6f08: lq $s0, 0($sp)
    return;                                                     // 0x005a6f0c: jr $ra
    sp = sp + 0x20;                                             // 0x005a6f10: addiu $sp, $sp, 0x20
}