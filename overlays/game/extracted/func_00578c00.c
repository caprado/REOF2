void func_00578c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00578c00: addiu $sp, $sp, -0x20
    v1 = 0x640;                                                 // 0x00578c04: addiu $v1, $zero, 0x640
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00578c08: sd $ra, 0x10($sp)
    FPU_F13 = FPU_F12;                                          // 0x00578c0c: mov.s $f13, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00578c10: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x212);                            // 0x00578c14: lhu $a1, 0x212($a0)
    if (a1 == v1) goto label_0x578c28;                          // 0x00578c18: beq $a1, $v1, 0x578c28
    s0 = a0;                                                    // 0x00578c1c: move $s0, $a0
    goto label_0x578c4c;                                        // 0x00578c20: b 0x578c4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00578c24: ld $ra, 0x10($sp)
label_0x578c28:
    v0 = 0x4270 << 16;                                          // 0x00578c28: lui $v0, 0x4270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00578c2c: mtc1 $v0, $f12
    func_00545580();  // 545580                                 // 0x00578c30: jal 0x545580
    a1 = 1;                                                     // 0x00578c34: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x578c48;                           // 0x00578c38: beqz $v0, 0x578c48
    a0 = s0 + 0x38;                                             // 0x00578c3c: addiu $a0, $s0, 0x38
    func_001b8170();  // 1b8170                                 // 0x00578c40: jal 0x1b8170
    a1 = 0x103;                                                 // 0x00578c44: addiu $a1, $zero, 0x103
label_0x578c48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00578c48: ld $ra, 0x10($sp)
label_0x578c4c:
    s0 = *(vec128_t*)(sp);                                      // 0x00578c4c: lq $s0, 0($sp)
    return;                                                     // 0x00578c50: jr $ra
    sp = sp + 0x20;                                             // 0x00578c54: addiu $sp, $sp, 0x20
}