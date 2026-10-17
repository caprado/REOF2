void func_00656e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656e00: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00656e04: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656e08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00656e0c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00656e10: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656e74;                          // 0x00656e14: beq $a1, $v1, 0x656e74
    s0 = a0;                                                    // 0x00656e18: move $s0, $a0
    if (a1 == 0) goto label_0x656e2c;                           // 0x00656e1c: beqz $a1, 0x656e2c
    /* nop */                                                   // 0x00656e20: nop 
    goto label_0x656eb4;                                        // 0x00656e24: b 0x656eb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656e28: ld $ra, 0x10($sp)
label_0x656e2c:
    v0 = a1 + 1;                                                // 0x00656e2c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656e30: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656e34: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00656e38: lbu $v0, 0x115($s0)
    a1 = 0x1e;                                                  // 0x00656e3c: addiu $a1, $zero, 0x1e
    v0 = v0 & 0xfe;                                             // 0x00656e40: andi $v0, $v0, 0xfe
    func_00659ea0();  // 659ea0                                 // 0x00656e44: jal 0x659ea0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656e48: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00656e4c: move $a0, $s0
    a1 = 0xca;                                                  // 0x00656e50: addiu $a1, $zero, 0xca
    func_005abda0();  // 5abda0                                 // 0x00656e54: jal 0x5abda0
    a2 = 1;                                                     // 0x00656e58: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00656e5c: move $a0, $s0
    a1 = 0xcb;                                                  // 0x00656e60: addiu $a1, $zero, 0xcb
    func_005abda0();  // 5abda0                                 // 0x00656e64: jal 0x5abda0
    a2 = 1;                                                     // 0x00656e68: addiu $a2, $zero, 1
    goto label_0x656eb0;                                        // 0x00656e6c: b 0x656eb0
    /* nop */                                                   // 0x00656e70: nop 
label_0x656e74:
    v0 = 0x3f80 << 16;                                          // 0x00656e74: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656e78: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656e7c: jal 0x55eb00
    /* nop */                                                   // 0x00656e80: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656e84: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656e88: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656eb0;                           // 0x00656e8c: blez $v1, 0x656eb0
    /* nop */                                                   // 0x00656e90: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00656e94: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00656e98: move $a0, $s0
    a1 = 1;                                                     // 0x00656e9c: addiu $a1, $zero, 1
    a2 = 0xd;                                                   // 0x00656ea0: addiu $a2, $zero, 0xd
    v0 = v0 | 1;                                                // 0x00656ea4: ori $v0, $v0, 1
    func_006590a0();  // 6590a0                                 // 0x00656ea8: jal 0x6590a0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656eac: sb $v0, 0x115($s0)
label_0x656eb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656eb0: ld $ra, 0x10($sp)
label_0x656eb4:
    s0 = *(vec128_t*)(sp);                                      // 0x00656eb4: lq $s0, 0($sp)
    return;                                                     // 0x00656eb8: jr $ra
    sp = sp + 0x20;                                             // 0x00656ebc: addiu $sp, $sp, 0x20
}