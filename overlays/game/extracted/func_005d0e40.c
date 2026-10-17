void func_005d0e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005d0e40: addiu $sp, $sp, -0x170
    a0 = 0x2600;                                                // 0x005d0e44: addiu $a0, $zero, 0x2600
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005d0e48: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d0e4c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d0e50: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d0e54: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d0e58: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d0e5c: sq $s1, 0x10($sp)
    func_001d3c20();  // 1d3c20                                 // 0x005d0e60: jal 0x1d3c20
    *(vec128_t*)(sp) = s0;                                      // 0x005d0e64: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x005d0e68: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x005d0e6c: lui $a1, 0x75
    s3 = g_003137fc;  // Global at 0x003137fc                   // 0x005d0e70: lw $s3, 0x37fc($at)
    v0 = 0x10 << 16;                                            // 0x005d0e74: lui $v0, 0x10
    a0 = sp + 0x70;                                             // 0x005d0e78: addiu $a0, $sp, 0x70
    a1 = 0x00752520;  // a1 + 0x2520                            // 0x005d0e7c: addiu $a1, $a1, 0x2520
    func_0010ac68();  // 10ac68                                 // 0x005d0e80: jal 0x10ac68
    s2 = s3 + v0;                                               // 0x005d0e84: addu $s2, $s3, $v0
    a0 = sp + 0x70;                                             // 0x005d0e88: addiu $a0, $sp, 0x70
    a1 = s3;                                                    // 0x005d0e8c: move $a1, $s3
    a2 = 1;                                                     // 0x005d0e90: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x005d0e94: jal 0x1d3390
    a3 = 0;                                                     // 0x005d0e98: move $a3, $zero
    if (v0 == 0) goto label_0x5d0f0c;                           // 0x005d0e9c: beqz $v0, 0x5d0f0c
    /* nop */                                                   // 0x005d0ea0: nop 
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0ea4: lw $v0, -0x6000($gp)
    s1 = s3 + 8;                                                // 0x005d0ea8: addiu $s1, $s3, 8
    s0 = *(int32_t*)((s3) + 4);                                 // 0x005d0eac: lw $s0, 4($s3)
    s4 = 0;                                                     // 0x005d0eb0: move $s4, $zero
    goto label_0x5d0ef0;                                        // 0x005d0eb4: b 0x5d0ef0
    s5 = v0 + 0xc;                                              // 0x005d0eb8: addiu $s5, $v0, 0xc
label_0x5d0ebc:
    v0 = *(int32_t*)(s1);                                       // 0x005d0ebc: lw $v0, 0($s1)
    a1 = s2;                                                    // 0x005d0ec0: move $a1, $s2
    a0 = s3 + v0;                                               // 0x005d0ec4: addu $a0, $s3, $v0
    func_001aee20();  // 1aee20                                 // 0x005d0ec8: jal 0x1aee20
    s1 = s1 + 8;                                                // 0x005d0ecc: addiu $s1, $s1, 8
    a0 = s4 + 0x2600;                                           // 0x005d0ed0: addiu $a0, $s4, 0x2600
    func_001d3600();  // 1d3600                                 // 0x005d0ed4: jal 0x1d3600
    a1 = s2;                                                    // 0x005d0ed8: move $a1, $s2
    func_001d3cb0();  // 1d3cb0                                 // 0x005d0edc: jal 0x1d3cb0
    a0 = s4 + 0x2600;                                           // 0x005d0ee0: addiu $a0, $s4, 0x2600
    *(uint32_t*)(s5) = v0;                                      // 0x005d0ee4: sw $v0, 0($s5)
    s4 = s4 + 1;                                                // 0x005d0ee8: addiu $s4, $s4, 1
    s5 = s5 + 4;                                                // 0x005d0eec: addiu $s5, $s5, 4
label_0x5d0ef0:
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x005d0ef0: slt $v0, $s4, $s0
    if (v0 != 0) goto label_0x5d0ebc;                           // 0x005d0ef4: bnez $v0, 0x5d0ebc
    /* nop */                                                   // 0x005d0ef8: nop 
    func_006ba8c0();  // 6ba8c0                                 // 0x005d0efc: jal 0x6ba8c0
    /* nop */                                                   // 0x005d0f00: nop 
    func_006bb0f0();  // 6bb0f0                                 // 0x005d0f04: jal 0x6bb0f0
    a0 = -1;                                                    // 0x005d0f08: addiu $a0, $zero, -1
label_0x5d0f0c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005d0f0c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d0f10: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d0f14: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d0f18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d0f1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0f20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0f24: lq $s0, 0($sp)
    return;                                                     // 0x005d0f28: jr $ra
    sp = sp + 0x170;                                            // 0x005d0f2c: addiu $sp, $sp, 0x170
}