void func_00607de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00607de0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00607de4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607de8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00607dec: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00607df0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x00607df4: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x00607df8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00607dfc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x607e0c;                           // 0x00607e00: beqz $v0, 0x607e0c
    /* nop */                                                   // 0x00607e04: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00607e08: sb $zero, 0xa($s0)
label_0x607e0c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607e0c: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x00607e10: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x607f58;                          // 0x00607e14: beq $a0, $v0, 0x607f58
    v1 = 1;                                                     // 0x00607e18: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x00607e1c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x607f28;                          // 0x00607e20: beq $a0, $v0, 0x607f28
    v0 = 0x3f80 << 16;                                          // 0x00607e24: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x00607e28: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607ea8;                          // 0x00607e2c: beq $a0, $v1, 0x607ea8
    v0 = a0 + 1;                                                // 0x00607e30: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x607e44;                           // 0x00607e34: beqz $a0, 0x607e44
    v0 = 0x33;                                                  // 0x00607e38: addiu $v0, $zero, 0x33
    goto label_0x607e90;                                        // 0x00607e3c: b 0x607e90
    a0 = s0;                                                    // 0x00607e40: move $a0, $s0
label_0x607e44:
    a0 = s0;                                                    // 0x00607e44: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00607e48: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00607e4c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00607e50: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00607e54: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x00607e58: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00607e5c: sw $zero, 0x4e8($s0)
    a1 = 1;                                                     // 0x00607e60: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00607e64: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00607e68: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00607e6c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00607e70: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00607e74: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00607e78: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00607e7c: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00607e80: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00607e84: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00607e88: sh $v0, 0xc5c($s0)
    a0 = s0;                                                    // 0x00607e8c: move $a0, $s0
label_0x607e90:
    func_00642cf0();  // 642cf0                                 // 0x00607e90: jal 0x642cf0
    a1 = 1;                                                     // 0x00607e94: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x607f84;                           // 0x00607e98: beqz $v0, 0x607f84
    v1 = 1;                                                     // 0x00607e9c: addiu $v1, $zero, 1
    goto label_0x607f84;                                        // 0x00607ea0: b 0x607f84
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00607ea4: sb $v1, 0xa($s0)
label_0x607ea8:
    a0 = s0;                                                    // 0x00607ea8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00607eac: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00607eb0: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00607eb4: lbu $v1, 9($s0)
    v0 = 0x8e;                                                  // 0x00607eb8: addiu $v0, $zero, 0x8e
    if (v1 != v0) goto label_0x607ec8;                          // 0x00607ebc: bne $v1, $v0, 0x607ec8
    v0 = 5;                                                     // 0x00607ec0: addiu $v0, $zero, 5
    v0 = 0;                                                     // 0x00607ec4: move $v0, $zero
label_0x607ec8:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00607ec8: lbu $v1, 0xbb2($s0)
    a1 = v0 & 0xffff;                                           // 0x00607ecc: andi $a1, $v0, 0xffff
    v0 = 2;                                                     // 0x00607ed0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x607ee4;                          // 0x00607ed4: bne $v1, $v0, 0x607ee4
    /* nop */                                                   // 0x00607ed8: nop 
    goto label_0x607ee8;                                        // 0x00607edc: b 0x607ee8
    v0 = 3;                                                     // 0x00607ee0: addiu $v0, $zero, 3
label_0x607ee4:
    v0 = 0;                                                     // 0x00607ee4: move $v0, $zero
label_0x607ee8:
    v0 = v0 & 0xffff;                                           // 0x00607ee8: andi $v0, $v0, 0xffff
    v1 = 0x41a0 << 16;                                          // 0x00607eec: lui $v1, 0x41a0
    a0 = a1 + v0;                                               // 0x00607ef0: addu $a0, $a1, $v0
    v0 = 0x72 << 16;                                            // 0x00607ef4: lui $v0, 0x72
    a1 = a0 & 0xffff;                                           // 0x00607ef8: andi $a1, $a0, 0xffff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00607efc: mtc1 $v1, $f13
    v0 = 0x0071ddb0;  // v0 + -0x2250                           // 0x00607f00: addiu $v0, $v0, -0x2250
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607f04: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00607f08: move $a0, $s0
    v1 = a1 << 3;                                               // 0x00607f0c: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00607f10: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00607f14: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00607f18: jal 0x55efb0
    a0 = s0;                                                    // 0x00607f1c: move $a0, $s0
    goto label_0x607f88;                                        // 0x00607f20: b 0x607f88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607f24: ld $ra, 0x10($sp)
label_0x607f28:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607f28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607f2c: jal 0x55eb00
    a0 = s0;                                                    // 0x00607f30: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00607f34: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00607f38: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00607f3c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607f84;                          // 0x00607f40: bne $a0, $v1, 0x607f84
    /* nop */                                                   // 0x00607f44: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00607f48: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00607f4c: addiu $v1, $v1, 1
    goto label_0x607f84;                                        // 0x00607f50: b 0x607f84
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00607f54: sb $v1, 0xa($s0)
label_0x607f58:
    v0 = 0x8e;                                                  // 0x00607f58: addiu $v0, $zero, 0x8e
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00607f5c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00607f60: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x607f70;                          // 0x00607f64: bne $v1, $v0, 0x607f70
    v0 = 0x91;                                                  // 0x00607f68: addiu $v0, $zero, 0x91
    v0 = 0x90;                                                  // 0x00607f6c: addiu $v0, $zero, 0x90
label_0x607f70:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00607f70: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00607f74: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00607f78: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00607f7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00607f80: sb $zero, 0xb($s0)
label_0x607f84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607f84: ld $ra, 0x10($sp)
label_0x607f88:
    s0 = *(vec128_t*)(sp);                                      // 0x00607f88: lq $s0, 0($sp)
    return;                                                     // 0x00607f8c: jr $ra
    sp = sp + 0x20;                                             // 0x00607f90: addiu $sp, $sp, 0x20
}