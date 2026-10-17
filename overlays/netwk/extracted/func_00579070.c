void func_00579070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00579070: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579074: sd $ra, 0x10($sp)
    a1 = sp + 0x24;                                             // 0x00579078: addiu $a1, $sp, 0x24
    *(vec128_t*)(sp) = s0;                                      // 0x0057907c: sq $s0, 0($sp)
    a2 = sp + 0x28;                                             // 0x00579080: addiu $a2, $sp, 0x28
    s0 = a0;                                                    // 0x00579084: move $s0, $a0
    a3 = sp + 0x2c;                                             // 0x00579088: addiu $a3, $sp, 0x2c
    *(float*)((sp) + 0x20) = FPU_F12;  // Store float           // 0x0057908c: swc1 $f12, 0x20($sp)
    a0 = sp + 0x20;                                             // 0x00579090: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x24) = FPU_F13;  // Store float           // 0x00579094: swc1 $f13, 0x24($sp)
    *(float*)((sp) + 0x28) = FPU_F14;  // Store float           // 0x00579098: swc1 $f14, 0x28($sp)
    func_00579560();  // 579560                                 // 0x0057909c: jal 0x579560
    *(float*)((sp) + 0x2c) = FPU_F15;  // Store float           // 0x005790a0: swc1 $f15, 0x2c($sp)
    if (v0 == 0) goto label_0x5790d0;                           // 0x005790a4: beqz $v0, 0x5790d0
    /* nop */                                                   // 0x005790a8: nop 
    FPU_F0 = *(float*)((sp) + 0x2c);  // Load float             // 0x005790ac: lwc1 $f0, 0x2c($sp)
    v0 = 0x3f80 << 16;                                          // 0x005790b0: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005790b4: mtc1 $v0, $f1
    a0 = s0;                                                    // 0x005790b8: move $a0, $s0
    FPU_F12 = *(float*)((sp) + 0x20);  // Load float            // 0x005790bc: lwc1 $f12, 0x20($sp)
    FPU_F13 = *(float*)((sp) + 0x24);  // Load float            // 0x005790c0: lwc1 $f13, 0x24($sp)
    FPU_F14 = *(float*)((sp) + 0x28);  // Load float            // 0x005790c4: lwc1 $f14, 0x28($sp)
    func_005752d0();  // 5752d0                                 // 0x005790c8: jal 0x5752d0
    FPU_F15 = FPU_F1 + FPU_F0;                                  // 0x005790cc: add.s $f15, $f1, $f0
label_0x5790d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005790d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005790d4: lq $s0, 0($sp)
    return;                                                     // 0x005790d8: jr $ra
    sp = sp + 0x30;                                             // 0x005790dc: addiu $sp, $sp, 0x30
}