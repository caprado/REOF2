void func_00548e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00548e30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00548e34: sd $ra, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00548e38: lhu $v0, 0x1f2($a0)
    if (v0 == a1) goto label_0x548e60;                          // 0x00548e3c: beq $v0, $a1, 0x548e60
    v0 = 0x3f80 << 16;                                          // 0x00548e40: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x00548e44: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00548e48: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00548e4c: mtc1 $v0, $f13
    func_0055e740();  // 55e740                                 // 0x00548e50: jal 0x55e740
    /* nop */                                                   // 0x00548e54: nop 
    goto label_0x548e70;                                        // 0x00548e58: b 0x548e70
    ra = *(int64_t*)(sp);                                       // 0x00548e5c: ld $ra, 0($sp)
label_0x548e60:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00548e60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00548e64: jal 0x55eb00
    /* nop */                                                   // 0x00548e68: nop 
    ra = *(int64_t*)(sp);                                       // 0x00548e6c: ld $ra, 0($sp)
label_0x548e70:
    return;                                                     // 0x00548e70: jr $ra
    sp = sp + 0x10;                                             // 0x00548e74: addiu $sp, $sp, 0x10
}