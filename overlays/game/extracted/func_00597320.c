void func_00597320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00597320: mtc1 $zero, $f0
    sp = sp + -0x10;                                            // 0x00597324: addiu $sp, $sp, -0x10
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x00597328: c.eq.s $f0, $f12
    if (!FPU_cond) goto label_0x59733c;                         // 0x0059732c: bc1f 0x59733c
    *(uint64_t*)(sp) = ra;                                      // 0x00597330: sd $ra, 0($sp)
    v0 = 0x3f80 << 16;                                          // 0x00597334: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00597338: mtc1 $v0, $f12
label_0x59733c:
    FPU_F1 = *(float*)((gp) + -0x7db8);  // Load float          // 0x0059733c: lwc1 $f1, -0x7db8($gp)
    FPU_F0 = *(float*)((gp) + -0x7db4);  // Load float          // 0x00597340: lwc1 $f0, -0x7db4($gp)
    FPU_F1 = FPU_F1 * FPU_F12;                                  // 0x00597344: mul.s $f1, $f1, $f12
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x00597348: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x0059734c: nop 
    /* nop */                                                   // 0x00597350: nop 
    func_00191f20();  // 191f20                                 // 0x00597354: jal 0x191f20
    /* nop */                                                   // 0x00597358: nop 
    v0 = 0x4000 << 16;                                          // 0x0059735c: lui $v0, 0x4000
    ra = *(int64_t*)(sp);                                       // 0x00597360: ld $ra, 0($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00597364: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7db0);  // Load float          // 0x00597368: lwc1 $f1, -0x7db0($gp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0059736c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00597370: mul.s $f0, $f0, $f1
    return;                                                     // 0x00597374: jr $ra
    sp = sp + 0x10;                                             // 0x00597378: addiu $sp, $sp, 0x10
}