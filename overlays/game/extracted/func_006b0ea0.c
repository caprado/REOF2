void func_006b0ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b0ea0: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x006b0ea4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b0ea8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b0eac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006b0eb0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006b0eb4: lbu $a0, 0xbbb($a0)
    if (a0 != v1) goto label_0x6b0f6c;                          // 0x006b0eb8: bne $a0, $v1, 0x6b0f6c
    /* nop */                                                   // 0x006b0ebc: nop 
    FPU_F0 = *(float*)((s0) + 0xd18);  // Load float            // 0x006b0ec0: lwc1 $f0, 0xd18($s0)
    v0 = 0x42c8 << 16;                                          // 0x006b0ec4: lui $v0, 0x42c8
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b0ec8: mtc1 $v0, $f2
    a0 = s0 + 0x38;                                             // 0x006b0ecc: addiu $a0, $s0, 0x38
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006b0ed0: lwc1 $f1, 0x38($s0)
    a1 = sp + 0x20;                                             // 0x006b0ed4: addiu $a1, $sp, 0x20
    a2 = sp + 0x40;                                             // 0x006b0ed8: addiu $a2, $sp, 0x40
    a3 = sp + 0x30;                                             // 0x006b0edc: addiu $a3, $sp, 0x30
    t0 = -1;                                                    // 0x006b0ee0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0ee4: move $t1, $zero
    t2 = sp + 0x4c;                                             // 0x006b0ee8: addiu $t2, $sp, 0x4c
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b0eec: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b0ef0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x006b0ef4: swc1 $f0, 0x20($sp)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006b0ef8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006b0efc: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b0f00: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x006b0f04: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 0xd20);  // Load float            // 0x006b0f08: lwc1 $f0, 0xd20($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006b0f0c: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b0f10: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b0f14: sub.s $f0, $f1, $f0
    func_00549660();  // 549660                                 // 0x006b0f18: jal 0x549660
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x006b0f1c: swc1 $f0, 0x28($sp)
    if (v0 == 0) goto label_0x6b0f6c;                           // 0x006b0f20: beqz $v0, 0x6b0f6c
    /* nop */                                                   // 0x006b0f24: nop 
    a0 = *(int32_t*)((sp) + 0x4c);                              // 0x006b0f28: lw $a0, 0x4c($sp)
    v1 = a0 & 1;                                                // 0x006b0f2c: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x6b0f6c;                           // 0x006b0f30: beqz $v1, 0x6b0f6c
    v1 = 0x10 << 16;                                            // 0x006b0f34: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x006b0f38: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6b0f6c;                           // 0x006b0f3c: beqz $v1, 0x6b0f6c
    /* nop */                                                   // 0x006b0f40: nop 
    a0 = s0 + 0x38;                                             // 0x006b0f44: addiu $a0, $s0, 0x38
    a1 = sp + 0x40;                                             // 0x006b0f48: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x006b0f4c: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006b0f50: addiu $a2, $s0, 0xd18
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006b0f54: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006b0f58: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006b0f5c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006b0f60: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006b0f64: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006b0f68: swc1 $f0, 0x4c($s0)
label_0x6b0f6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b0f6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b0f70: lq $s0, 0($sp)
    return;                                                     // 0x006b0f74: jr $ra
    sp = sp + 0x50;                                             // 0x006b0f78: addiu $sp, $sp, 0x50
}