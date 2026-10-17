void func_005d9e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d9e40: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005d9e44: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d9e48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d9e4c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005d9e50: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x5d9e74;                          // 0x005d9e54: bne $v1, $v0, 0x5d9e74
    s0 = a0;                                                    // 0x005d9e58: move $s0, $a0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d9e5c: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x005d9e60: addiu $a1, $zero, 0x17
    func_0057cc60();  // 57cc60                                 // 0x005d9e64: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005d9e68: mov.s $f13, $f12
    goto label_0x5d9e88;                                        // 0x005d9e6c: b 0x5d9e88
    a0 = s0;                                                    // 0x005d9e70: move $a0, $s0
label_0x5d9e74:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d9e74: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005d9e78: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x005d9e7c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005d9e80: mov.s $f13, $f12
    a0 = s0;                                                    // 0x005d9e84: move $a0, $s0
label_0x5d9e88:
    func_0055efb0();  // 55efb0                                 // 0x005d9e88: jal 0x55efb0
    /* nop */                                                   // 0x005d9e8c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d9e90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d9e94: lq $s0, 0($sp)
    return;                                                     // 0x005d9e98: jr $ra
    sp = sp + 0x20;                                             // 0x005d9e9c: addiu $sp, $sp, 0x20
}