void func_006776a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006776a0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006776a4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006776a8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006776ac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006776b0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006776b4: jal 0x55eb00
    s0 = a0;                                                    // 0x006776b8: move $s0, $a0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006776bc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006776c0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006776c4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6776d8;                          // 0x006776c8: bne $a0, $v1, 0x6776d8
    a0 = s0;                                                    // 0x006776cc: move $a0, $s0
    func_00685230();  // 685230                                 // 0x006776d0: jal 0x685230
    /* nop */                                                   // 0x006776d4: nop 
label_0x6776d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006776d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006776dc: lq $s0, 0($sp)
    return;                                                     // 0x006776e0: jr $ra
    sp = sp + 0x20;                                             // 0x006776e4: addiu $sp, $sp, 0x20
}