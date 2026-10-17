void func_005f6260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f6260: mtc1 $a0, $f0
    sp = sp + -0x20;                                            // 0x005f6264: addiu $sp, $sp, -0x20
    FPU_F13 = FPU_F12;                                          // 0x005f6268: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f626c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005f6270: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005f6274: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005f6278: move $s0, $a1
    a1 = 0;                                                     // 0x005f627c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x005f6280: jal 0x545580
    a0 = s0;                                                    // 0x005f6284: move $a0, $s0
    if (v0 == 0) goto label_0x5f62a0;                           // 0x005f6288: beqz $v0, 0x5f62a0
    /* nop */                                                   // 0x005f628c: nop 
    FPU_F12 = *(float*)((gp) + -0x7e94);  // Load float         // 0x005f6290: lwc1 $f12, -0x7e94($gp)
    a0 = s0;                                                    // 0x005f6294: move $a0, $s0
    func_005b0640();  // 5b0640                                 // 0x005f6298: jal 0x5b0640
    a1 = 5;                                                     // 0x005f629c: addiu $a1, $zero, 5
label_0x5f62a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f62a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f62a4: lq $s0, 0($sp)
    return;                                                     // 0x005f62a8: jr $ra
    sp = sp + 0x20;                                             // 0x005f62ac: addiu $sp, $sp, 0x20
}