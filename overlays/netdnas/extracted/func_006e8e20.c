void func_006e8e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8e20: addiu $sp, $sp, -0x40
    v0 = 0x1070;                                                // 0x006e8e24: addiu $v0, $zero, 0x1070
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8e28: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8e2c: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e8e30: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8e34: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e8e38: sd $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e8e3c: lw $v1, 0x3c($s1)
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x006e8e40: lw $a0, 0x30($s1)
    if (a0 != v0) goto label_0x6e8f20;                          // 0x006e8e44: bne $a0, $v0, 0x6e8f20
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e8e48: lw $s2, 4($v1)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8e4c: lw $a1, 0x40($s1)
    s0 = 1;                                                     // 0x006e8e50: addiu $s0, $zero, 1
    a0 = s1;                                                    // 0x006e8e54: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e8e58: subu $a2, $s0, $a1
    func_006eef08();  // 6eef08                                 // 0x006e8e5c: jal 0x6eef08
    a1 = s2 + a1;                                               // 0x006e8e60: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8e64: lw $v1, 0x40($s1)
    s0 = s0 - v1;                                               // 0x006e8e68: subu $s0, $s0, $v1
    s0 = (v0 < s0) ? 1 : 0;                                     // 0x006e8e6c: slt $s0, $v0, $s0
    if (s0 != 0) goto label_0x6e8f4c;                           // 0x006e8e70: bnez $s0, 0x6e8f4c
    a0 = s1;                                                    // 0x006e8e74: move $a0, $s1
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e8e78: sw $v0, 0x40($s1)
    v0 = 7;                                                     // 0x006e8e7c: addiu $v0, $zero, 7
    v1 = *(uint8_t*)(s2);                                       // 0x006e8e80: lbu $v1, 0($s2)
    if (v1 != v0) goto label_0x6e8ed0;                          // 0x006e8e84: bne $v1, $v0, 0x6e8ed0
    v0 = 6;                                                     // 0x006e8e88: addiu $v0, $zero, 6
    v0 = 0x1091;                                                // 0x006e8e8c: addiu $v0, $zero, 0x1091
    v1 = *(int32_t*)((s1) + 0xc0);                              // 0x006e8e90: lw $v1, 0xc0($s1)
    if (v1 == 0) goto label_0x6e8ea4;                           // 0x006e8e94: beqz $v1, 0x6e8ea4
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e8e98: sw $v0, 0x30($s1)
    goto label_0x6e8eac;                                        // 0x006e8e9c: b 0x6e8eac
    v0 = v1;                                                    // 0x006e8ea0: move $v0, $v1
label_0x6e8ea4:
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e8ea4: lw $v0, 0xdc($s1)
    v0 = *(int32_t*)((v0) + 0x7c);                              // 0x006e8ea8: lw $v0, 0x7c($v0)
label_0x6e8eac:
    if (v0 == 0) goto label_0x6e8ec0;                           // 0x006e8eac: beqz $v0, 0x6e8ec0
    a0 = s1;                                                    // 0x006e8eb0: move $a0, $s1
    a1 = 0x1001;                                                // 0x006e8eb4: addiu $a1, $zero, 0x1001
    /* call function at address in v0 */                        // 0x006e8eb8: jalr $v0
    a2 = 1;                                                     // 0x006e8ebc: addiu $a2, $zero, 1
label_0x6e8ec0:
    v1 = 0x1050;                                                // 0x006e8ec0: addiu $v1, $zero, 0x1050
    v0 = 1;                                                     // 0x006e8ec4: addiu $v0, $zero, 1
    goto label_0x6e8fec;                                        // 0x006e8ec8: b 0x6e8fec
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006e8ecc: sw $v1, 0x30($s1)
label_0x6e8ed0:
    if (v1 == v0) goto label_0x6e8f18;                          // 0x006e8ed0: beq $v1, $v0, 0x6e8f18
    v0 = 3;                                                     // 0x006e8ed4: addiu $v0, $zero, 3
    if (v1 == 0) goto label_0x6e8ef8;                           // 0x006e8ed8: beqz $v1, 0x6e8ef8
    a0 = s1;                                                    // 0x006e8edc: move $a0, $s1
    func_006efd58();  // 6efd58                                 // 0x006e8ee0: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8ee4: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8ee8: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e8eec: addiu $a1, $zero, 0x6c
    goto label_0x6e8fac;                                        // 0x006e8ef0: b 0x6e8fac
    a2 = 0xd4;                                                  // 0x006e8ef4: addiu $a2, $zero, 0xd4
label_0x6e8ef8:
    a0 = 0x14;                                                  // 0x006e8ef8: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e8efc: addiu $a1, $zero, 0x6c
    a2 = 0xc8;                                                  // 0x006e8f00: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e8f04: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8f08: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e8f0c: move $t0, $zero
    goto label_0x6e8fec;                                        // 0x006e8f10: b 0x6e8fec
    v0 = -1;                                                    // 0x006e8f14: addiu $v0, $zero, -1
label_0x6e8f18:
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e8f18: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e8f1c: sw $v0, 0x30($s1)
label_0x6e8f20:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8f20: lw $a1, 0x40($s1)
    s0 = 0x10;                                                  // 0x006e8f24: addiu $s0, $zero, 0x10
    a0 = s1;                                                    // 0x006e8f28: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e8f2c: subu $a2, $s0, $a1
    func_006eef08();  // 6eef08                                 // 0x006e8f30: jal 0x6eef08
    a1 = s2 + a1;                                               // 0x006e8f34: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8f38: lw $v1, 0x40($s1)
    v1 = s0 - v1;                                               // 0x006e8f3c: subu $v1, $s0, $v1
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x006e8f40: slt $v1, $v0, $v1
    if (v1 == 0) goto label_0x6e8f60;                           // 0x006e8f44: beqz $v1, 0x6e8f60
    a0 = s1;                                                    // 0x006e8f48: move $a0, $s1
label_0x6e8f4c:
    a2 = v0;                                                    // 0x006e8f4c: move $a2, $v0
    func_006efbc8();  // 6efbc8                                 // 0x006e8f50: jal 0x6efbc8
    a1 = 0x6c;                                                  // 0x006e8f54: addiu $a1, $zero, 0x6c
    goto label_0x6e8ff0;                                        // 0x006e8f58: b 0x6e8ff0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8f5c: ld $ra, 0x30($sp)
label_0x6e8f60:
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e8f60: lw $v0, 0x5c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xb0); goto label_0x6e8fc0; }  // 0x006e8f64: beqzl $v0, 0x6e8fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8f68: lw $v0, 0xb0($s1)
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006e8f6c: ld $v0, 0x100($s1)
    v0 = v0 & 1;                                                // 0x006e8f70: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6e8fec;                           // 0x006e8f74: bnez $v0, 0x6e8fec
    v0 = 1;                                                     // 0x006e8f78: addiu $v0, $zero, 1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e8f7c: lw $a1, 0xb0($s1)
    a0 = s2;                                                    // 0x006e8f80: move $a0, $s2
    a2 = *(int32_t*)((a1) + 0x44);                              // 0x006e8f84: lw $a2, 0x44($a1)
    func_00107a20();  // 107a20                                 // 0x006e8f88: jal 0x107a20
    a1 = a1 + 0x48;                                             // 0x006e8f8c: addiu $a1, $a1, 0x48
    if (v0 == 0) goto label_0x6e8fe8;                           // 0x006e8f90: beqz $v0, 0x6e8fe8
    a0 = s1;                                                    // 0x006e8f94: move $a0, $s1
    func_006efd58();  // 6efd58                                 // 0x006e8f98: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8f9c: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8fa0: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e8fa4: addiu $a1, $zero, 0x6c
    a2 = 0xe7;                                                  // 0x006e8fa8: addiu $a2, $zero, 0xe7
label_0x6e8fac:
    a3 = 0;                                                     // 0x006e8fac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8fb0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e8fb4: move $t0, $zero
    goto label_0x6e8fec;                                        // 0x006e8fb8: b 0x6e8fec
    v0 = -1;                                                    // 0x006e8fbc: addiu $v0, $zero, -1
label_0x6e8fc0:
    *(uint32_t*)((v0) + 0x44) = s0;                             // 0x006e8fc0: sw $s0, 0x44($v0)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e8fc4: lw $v1, 0xb0($s1)
    /* ldl $v0, 7($s2) */                                       // 0x006e8fc8: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x006e8fcc: ldr $v0, 0($s2)
    /* ldl $a0, 0xf($s2) */                                     // 0x006e8fd0: ldl $a0, 0xf($s2)
    /* ldr $a0, 8($s2) */                                       // 0x006e8fd4: ldr $a0, 8($s2)
    /* sdl $v0, 0x4f($v1) */                                    // 0x006e8fd8: sdl $v0, 0x4f($v1)
    /* sdr $v0, 0x48($v1) */                                    // 0x006e8fdc: sdr $v0, 0x48($v1)
    /* sdl $a0, 0x57($v1) */                                    // 0x006e8fe0: sdl $a0, 0x57($v1)
    /* sdr $a0, 0x50($v1) */                                    // 0x006e8fe4: sdr $a0, 0x50($v1)
label_0x6e8fe8:
    v0 = 1;                                                     // 0x006e8fe8: addiu $v0, $zero, 1
label_0x6e8fec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8fec: ld $ra, 0x30($sp)
label_0x6e8ff0:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8ff0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8ff4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8ff8: ld $s0, 0($sp)
    return;                                                     // 0x006e8ffc: jr $ra
    sp = sp + 0x40;                                             // 0x006e9000: addiu $sp, $sp, 0x40
}