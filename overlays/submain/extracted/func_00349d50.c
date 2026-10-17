void func_00349d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00349d50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00349d54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00349d58: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x00349d5c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x349d94;                           // 0x00349d60: beqz $v1, 0x349d94
    s0 = a0;                                                    // 0x00349d64: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00349d68: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00349d6c: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x00349d70: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00349d74: lwc1 $f14, 0xbc($s0)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00349d78: lw $v0, 0x820($v0)
    func_0018fc10();  // 18fc10                                 // 0x00349d7c: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x00349d80: addiu $a0, $v0, 0x40
    func_005a6dc0();  // 5a6dc0                                 // 0x00349d84: jal 0x5a6dc0
    a0 = s0;                                                    // 0x00349d88: move $a0, $s0
    func_00349db0();  // 349db0                                 // 0x00349d8c: jal 0x349db0
    a0 = s0;                                                    // 0x00349d90: move $a0, $s0
label_0x349d94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00349d94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00349d98: lq $s0, 0($sp)
    return;                                                     // 0x00349d9c: jr $ra
    sp = sp + 0x20;                                             // 0x00349da0: addiu $sp, $sp, 0x20
}