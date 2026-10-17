void func_005d6dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6dd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6dd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d6dd8: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6ddc: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005d6de0: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5d6f44;                           // 0x005d6de4: beqz $at, 0x5d6f44
    s0 = a0;                                                    // 0x005d6de8: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005d6dec: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005d6df0: sll $v1, $a2, 2
    a1 = 0x00752770;  // a1 + 0x2770                            // 0x005d6df4: addiu $a1, $a1, 0x2770
    v1 = v1 + a1;                                               // 0x005d6df8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005d6dfc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d6e00: jr $v1
    /* nop */                                                   // 0x005d6e04: nop 
label_0x5d6e08:
    v0 = -1;                                                    // 0x005d6e08: addiu $v0, $zero, -1
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x005d6e0c: sh $v0, 0x520($s0)
label_0x5d6e10:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d6e10: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6e14: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d6e18: move $a0, $s0
    a1 = 2;                                                     // 0x005d6e1c: addiu $a1, $zero, 2
    v0 = v0 + 1;                                                // 0x005d6e20: addiu $v0, $v0, 1
    func_005d9db0();  // 5d9db0                                 // 0x005d6e24: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d6e28: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d6e2c: jal 0x55efb0
    a0 = s0;                                                    // 0x005d6e30: move $a0, $s0
    goto label_0x5d6f48;                                        // 0x005d6e34: b 0x5d6f48
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6e38: ld $ra, 0x10($sp)
label_0x5d6e3c:
    v0 = 0x3f80 << 16;                                          // 0x005d6e3c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d6e40: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6e44: jal 0x55eb00
    /* nop */                                                   // 0x005d6e48: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d6e4c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d6e50: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d6f44;                           // 0x005d6e54: blez $v1, 0x5d6f44
    /* nop */                                                   // 0x005d6e58: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005d6e5c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005d6e60: addiu $v1, $v1, 1
    goto label_0x5d6f44;                                        // 0x005d6e64: b 0x5d6f44
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d6e68: sb $v1, 0xa($s0)
label_0x5d6e6c:
    v1 = a2 + 1;                                                // 0x005d6e6c: addiu $v1, $a2, 1
    v0 = 2;                                                     // 0x005d6e70: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d6e74: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005d6e78: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x5d6e8c;                          // 0x005d6e7c: beq $v1, $v0, 0x5d6e8c
    a1 = 0x33;                                                  // 0x005d6e80: addiu $a1, $zero, 0x33
    func_001b8a80();  // 1b8a80                                 // 0x005d6e84: jal 0x1b8a80
    a2 = 0;                                                     // 0x005d6e88: move $a2, $zero
label_0x5d6e8c:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d6e8c: lbu $v0, 0x115($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6e90: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d6e94: move $a0, $s0
    a1 = 0xd;                                                   // 0x005d6e98: addiu $a1, $zero, 0xd
    v0 = v0 & 0xfe;                                             // 0x005d6e9c: andi $v0, $v0, 0xfe
    func_005d9db0();  // 5d9db0                                 // 0x005d6ea0: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d6ea4: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d6ea8: move $a0, $s0
    a1 = 0x2c;                                                  // 0x005d6eac: addiu $a1, $zero, 0x2c
    func_005abda0();  // 5abda0                                 // 0x005d6eb0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6eb4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d6eb8: move $a0, $s0
    a1 = 0x2d;                                                  // 0x005d6ebc: addiu $a1, $zero, 0x2d
    func_005abda0();  // 5abda0                                 // 0x005d6ec0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6ec4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d6ec8: move $a0, $s0
    a1 = 0x42;                                                  // 0x005d6ecc: addiu $a1, $zero, 0x42
    func_005abda0();  // 5abda0                                 // 0x005d6ed0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6ed4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d6ed8: move $a0, $s0
    a1 = 0x43;                                                  // 0x005d6edc: addiu $a1, $zero, 0x43
    func_005abda0();  // 5abda0                                 // 0x005d6ee0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6ee4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d6ee8: move $a0, $s0
    a1 = 0x44;                                                  // 0x005d6eec: addiu $a1, $zero, 0x44
    func_005abda0();  // 5abda0                                 // 0x005d6ef0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6ef4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d6ef8: move $a0, $s0
    a1 = 0x45;                                                  // 0x005d6efc: addiu $a1, $zero, 0x45
    func_005abda0();  // 5abda0                                 // 0x005d6f00: jal 0x5abda0
    a2 = 1;                                                     // 0x005d6f04: addiu $a2, $zero, 1
    goto label_0x5d6f44;                                        // 0x005d6f08: b 0x5d6f44
    /* nop */                                                   // 0x005d6f0c: nop 
label_0x5d6f10:
    v0 = 0x3f80 << 16;                                          // 0x005d6f10: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d6f14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6f18: jal 0x55eb00
    /* nop */                                                   // 0x005d6f1c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d6f20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d6f24: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d6f44;                           // 0x005d6f28: blez $v1, 0x5d6f44
    /* nop */                                                   // 0x005d6f2c: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d6f30: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d6f34: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d6f38: ori $v0, $v0, 1
    func_005d8cf0();  // 5d8cf0                                 // 0x005d6f3c: jal 0x5d8cf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d6f40: sb $v0, 0x115($s0)
label_0x5d6f44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6f44: ld $ra, 0x10($sp)
label_0x5d6f48:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6f48: lq $s0, 0($sp)
    return;                                                     // 0x005d6f4c: jr $ra
    sp = sp + 0x20;                                             // 0x005d6f50: addiu $sp, $sp, 0x20
}