void func_00343140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00343140: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00343144: sd $ra, 0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00343148: mtc1 $zero, $f0
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x0034314c: lwc1 $f2, 8($a1)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00343150: lwc1 $f1, 8($a0)
    FPU_F4 = *(float*)(a1);  // Load float                      // 0x00343154: lwc1 $f4, 0($a1)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00343158: lwc1 $f3, 0($a0)
    FPU_F13 = FPU_F2 - FPU_F1;                                  // 0x0034315c: sub.s $f13, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x00343160: c.eq.s $f0, $f13
    if (!FPU_cond) goto label_0x343170;                         // 0x00343164: bc1f 0x343170
    FPU_F12 = FPU_F4 - FPU_F3;                                  // 0x00343168: sub.s $f12, $f4, $f3
    FPU_F13 = *(float*)((gp) + -0x7fb0);  // Load float         // 0x0034316c: lwc1 $f13, -0x7fb0($gp)
label_0x343170:
    func_00191f30();  // 191f30                                 // 0x00343170: jal 0x191f30
    /* nop */                                                   // 0x00343174: nop 
    func_00191ca0();  // 191ca0                                 // 0x00343178: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x0034317c: mov.s $f12, $f0
    ra = *(int64_t*)(sp);                                       // 0x00343180: ld $ra, 0($sp)
    v0 = v0 & 0xffff;                                           // 0x00343184: andi $v0, $v0, 0xffff
    return;                                                     // 0x00343188: jr $ra
    sp = sp + 0x10;                                             // 0x0034318c: addiu $sp, $sp, 0x10
}