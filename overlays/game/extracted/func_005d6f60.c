void func_005d6f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6f60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d6f64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6f68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d6f6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6f70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7018;                          // 0x005d6f74: beq $a1, $v1, 0x5d7018
    s0 = a0;                                                    // 0x005d6f78: move $s0, $a0
    if (a1 == 0) goto label_0x5d6f8c;                           // 0x005d6f7c: beqz $a1, 0x5d6f8c
    /* nop */                                                   // 0x005d6f80: nop 
    goto label_0x5d7050;                                        // 0x005d6f84: b 0x5d7050
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6f88: ld $ra, 0x10($sp)
label_0x5d6f8c:
    v0 = a1 + 1;                                                // 0x005d6f8c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d6f90: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6f94: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d6f98: lbu $v0, 0x115($s0)
    a1 = 0x11;                                                  // 0x005d6f9c: addiu $a1, $zero, 0x11
    v0 = v0 & 0xfe;                                             // 0x005d6fa0: andi $v0, $v0, 0xfe
    func_005d9db0();  // 5d9db0                                 // 0x005d6fa4: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d6fa8: sb $v0, 0x115($s0)
    at = 0x31 << 16;                                            // 0x005d6fac: lui $at, 0x31
    v0 = 0x28;                                                  // 0x005d6fb0: addiu $v0, $zero, 0x28
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d6fb4: lhu $a0, 0x37ba($at)
    if (a0 != v0) goto label_0x5d6fd8;                          // 0x005d6fb8: bne $a0, $v0, 0x5d6fd8
    v0 = (a0 < 0x15) ? 1 : 0;                                   // 0x005d6fbc: slti $v0, $a0, 0x15
    at = 0x31 << 16;                                            // 0x005d6fc0: lui $at, 0x31
    v0 = 0xc;                                                   // 0x005d6fc4: addiu $v0, $zero, 0xc
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005d6fc8: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x5d6fe8;                          // 0x005d6fcc: beq $v1, $v0, 0x5d6fe8
    /* nop */                                                   // 0x005d6fd0: nop 
    v0 = (a0 < 0x15) ? 1 : 0;                                   // 0x005d6fd4: slti $v0, $a0, 0x15
label_0x5d6fd8:
    if (v0 != 0) goto label_0x5d7000;                           // 0x005d6fd8: bnez $v0, 0x5d7000
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x005d6fdc: slti $at, $a0, 0x18
    if (at == 0) goto label_0x5d7004;                           // 0x005d6fe0: beqz $at, 0x5d7004
    a0 = s0;                                                    // 0x005d6fe4: move $a0, $s0
label_0x5d6fe8:
    a0 = s0;                                                    // 0x005d6fe8: move $a0, $s0
    a1 = 0xcd;                                                  // 0x005d6fec: addiu $a1, $zero, 0xcd
    func_005abda0();  // 5abda0                                 // 0x005d6ff0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6ff4: addiu $a2, $zero, 1
    goto label_0x5d704c;                                        // 0x005d6ff8: b 0x5d704c
    /* nop */                                                   // 0x005d6ffc: nop 
label_0x5d7000:
    a0 = s0;                                                    // 0x005d7000: move $a0, $s0
label_0x5d7004:
    a1 = 0x2e;                                                  // 0x005d7004: addiu $a1, $zero, 0x2e
    func_005abda0();  // 5abda0                                 // 0x005d7008: jal 0x5abda0
    a2 = 1;                                                     // 0x005d700c: addiu $a2, $zero, 1
    goto label_0x5d704c;                                        // 0x005d7010: b 0x5d704c
    /* nop */                                                   // 0x005d7014: nop 
label_0x5d7018:
    v0 = 0x3f80 << 16;                                          // 0x005d7018: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d701c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d7020: jal 0x55eb00
    /* nop */                                                   // 0x005d7024: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7028: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d702c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d704c;                           // 0x005d7030: blez $v1, 0x5d704c
    /* nop */                                                   // 0x005d7034: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7038: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d703c: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d7040: ori $v0, $v0, 1
    func_005d8cf0();  // 5d8cf0                                 // 0x005d7044: jal 0x5d8cf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7048: sb $v0, 0x115($s0)
label_0x5d704c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d704c: ld $ra, 0x10($sp)
label_0x5d7050:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7050: lq $s0, 0($sp)
    return;                                                     // 0x005d7054: jr $ra
    sp = sp + 0x20;                                             // 0x005d7058: addiu $sp, $sp, 0x20
}