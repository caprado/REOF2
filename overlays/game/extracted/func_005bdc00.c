void func_005bdc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bdc00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bdc04: sd $ra, 0x20($sp)
    v0 = sp + 0x30;                                             // 0x005bdc08: addiu $v0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bdc0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bdc10: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005bdc14: move $s1, $a1
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005bdc18: lwc1 $f2, 0($a0)
    s0 = a2;                                                    // 0x005bdc1c: move $s0, $a2
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005bdc20: lwc1 $f1, 4($a0)
    a1 = sp + 0x3f;                                             // 0x005bdc24: addiu $a1, $sp, 0x3f
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005bdc28: lwc1 $f0, 8($a0)
    a2 = 0x81;                                                  // 0x005bdc2c: addiu $a2, $zero, 0x81
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005bdc30: swc1 $f2, 0($v0)
    a0 = v0;                                                    // 0x005bdc34: move $a0, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005bdc38: swc1 $f1, 4($v0)
    func_005f2b60();  // 5f2b60                                 // 0x005bdc3c: jal 0x5f2b60
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005bdc40: swc1 $f0, 8($v0)
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x005bdc44: lbu $a0, 0x3f($sp)
    v1 = 0x81;                                                  // 0x005bdc48: addiu $v1, $zero, 0x81
    if (a0 != v1) goto label_0x5bdc98;                          // 0x005bdc4c: bne $a0, $v1, 0x5bdc98
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005bdc50: swc1 $f0, 0x34($sp)
    a1 = s0;                                                    // 0x005bdc54: move $a1, $s0
    a0 = 0;                                                     // 0x005bdc58: move $a0, $zero
    func_005bde10();  // 5bde10                                 // 0x005bdc5c: jal 0x5bde10
    a2 = sp + 0x30;                                             // 0x005bdc60: addiu $a2, $sp, 0x30
    if (v0 == 0) goto label_0x5bdc98;                           // 0x005bdc64: beqz $v0, 0x5bdc98
    /* nop */                                                   // 0x005bdc68: nop 
    if (s1 == 0) goto label_0x5bdc98;                           // 0x005bdc6c: beqz $s1, 0x5bdc98
    /* nop */                                                   // 0x005bdc70: nop 
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005bdc74: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005bdc78: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005bdc7c: lwc1 $f0, 8($s1)
    *(float*)((v0) + 0xb4) = FPU_F2;  // Store float            // 0x005bdc80: swc1 $f2, 0xb4($v0)
    *(float*)((v0) + 0xb8) = FPU_F1;  // Store float            // 0x005bdc84: swc1 $f1, 0xb8($v0)
    *(float*)((v0) + 0xbc) = FPU_F0;  // Store float            // 0x005bdc88: swc1 $f0, 0xbc($v0)
    v1 = *(int16_t*)((v0) + 0x23e);                             // 0x005bdc8c: lh $v1, 0x23e($v0)
    v1 = v1 | 4;                                                // 0x005bdc90: ori $v1, $v1, 4
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005bdc94: sh $v1, 0x23e($v0)
label_0x5bdc98:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bdc98: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdc9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bdca0: lq $s0, 0($sp)
    return;                                                     // 0x005bdca4: jr $ra
    sp = sp + 0x40;                                             // 0x005bdca8: addiu $sp, $sp, 0x40
}