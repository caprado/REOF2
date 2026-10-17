void func_00617370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00617370: mtc1 $a0, $f0
    sp = sp + -0x20;                                            // 0x00617374: addiu $sp, $sp, -0x20
    FPU_F13 = FPU_F12;                                          // 0x00617378: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0061737c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00617380: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x00617384: sq $s0, 0($sp)
    a0 = a1;                                                    // 0x00617388: move $a0, $a1
    s0 = a2;                                                    // 0x0061738c: move $s0, $a2
    func_00545580();  // 545580                                 // 0x00617390: jal 0x545580
    a1 = 0;                                                     // 0x00617394: move $a1, $zero
    if (v0 == 0) goto label_0x6173c4;                           // 0x00617398: beqz $v0, 0x6173c4
    /* nop */                                                   // 0x0061739c: nop 
    v0 = 1;                                                     // 0x006173a0: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x006173a4: move $a0, $zero
    v0 = v0 << s0;                                              // 0x006173a8: sllv $v0, $v0, $s0
    a1 = 0;                                                     // 0x006173ac: move $a1, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006173b0: mtc1 $v0, $f0
    a2 = 6;                                                     // 0x006173b4: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006173b8: move $a3, $zero
    func_00595390();  // 595390                                 // 0x006173bc: jal 0x595390
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006173c0: cvt.s.w $f12, $f0
label_0x6173c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006173c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006173c8: lq $s0, 0($sp)
    return;                                                     // 0x006173cc: jr $ra
    sp = sp + 0x20;                                             // 0x006173d0: addiu $sp, $sp, 0x20
}