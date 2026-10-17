void func_00578840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578840: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x00578844: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578848: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057884c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00578850: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00578854: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578858: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5788c0;                          // 0x0057885c: beq $a0, $v1, 0x5788c0
    FPU_F20 = FPU_F12;                                          // 0x00578860: mov.s $f20, $f12
    v1 = 0x33;                                                  // 0x00578864: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x5788c0;                          // 0x00578868: beq $a0, $v1, 0x5788c0
    v1 = 2;                                                     // 0x0057886c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57888c;                          // 0x00578870: beq $a0, $v1, 0x57888c
    /* nop */                                                   // 0x00578874: nop 
    v1 = 1;                                                     // 0x00578878: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57888c;                          // 0x0057887c: beq $a0, $v1, 0x57888c
    /* nop */                                                   // 0x00578880: nop 
    goto label_0x5788f0;                                        // 0x00578884: b 0x5788f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578888: ld $ra, 0x20($sp)
label_0x57888c:
    a0 = 0x16;                                                  // 0x0057888c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00578890: move $a1, $s0
    a2 = 2;                                                     // 0x00578894: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578898: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057889c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005788a0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005788a4: move $a1, $s0
    a0 = 0x16;                                                  // 0x005788a8: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x005788ac: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005788b0: jal 0x56b560
    a2 = 0;                                                     // 0x005788b4: move $a2, $zero
    goto label_0x5788ec;                                        // 0x005788b8: b 0x5788ec
    /* nop */                                                   // 0x005788bc: nop 
label_0x5788c0:
    a0 = 0x18;                                                  // 0x005788c0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005788c4: move $a1, $s0
    a2 = 2;                                                     // 0x005788c8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005788cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005788d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005788d4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005788d8: move $a1, $s0
    a0 = 0x18;                                                  // 0x005788dc: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x005788e0: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005788e4: jal 0x56b560
    a2 = 0;                                                     // 0x005788e8: move $a2, $zero
label_0x5788ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005788ec: ld $ra, 0x20($sp)
label_0x5788f0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005788f0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005788f4: lq $s0, 0x10($sp)
    return;                                                     // 0x005788f8: jr $ra
    sp = sp + 0x30;                                             // 0x005788fc: addiu $sp, $sp, 0x30
}