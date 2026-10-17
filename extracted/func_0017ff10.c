void func_0017ff10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017ff10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0017ff14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0017ff18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0017ff1c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0017ff20: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0017ff24: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ff28: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0017ff2c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0017ff30: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x14);                              // 0x0017ff34: lw $s0, 0x14($a0)
    func_00114560();  // 114560                                 // 0x0017ff38: jal 0x114560
    a0 = 2;                                                     // 0x0017ff3c: addiu $a0, $zero, 2
    if (s0 == 0) goto label_0x17ff60;                           // 0x0017ff40: beqz $s0, 0x17ff60
    /* nop */                                                   // 0x0017ff44: nop 
    s2 = s2 + s3;                                               // 0x0017ff48: addu $s2, $s2, $s3
    a2 = s0;                                                    // 0x0017ff4c: move $a2, $s0
    a0 = s2;                                                    // 0x0017ff50: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x0017ff54: jal 0x107c70
    a1 = 0;                                                     // 0x0017ff58: move $a1, $zero
    /* nop */                                                   // 0x0017ff5c: nop 
label_0x17ff60:
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x0017ff60: lw $a0, 0x18($s1)
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x0017ff64: lw $a1, 0x1c($s1)
    a2 = 0;                                                     // 0x0017ff68: move $a2, $zero
    func_0017feb0();  // 17feb0                                 // 0x0017ff6c: jal 0x17feb0
    a3 = 0;                                                     // 0x0017ff70: move $a3, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0017ff74: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0017ff78: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0017ff7c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0017ff80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0017ff84: lq $s0, 0($sp)
    return;                                                     // 0x0017ff88: jr $ra
    sp = sp + 0x50;                                             // 0x0017ff8c: addiu $sp, $sp, 0x50
}