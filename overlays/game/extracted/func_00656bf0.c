void func_00656bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656bf0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00656bf4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656bf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00656bfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00656c00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656c54;                          // 0x00656c04: beq $a1, $v1, 0x656c54
    s0 = a0;                                                    // 0x00656c08: move $s0, $a0
    if (a1 == 0) goto label_0x656c1c;                           // 0x00656c0c: beqz $a1, 0x656c1c
    /* nop */                                                   // 0x00656c10: nop 
    goto label_0x656c8c;                                        // 0x00656c14: b 0x656c8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656c18: ld $ra, 0x10($sp)
label_0x656c1c:
    v0 = a1 + 1;                                                // 0x00656c1c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656c20: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656c24: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00656c28: lbu $v0, 0x115($s0)
    a1 = 0x1b;                                                  // 0x00656c2c: addiu $a1, $zero, 0x1b
    v0 = v0 & 0xfe;                                             // 0x00656c30: andi $v0, $v0, 0xfe
    func_00659ea0();  // 659ea0                                 // 0x00656c34: jal 0x659ea0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656c38: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00656c3c: move $a0, $s0
    a1 = 0xb;                                                   // 0x00656c40: addiu $a1, $zero, 0xb
    func_005abda0();  // 5abda0                                 // 0x00656c44: jal 0x5abda0
    a2 = 1;                                                     // 0x00656c48: addiu $a2, $zero, 1
    goto label_0x656c88;                                        // 0x00656c4c: b 0x656c88
    /* nop */                                                   // 0x00656c50: nop 
label_0x656c54:
    v0 = 0x3f80 << 16;                                          // 0x00656c54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656c58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656c5c: jal 0x55eb00
    /* nop */                                                   // 0x00656c60: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656c64: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656c68: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656c88;                           // 0x00656c6c: blez $v1, 0x656c88
    /* nop */                                                   // 0x00656c70: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00656c74: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00656c78: move $a0, $s0
    v0 = v0 | 1;                                                // 0x00656c7c: ori $v0, $v0, 1
    func_00658c20();  // 658c20                                 // 0x00656c80: jal 0x658c20
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656c84: sb $v0, 0x115($s0)
label_0x656c88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656c88: ld $ra, 0x10($sp)
label_0x656c8c:
    s0 = *(vec128_t*)(sp);                                      // 0x00656c8c: lq $s0, 0($sp)
    return;                                                     // 0x00656c90: jr $ra
    sp = sp + 0x20;                                             // 0x00656c94: addiu $sp, $sp, 0x20
}