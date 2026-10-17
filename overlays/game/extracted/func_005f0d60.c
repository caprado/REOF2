void func_005f0d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x005f0d60: lui $v0, 0x4120
    sp = sp + -0x10;                                            // 0x005f0d64: addiu $sp, $sp, -0x10
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005f0d68: mtc1 $v0, $f13
    *(uint64_t*)(sp) = ra;                                      // 0x005f0d6c: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005f0d70: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5f0db8;                          // 0x005f0d74: beq $v0, $a1, 0x5f0db8
    v0 = 0x3f80 << 16;                                          // 0x005f0d78: lui $v0, 0x3f80
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005f0d7c: lbu $v0, 8($a0)
    v1 = 5;                                                     // 0x005f0d80: addiu $v1, $zero, 5
    if (v0 != v1) goto label_0x5f0da4;                          // 0x005f0d84: bne $v0, $v1, 0x5f0da4
    /* nop */                                                   // 0x005f0d88: nop 
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005f0d8c: lbu $v0, 9($a0)
    if (v0 != v1) goto label_0x5f0da4;                          // 0x005f0d90: bne $v0, $v1, 0x5f0da4
    v0 = 4;                                                     // 0x005f0d94: addiu $v0, $zero, 4
    if (a1 != v0) goto label_0x5f0da4;                          // 0x005f0d98: bne $a1, $v0, 0x5f0da4
    /* nop */                                                   // 0x005f0d9c: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005f0da0: mtc1 $zero, $f13
label_0x5f0da4:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005f0da4: dsll32 $a1, $a1, 0x10
    func_0057cb50();  // 57cb50                                 // 0x005f0da8: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f0dac: dsra32 $a1, $a1, 0x10
    goto label_0x5f0dc8;                                        // 0x005f0db0: b 0x5f0dc8
    ra = *(int64_t*)(sp);                                       // 0x005f0db4: ld $ra, 0($sp)
label_0x5f0db8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f0db8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f0dbc: jal 0x55eb00
    /* nop */                                                   // 0x005f0dc0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005f0dc4: ld $ra, 0($sp)
label_0x5f0dc8:
    return;                                                     // 0x005f0dc8: jr $ra
    sp = sp + 0x10;                                             // 0x005f0dcc: addiu $sp, $sp, 0x10
}