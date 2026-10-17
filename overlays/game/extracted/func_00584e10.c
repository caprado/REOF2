void func_00584e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00584e10: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x54f) = v0;                             // 0x00584e14: sb $v0, 0x54f($a0)
    v0 = 0xff;                                                  // 0x00584e18: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00584e1c: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00584e20: lw $v1, 0xcb0($a0)
    v0 = 0x00249788;  // gp-0x7968                              // 0x00584e24: addiu $v0, $gp, -0x7968
    v1 = v1 | 0x301;                                            // 0x00584e28: ori $v1, $v1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00584e2c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00584e30: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00584e34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00584e38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00584e3c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00584e40: jr $v0
    /* nop */                                                   // 0x00584e44: nop 
    /* nop */                                                   // 0x00584e48: nop 
    /* nop */                                                   // 0x00584e4c: nop 
    sp = sp + -0x20;                                            // 0x00584e50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584e54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584e58: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00584e5c: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x00584e60: sltiu $at, $a2, 6
    if (at == 0) goto label_0x584f70;                           // 0x00584e64: beqz $at, 0x584f70
    s0 = a0;                                                    // 0x00584e68: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x00584e6c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x00584e70: sll $v1, $a2, 2
    a1 = 0x007516a0;  // a1 + 0x16a0                            // 0x00584e74: addiu $a1, $a1, 0x16a0
    v1 = v1 + a1;                                               // 0x00584e78: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00584e7c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00584e80: jr $v1
    /* nop */                                                   // 0x00584e84: nop 
label_0x584e88:
    v0 = a2 + 1;                                                // 0x00584e88: addiu $v0, $a2, 1
    a1 = 0x12;                                                  // 0x00584e8c: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584e90: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584e94: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584e98: sb $v0, 0xa($s0)
    goto label_0x584f74;                                        // 0x00584e9c: b 0x584f74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584ea0: ld $ra, 0x10($sp)
label_0x584ea4:
    v0 = 0x3f80 << 16;                                          // 0x00584ea4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584ea8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584eac: jal 0x55eb00
    /* nop */                                                   // 0x00584eb0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584eb4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584eb8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584f70;                           // 0x00584ebc: blez $v1, 0x584f70
    /* nop */                                                   // 0x00584ec0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584ec4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00584ec8: addiu $v1, $v1, 1
    goto label_0x584f70;                                        // 0x00584ecc: b 0x584f70
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00584ed0: sb $v1, 0xa($s0)
label_0x584ed4:
    v0 = a2 + 1;                                                // 0x00584ed4: addiu $v0, $a2, 1
    a1 = 0x13;                                                  // 0x00584ed8: addiu $a1, $zero, 0x13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584edc: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584ee0: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584ee4: sb $v0, 0xa($s0)
    goto label_0x584f70;                                        // 0x00584ee8: b 0x584f70
    /* nop */                                                   // 0x00584eec: nop 
label_0x584ef0:
    v0 = 0x3f80 << 16;                                          // 0x00584ef0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584ef4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584ef8: jal 0x55eb00
    /* nop */                                                   // 0x00584efc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584f00: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584f04: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584f70;                           // 0x00584f08: blez $v1, 0x584f70
    /* nop */                                                   // 0x00584f0c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584f10: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00584f14: addiu $v1, $v1, 1
    goto label_0x584f70;                                        // 0x00584f18: b 0x584f70
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00584f1c: sb $v1, 0xa($s0)
label_0x584f20:
    v0 = a2 + 1;                                                // 0x00584f20: addiu $v0, $a2, 1
    a1 = 0x10;                                                  // 0x00584f24: addiu $a1, $zero, 0x10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584f28: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584f2c: mtc1 $zero, $f12
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00584f30: lwc1 $f0, 0x170($s0)
    func_005855f0();  // 5855f0                                 // 0x00584f34: jal 0x5855f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00584f38: swc1 $f0, 0x3c($s0)
    goto label_0x584f70;                                        // 0x00584f3c: b 0x584f70
    /* nop */                                                   // 0x00584f40: nop 
label_0x584f44:
    v0 = 0x3f80 << 16;                                          // 0x00584f44: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584f48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584f4c: jal 0x55eb00
    /* nop */                                                   // 0x00584f50: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584f54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584f58: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584f70;                           // 0x00584f5c: blez $v1, 0x584f70
    a0 = s0;                                                    // 0x00584f60: move $a0, $s0
    a1 = 4;                                                     // 0x00584f64: addiu $a1, $zero, 4
    func_00585290();  // 585290                                 // 0x00584f68: jal 0x585290
    a2 = 1;                                                     // 0x00584f6c: addiu $a2, $zero, 1
label_0x584f70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584f70: ld $ra, 0x10($sp)
label_0x584f74:
    s0 = *(vec128_t*)(sp);                                      // 0x00584f74: lq $s0, 0($sp)
    return;                                                     // 0x00584f78: jr $ra
    sp = sp + 0x20;                                             // 0x00584f7c: addiu $sp, $sp, 0x20
}