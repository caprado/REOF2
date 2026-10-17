void func_00686c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00686c00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00686c04: sd $ra, 0($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00686c08: mtc1 $zero, $f12
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x00686c0c: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x686c7c;                          // 0x00686c10: beq $v0, $a1, 0x686c7c
    v0 = 0x3f80 << 16;                                          // 0x00686c14: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x00686c18: addiu $v0, $zero, 3
    if (a1 != v0) goto label_0x686c38;                          // 0x00686c1c: bne $a1, $v0, 0x686c38
    v0 = (int64_t)a2 << 0x38;                                   // 0x00686c20: dsll32 $v0, $a2, 0x18
    v0 = *(uint8_t*)((a0) + 0xc55);                             // 0x00686c24: lbu $v0, 0xc55($a0)
    if (v0 == 0) goto label_0x686c34;                           // 0x00686c28: beqz $v0, 0x686c34
    v0 = 0x4260 << 16;                                          // 0x00686c2c: lui $v0, 0x4260
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00686c30: mtc1 $v0, $f12
label_0x686c34:
    v0 = (int64_t)a2 << 0x38;                                   // 0x00686c34: dsll32 $v0, $a2, 0x18
label_0x686c38:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00686c38: dsra32 $v0, $v0, 0x18
    a2 = 1;                                                     // 0x00686c3c: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x686c50;                          // 0x00686c40: beq $v0, $a2, 0x686c50
    /* nop */                                                   // 0x00686c44: nop 
    goto label_0x686c68;                                        // 0x00686c48: b 0x686c68
    a1 = (int64_t)a1 << 0x30;                                   // 0x00686c4c: dsll32 $a1, $a1, 0x10
label_0x686c50:
    a1 = (int64_t)a1 << 0x30;                                   // 0x00686c50: dsll32 $a1, $a1, 0x10
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00686c54: mtc1 $zero, $f13
    func_0057cd80();  // 57cd80                                 // 0x00686c58: jal 0x57cd80
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686c5c: dsra32 $a1, $a1, 0x10
    goto label_0x686c8c;                                        // 0x00686c60: b 0x686c8c
    ra = *(int64_t*)(sp);                                       // 0x00686c64: ld $ra, 0($sp)
label_0x686c68:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00686c68: mtc1 $zero, $f13
    func_0057cb50();  // 57cb50                                 // 0x00686c6c: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686c70: dsra32 $a1, $a1, 0x10
    goto label_0x686c88;                                        // 0x00686c74: b 0x686c88
    /* nop */                                                   // 0x00686c78: nop 
label_0x686c7c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00686c7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00686c80: jal 0x55eb00
    /* nop */                                                   // 0x00686c84: nop 
label_0x686c88:
    ra = *(int64_t*)(sp);                                       // 0x00686c88: ld $ra, 0($sp)
label_0x686c8c:
    return;                                                     // 0x00686c8c: jr $ra
    sp = sp + 0x10;                                             // 0x00686c90: addiu $sp, $sp, 0x10
}