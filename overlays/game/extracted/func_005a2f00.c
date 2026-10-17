void func_005a2f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a2f00: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a2f04: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a2f08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a2f0c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a2f10: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a2f14: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a2f18: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a2f1c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a2f20: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a2f24: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a2f34;                           // 0x005a2f28: beqz $v0, 0x5a2f34
    /* nop */                                                   // 0x005a2f2c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a2f30: sb $zero, 0xa($s0)
label_0x5a2f34:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a2f34: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a2f38: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a2fd8;                          // 0x005a2f3c: beq $v1, $a1, 0x5a2fd8
    /* nop */                                                   // 0x005a2f40: nop 
    if (v1 == 0) goto label_0x5a2f54;                           // 0x005a2f44: beqz $v1, 0x5a2f54
    /* nop */                                                   // 0x005a2f48: nop 
    goto label_0x5a2ff8;                                        // 0x005a2f4c: b 0x5a2ff8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2f50: ld $ra, 0x10($sp)
label_0x5a2f54:
    v1 = v1 + 1;                                                // 0x005a2f54: addiu $v1, $v1, 1
    v0 = 0xa0;                                                  // 0x005a2f58: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a2f5c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a2f60: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a2f64: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a2f68: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x005a2f6c: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a2f70: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a2f74: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a2f78: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a2f7c: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a2f80: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a2f84: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a2f88: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a2f8c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a2fa4;                           // 0x005a2f90: bnez $v0, 0x5a2fa4
    a0 = s0;                                                    // 0x005a2f94: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a2f98: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a2f9c: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a2fa0: move $a0, $s0
label_0x5a2fa4:
    func_001afb80();  // 1afb80                                 // 0x005a2fa4: jal 0x1afb80
    /* nop */                                                   // 0x005a2fa8: nop 
    v1 = 1;                                                     // 0x005a2fac: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a2fd0;                          // 0x005a2fb0: bne $v0, $v1, 0x5a2fd0
    a0 = s0;                                                    // 0x005a2fb4: move $a0, $s0
    at = 0x49 << 16;                                            // 0x005a2fb8: lui $at, 0x49
    a0 = s0;                                                    // 0x005a2fbc: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a2fc0: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a2fc4: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a2fc8: move $a1, $zero
    a0 = s0;                                                    // 0x005a2fcc: move $a0, $s0
label_0x5a2fd0:
    func_0055ef80();  // 55ef80                                 // 0x005a2fd0: jal 0x55ef80
    /* nop */                                                   // 0x005a2fd4: nop 
label_0x5a2fd8:
    v0 = 0x3f80 << 16;                                          // 0x005a2fd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2fdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2fe0: jal 0x55eb00
    a0 = s0;                                                    // 0x005a2fe4: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a2fe8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a2fec: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a2ff0: sw $zero, 0x4ec($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2ff4: ld $ra, 0x10($sp)
label_0x5a2ff8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a2ff8: lq $s0, 0($sp)
    return;                                                     // 0x005a2ffc: jr $ra
    sp = sp + 0x20;                                             // 0x005a3000: addiu $sp, $sp, 0x20
}