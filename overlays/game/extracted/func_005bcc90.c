void func_005bcc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bcc90: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005bcc94: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bcc98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bcc9c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005bcca0: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x5bccc8;                          // 0x005bcca4: bne $v1, $v0, 0x5bccc8
    s0 = a0;                                                    // 0x005bcca8: move $s0, $a0
    v0 = 0x4248 << 16;                                          // 0x005bccac: lui $v0, 0x4248
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bccb0: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005bccb4: mtc1 $zero, $f13
    func_0057cc60();  // 57cc60                                 // 0x005bccb8: jal 0x57cc60
    a1 = 0xb;                                                   // 0x005bccbc: addiu $a1, $zero, 0xb
    goto label_0x5bcce4;                                        // 0x005bccc0: b 0x5bcce4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bccc4: ld $ra, 0x10($sp)
label_0x5bccc8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bccc8: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005bcccc: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x005bccd0: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005bccd4: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x005bccd8: jal 0x55efb0
    a0 = s0;                                                    // 0x005bccdc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bcce0: ld $ra, 0x10($sp)
label_0x5bcce4:
    s0 = *(vec128_t*)(sp);                                      // 0x005bcce4: lq $s0, 0($sp)
    return;                                                     // 0x005bcce8: jr $ra
    sp = sp + 0x20;                                             // 0x005bccec: addiu $sp, $sp, 0x20
}