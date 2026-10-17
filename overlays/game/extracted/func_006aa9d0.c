void func_006aa9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aa9d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aa9d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aa9d8: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x006aa9dc: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x6aa9f8;                          // 0x006aa9e0: beq $v0, $a1, 0x6aa9f8
    s0 = a0;                                                    // 0x006aa9e4: move $s0, $a0
    a1 = (int64_t)a1 << 0x30;                                   // 0x006aa9e8: dsll32 $a1, $a1, 0x10
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006aa9ec: mtc1 $zero, $f13
    func_0057cb50();  // 57cb50                                 // 0x006aa9f0: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006aa9f4: dsra32 $a1, $a1, 0x10
label_0x6aa9f8:
    v0 = 0x3f80 << 16;                                          // 0x006aa9f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aa9fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aaa00: jal 0x55eb00
    a0 = s0;                                                    // 0x006aaa04: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aaa08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aaa0c: lq $s0, 0($sp)
    return;                                                     // 0x006aaa10: jr $ra
    sp = sp + 0x20;                                             // 0x006aaa14: addiu $sp, $sp, 0x20
}