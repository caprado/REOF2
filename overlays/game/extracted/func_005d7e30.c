void func_005d7e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d7e30: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005d7e34: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d7e38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d7e3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d7e40: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d7e44: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x005d7e48: move $s0, $a0
    a1 = a1 | 5;                                                // 0x005d7e4c: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005d7e50: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d7e54: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x005d7e58: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005d7e5c: sw $a1, 0xcb0($a0)
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7e60: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x5d7e88;                          // 0x005d7e64: beq $a0, $v1, 0x5d7e88
    at = 0x49 << 16;                                            // 0x005d7e68: lui $at, 0x49
    if (a0 == 0) goto label_0x5d7e7c;                           // 0x005d7e6c: beqz $a0, 0x5d7e7c
    v1 = a0 + 1;                                                // 0x005d7e70: addiu $v1, $a0, 1
    goto label_0x5d7f60;                                        // 0x005d7e74: b 0x5d7f60
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d7e78: ld $ra, 0x20($sp)
label_0x5d7e7c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d7e7c: sb $v1, 0xa($s0)
    goto label_0x5d7f5c;                                        // 0x005d7e80: b 0x5d7f5c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d7e84: sb $zero, 1($s0)
label_0x5d7e88:
    v1 = 0x10 << 16;                                            // 0x005d7e88: lui $v1, 0x10
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d7e8c: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x005d7e90: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5d7eb0;                           // 0x005d7e94: bnez $v1, 0x5d7eb0
    v1 = 0xff;                                                  // 0x005d7e98: addiu $v1, $zero, 0xff
    v1 = 0x1000 << 16;                                          // 0x005d7e9c: lui $v1, 0x1000
    v1 = a0 & v1;                                               // 0x005d7ea0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d7eb8;                           // 0x005d7ea4: beqz $v1, 0x5d7eb8
    v1 = 0x40 << 16;                                            // 0x005d7ea8: lui $v1, 0x40
    v1 = 0xff;                                                  // 0x005d7eac: addiu $v1, $zero, 0xff
label_0x5d7eb0:
    goto label_0x5d7f5c;                                        // 0x005d7eb0: b 0x5d7f5c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d7eb4: sb $v1, 0xa($s0)
label_0x5d7eb8:
    v1 = a0 & v1;                                               // 0x005d7eb8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d7ed4;                           // 0x005d7ebc: beqz $v1, 0x5d7ed4
    at = 0x49 << 16;                                            // 0x005d7ec0: lui $at, 0x49
    v1 = 0x80 << 16;                                            // 0x005d7ec4: lui $v1, 0x80
    v1 = a0 & v1;                                               // 0x005d7ec8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d7f5c;                           // 0x005d7ecc: beqz $v1, 0x5d7f5c
    /* nop */                                                   // 0x005d7ed0: nop 
label_0x5d7ed4:
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005d7ed4: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005d7ed8: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d7edc: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5d7f5c;                          // 0x005d7ee0: bne $s1, $v0, 0x5d7f5c
    /* nop */                                                   // 0x005d7ee4: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d7ee8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d7eec: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005d7ef0: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x005d7ef4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d7ef8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d7efc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d7f00: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d7f04: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5d7f5c;                           // 0x005d7f08: beqz $v1, 0x5d7f5c
    a0 = s0;                                                    // 0x005d7f0c: move $a0, $s0
    func_005da1d0();  // 5da1d0                                 // 0x005d7f10: jal 0x5da1d0
    a1 = 2;                                                     // 0x005d7f14: addiu $a1, $zero, 2
    a3 = 2;                                                     // 0x005d7f18: addiu $a3, $zero, 2
    v0 = 0x76 << 16;                                            // 0x005d7f1c: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005d7f20: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d7f24: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d7f28: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005d7f2c: move $a0, $s0
    a1 = 0x32;                                                  // 0x005d7f30: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d7f34: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d7f38: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d7f3c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d7f40: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d7f44: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d7f48: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005d7f4c: move $a0, $s0
    a1 = 5;                                                     // 0x005d7f50: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d7f54: jal 0x5d9860
    a2 = 1;                                                     // 0x005d7f58: addiu $a2, $zero, 1
label_0x5d7f5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d7f5c: ld $ra, 0x20($sp)
label_0x5d7f60:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d7f60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d7f64: lq $s0, 0($sp)
    return;                                                     // 0x005d7f68: jr $ra
    sp = sp + 0x30;                                             // 0x005d7f6c: addiu $sp, $sp, 0x30
}