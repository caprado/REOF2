void func_00626e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00626e00: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00626e04: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00626e08: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00626e0c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00626e10: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00626e14: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00626e18: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626e1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00626e20: sq $s0, 0($sp)
    s5 = g_0024af94;  // Global at 0x0024af94 (gp-0x615c)       // 0x00626e24: lw $s5, -0x615c($gp)
    if (s5 == 0) goto label_0x626f10;                           // 0x00626e28: beqz $s5, 0x626f10
    /* nop */                                                   // 0x00626e2c: nop 
    s4 = sp + 0xb0;                                             // 0x00626e30: addiu $s4, $sp, 0xb0
    s3 = sp + 0xb4;                                             // 0x00626e34: addiu $s3, $sp, 0xb4
    s2 = sp + 0xc4;                                             // 0x00626e38: addiu $s2, $sp, 0xc4
    s1 = sp + 0xb8;                                             // 0x00626e3c: addiu $s1, $sp, 0xb8
    s0 = sp + 0xc8;                                             // 0x00626e40: addiu $s0, $sp, 0xc8
    s6 = sp + 0xcc;                                             // 0x00626e44: addiu $s6, $sp, 0xcc
label_0x626e48:
    v1 = *(int8_t*)(s5);                                        // 0x00626e48: lb $v1, 0($s5)
    if (v1 == 0) goto label_0x626f04;                           // 0x00626e4c: beqz $v1, 0x626f04
    /* nop */                                                   // 0x00626e50: nop 
    v1 = *(int8_t*)((s5) + 1);                                  // 0x00626e54: lb $v1, 1($s5)
    if (v1 == 0) goto label_0x626f04;                           // 0x00626e58: beqz $v1, 0x626f04
    /* nop */                                                   // 0x00626e5c: nop 
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00626e60: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x626ea4;                           // 0x00626e64: beqz $a1, 0x626ea4
    a0 = sp + 0x80;                                             // 0x00626e68: addiu $a0, $sp, 0x80
    func_001912b0();  // 1912b0                                 // 0x00626e6c: jal 0x1912b0
    /* nop */                                                   // 0x00626e70: nop 
    FPU_F12 = *(float*)((s5) + 0x38);  // Load float            // 0x00626e74: lwc1 $f12, 0x38($s5)
    FPU_F13 = *(float*)((s5) + 0x3c);  // Load float            // 0x00626e78: lwc1 $f13, 0x3c($s5)
    FPU_F14 = *(float*)((s5) + 0x40);  // Load float            // 0x00626e7c: lwc1 $f14, 0x40($s5)
    func_0018fe20();  // 18fe20                                 // 0x00626e80: jal 0x18fe20
    a0 = sp + 0x80;                                             // 0x00626e84: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00626e88: lwc1 $f0, 0($s4)
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x00626e8c: swc1 $f0, 0xc0($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00626e90: lwc1 $f0, 0($s3)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626e94: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00626e98: lwc1 $f0, 0($s1)
    goto label_0x626ebc;                                        // 0x00626e9c: b 0x626ebc
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00626ea0: swc1 $f0, 0($s0)
label_0x626ea4:
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x00626ea4: lwc1 $f0, 0x38($s5)
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x00626ea8: swc1 $f0, 0xc0($sp)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x00626eac: lwc1 $f0, 0x3c($s5)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626eb0: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00626eb4: lwc1 $f0, 0x40($s5)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00626eb8: swc1 $f0, 0($s0)
label_0x626ebc:
    v1 = 0x3f80 << 16;                                          // 0x00626ebc: lui $v1, 0x3f80
    v0 = 1 << 16;                                               // 0x00626ec0: lui $v0, 1
    *(uint32_t*)(s6) = v1;                                      // 0x00626ec4: sw $v1, 0($s6)
    v1 = *(int32_t*)((s5) + 0x200);                             // 0x00626ec8: lw $v1, 0x200($s5)
    v0 = v1 & v0;                                               // 0x00626ecc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x626ef4;                           // 0x00626ed0: beqz $v0, 0x626ef4
    a0 = 0x34 << 16;                                            // 0x00626ed4: lui $a0, 0x34
    a0 = 0x34 << 16;                                            // 0x00626ed8: lui $a0, 0x34
    a1 = s5;                                                    // 0x00626edc: move $a1, $s5
    a0 = 0x003466b0;  // a0 + 0x66b0                            // 0x00626ee0: addiu $a0, $a0, 0x66b0
    func_001b22b0();  // 1b22b0                                 // 0x00626ee4: jal 0x1b22b0
    a2 = 0;                                                     // 0x00626ee8: move $a2, $zero
    goto label_0x626f08;                                        // 0x00626eec: b 0x626f08
    s5 = *(int32_t*)((s5) + 0x1c);                              // 0x00626ef0: lw $s5, 0x1c($s5)
label_0x626ef4:
    a1 = s5;                                                    // 0x00626ef4: move $a1, $s5
    a0 = 0x003466b0;  // a0 + 0x66b0                            // 0x00626ef8: addiu $a0, $a0, 0x66b0
    func_001b2110();  // 1b2110                                 // 0x00626efc: jal 0x1b2110
    a2 = sp + 0xc0;                                             // 0x00626f00: addiu $a2, $sp, 0xc0
label_0x626f04:
    s5 = *(int32_t*)((s5) + 0x1c);                              // 0x00626f04: lw $s5, 0x1c($s5)
label_0x626f08:
    if (s5 != 0) goto label_0x626e48;                           // 0x00626f08: bnez $s5, 0x626e48
    /* nop */                                                   // 0x00626f0c: nop 
label_0x626f10:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00626f10: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00626f14: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00626f18: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00626f1c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00626f20: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00626f24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00626f28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626f2c: lq $s0, 0($sp)
    return;                                                     // 0x00626f30: jr $ra
    sp = sp + 0xd0;                                             // 0x00626f34: addiu $sp, $sp, 0xd0
}