/** @category graphics/render @status complete @author caprado */
void func_00192440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00192440: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00192444: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00192448: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0019244c: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x00192450: move $s1, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00192454: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x00192458: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0019245c: swc1 $f20, 0($sp)
    a1 = s1;                                                    // 0x00192460: move $a1, $s1
    FPU_F21 = FPU_F12;                                          // 0x00192464: mov.s $f21, $f12
    func_00192ab0();  // 192ab0                                 // 0x00192468: jal 0x192ab0
    FPU_F20 = FPU_F13;                                          // 0x0019246c: mov.s $f20, $f13
    a0 = s0;                                                    // 0x00192470: move $a0, $s0
    a1 = s1;                                                    // 0x00192474: move $a1, $s1
    func_00192ab0();  // 192ab0                                 // 0x00192478: jal 0x192ab0
    s0 = v0;                                                    // 0x0019247c: move $s0, $v0
    a0 = s0;                                                    // 0x00192480: move $a0, $s0
    a1 = v0;                                                    // 0x00192484: move $a1, $v0
    FPU_F12 = FPU_F21;                                          // 0x00192488: mov.s $f12, $f21
    a2 = s1;                                                    // 0x0019248c: move $a2, $s1
    func_001924c0();  // 1924c0                                 // 0x00192490: jal 0x1924c0
    FPU_F13 = FPU_F20;                                          // 0x00192494: mov.s $f13, $f20
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00192498: ld $ra, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0019249c: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x001924a0: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x001924a4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001924a8: lq $s0, 0x10($sp)
    v0 = 1;                                                     // 0x001924ac: addiu $v0, $zero, 1
    return;                                                     // 0x001924b0: jr $ra
    sp = sp + 0x40;                                             // 0x001924b4: addiu $sp, $sp, 0x40
}