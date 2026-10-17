void func_007d2f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d2f20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d2f24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2f28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d2f2c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d2f30: move $s1, $a0
    s0 = a1;                                                    // 0x007d2f34: move $s0, $a1
    func_001b7a70();  // 1b7a70                                 // 0x007d2f38: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2f3c: move $a0, $zero
    if (v0 == 0) goto label_0x7d2fa4;                           // 0x007d2f40: beqz $v0, 0x7d2fa4
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x007d2f44: sltiu $at, $s1, 9
    func_001b7a70();  // 1b7a70                                 // 0x007d2f48: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2f4c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2fa0;                           // 0x007d2f50: beqz $v0, 0x7d2fa0
    a0 = s1 & 3;                                                // 0x007d2f54: andi $a0, $s1, 3
    if (s1 >= 0) goto label_0x7d2f70;                           // 0x007d2f58: bgez $s1, 0x7d2f70
    v1 = a0 << 1;                                               // 0x007d2f5c: sll $v1, $a0, 1
    if (a0 == 0) goto label_0x7d2f6c;                           // 0x007d2f60: beqz $a0, 0x7d2f6c
    /* nop */                                                   // 0x007d2f64: nop 
    a0 = a0 + -4;                                               // 0x007d2f68: addiu $a0, $a0, -4
label_0x7d2f6c:
    v1 = a0 << 1;                                               // 0x007d2f6c: sll $v1, $a0, 1
label_0x7d2f70:
    v0 = s1 >> 2;                                               // 0x007d2f70: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d2f74: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2f78: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d2f8c;                           // 0x007d2f7c: bgez $s1, 0x7d2f8c
    a0 = v1 + 0xd;                                              // 0x007d2f80: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d2f84: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d2f88: sra $v0, $v0, 2
label_0x7d2f8c:
    a2 = 0x7f << 16;                                            // 0x007d2f8c: lui $a2, 0x7f
    a1 = v0 + 7;                                                // 0x007d2f90: addiu $a1, $v0, 7
    a2 = 0x007f2598;  // a2 + 0x2598                            // 0x007d2f94: addiu $a2, $a2, 0x2598
    func_001b3340();  // 1b3340                                 // 0x007d2f98: jal 0x1b3340
    a3 = s1;                                                    // 0x007d2f9c: move $a3, $s1
label_0x7d2fa0:
    at = ((unsigned)s1 < (unsigned)9) ? 1 : 0;                  // 0x007d2fa0: sltiu $at, $s1, 9
label_0x7d2fa4:
    if (at == 0) goto label_0x7d2fe4;                           // 0x007d2fa4: beqz $at, 0x7d2fe4
    a0 = 0x7f << 16;                                            // 0x007d2fa8: lui $a0, 0x7f
    v1 = s1 << 2;                                               // 0x007d2fac: sll $v1, $s1, 2
    a0 = 0x007f25a0;  // a0 + 0x25a0                            // 0x007d2fb0: addiu $a0, $a0, 0x25a0
    v1 = v1 + a0;                                               // 0x007d2fb4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d2fb8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d2fbc: jr $v1
    /* nop */                                                   // 0x007d2fc0: nop 
label_0x7d2fc4:
    a0 = s0;                                                    // 0x007d2fc4: move $a0, $s0
    func_007d2ea0();  // 7d2ea0                                 // 0x007d2fc8: jal 0x7d2ea0
    a1 = 0;                                                     // 0x007d2fcc: move $a1, $zero
    goto label_0x7d2fe8;                                        // 0x007d2fd0: b 0x7d2fe8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2fd4: ld $ra, 0x20($sp)
label_0x7d2fd8:
    a0 = s0;                                                    // 0x007d2fd8: move $a0, $s0
    func_007d2ea0();  // 7d2ea0                                 // 0x007d2fdc: jal 0x7d2ea0
    a1 = 0;                                                     // 0x007d2fe0: move $a1, $zero
label_0x7d2fe4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2fe4: ld $ra, 0x20($sp)
label_0x7d2fe8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2fe8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2fec: lq $s0, 0($sp)
    return;                                                     // 0x007d2ff0: jr $ra
    sp = sp + 0x30;                                             // 0x007d2ff4: addiu $sp, $sp, 0x30
}