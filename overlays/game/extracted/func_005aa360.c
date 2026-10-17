void func_005aa360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa360: addiu $sp, $sp, -0x20
    a1 = 0x5b << 16;                                            // 0x005aa364: lui $a1, 0x5b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aa368: sd $ra, 0x10($sp)
    a1 = 0x005aa3b0;  // a1 + -0x5c50                           // 0x005aa36c: addiu $a1, $a1, -0x5c50
    *(vec128_t*)(sp) = s0;                                      // 0x005aa370: sq $s0, 0($sp)
    func_00545910();  // 545910                                 // 0x005aa374: jal 0x545910
    s0 = a0;                                                    // 0x005aa378: move $s0, $a0
    if (v0 == 0) goto label_0x5aa39c;                           // 0x005aa37c: beqz $v0, 0x5aa39c
    /* nop */                                                   // 0x005aa380: nop 
    FPU_F2 = *(float*)((s0) + 0x44);  // Load float             // 0x005aa384: lwc1 $f2, 0x44($s0)
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x005aa388: lwc1 $f1, 0x48($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x005aa38c: lwc1 $f0, 0x4c($s0)
    *(float*)((v0) + 0x70) = FPU_F2;  // Store float            // 0x005aa390: swc1 $f2, 0x70($v0)
    *(float*)((v0) + 0x74) = FPU_F1;  // Store float            // 0x005aa394: swc1 $f1, 0x74($v0)
    *(float*)((v0) + 0x78) = FPU_F0;  // Store float            // 0x005aa398: swc1 $f0, 0x78($v0)
label_0x5aa39c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aa39c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa3a0: lq $s0, 0($sp)
    return;                                                     // 0x005aa3a4: jr $ra
    sp = sp + 0x20;                                             // 0x005aa3a8: addiu $sp, $sp, 0x20
}