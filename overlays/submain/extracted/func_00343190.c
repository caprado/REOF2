void func_00343190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00343190: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00343194: sd $ra, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00343198: swc1 $f20, 0($sp)
    FPU_F5 = *(float*)(a1);  // Load float                      // 0x0034319c: lwc1 $f5, 0($a1)
    FPU_F4 = *(float*)(a0);  // Load float                      // 0x003431a0: lwc1 $f4, 0($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x003431a4: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x003431a8: lwc1 $f0, 8($a0)
    FPU_F3 = *(float*)((a1) + 4);  // Load float                // 0x003431ac: lwc1 $f3, 4($a1)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x003431b0: lwc1 $f2, 4($a0)
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x003431b4: sub.s $f4, $f5, $f4
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x003431b8: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F4 * FPU_F4;                                  // 0x003431bc: mula.s $f4, $f4
    FPU_F20 = FPU_F3 - FPU_F2;                                  // 0x003431c0: sub.s $f20, $f3, $f2
    func_003449f0();  // 3449f0                                 // 0x003431c4: jal 0x3449f0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x003431c8: madd.s $f12, $f0, $f0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x003431cc: mtc1 $zero, $f1
    /* nop */                                                   // 0x003431d0: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003431d4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3431e4;                         // 0x003431d8: bc1f 0x3431e4
    FPU_F12 = FPU_F20;                                          // 0x003431dc: mov.s $f12, $f20
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x003431e0: lwc1 $f0, -0x7fb0($gp)
label_0x3431e4:
    func_00191f30();  // 191f30                                 // 0x003431e4: jal 0x191f30
    FPU_F13 = FPU_F0;                                           // 0x003431e8: mov.s $f13, $f0
    func_00191ca0();  // 191ca0                                 // 0x003431ec: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x003431f0: mov.s $f12, $f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003431f4: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003431f8: lwc1 $f20, 0($sp)
    v0 = v0 & 0xffff;                                           // 0x003431fc: andi $v0, $v0, 0xffff
    return;                                                     // 0x00343200: jr $ra
    sp = sp + 0x20;                                             // 0x00343204: addiu $sp, $sp, 0x20
}