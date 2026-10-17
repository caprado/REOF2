void func_00193210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00193210: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00193214: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00193218: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0019321c: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x00193220: move $s0, $a1
    func_00192ab0();  // 192ab0                                 // 0x00193224: jal 0x192ab0
    FPU_F20 = FPU_F12;                                          // 0x00193228: mov.s $f20, $f12
    if (v0 == 0) goto label_0x19324c;                           // 0x0019322c: beqz $v0, 0x19324c
    a0 = v0;                                                    // 0x00193230: move $a0, $v0
    a1 = s0;                                                    // 0x00193234: move $a1, $s0
    v0 = 0x3f80 << 16;                                          // 0x00193238: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0019323c: mtc1 $v0, $f0
    FPU_F12 = FPU_F20;                                          // 0x00193240: mov.s $f12, $f20
    func_00193270();  // 193270                                 // 0x00193244: jal 0x193270
    FPU_F13 = FPU_F0 - FPU_F20;                                 // 0x00193248: sub.s $f13, $f0, $f20
label_0x19324c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0019324c: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00193250: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00193254: lq $s0, 0x10($sp)
    v0 = 1;                                                     // 0x00193258: addiu $v0, $zero, 1
    return;                                                     // 0x0019325c: jr $ra
    sp = sp + 0x30;                                             // 0x00193260: addiu $sp, $sp, 0x30
}