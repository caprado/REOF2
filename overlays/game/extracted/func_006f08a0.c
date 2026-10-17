void func_006f08a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f08a0: addiu $sp, $sp, -0x30
    v1 = 0x6e;                                                  // 0x006f08a4: addiu $v1, $zero, 0x6e
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f08a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f08ac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f08b0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006f08b4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006f08b8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6f0924;                          // 0x006f08bc: beq $a0, $v1, 0x6f0924
    FPU_F20 = FPU_F12;                                          // 0x006f08c0: mov.s $f20, $f12
    v1 = 0x64;                                                  // 0x006f08c4: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x6f08d8;                          // 0x006f08c8: beq $a0, $v1, 0x6f08d8
    /* nop */                                                   // 0x006f08cc: nop 
    goto label_0x6f093c;                                        // 0x006f08d0: b 0x6f093c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f08d4: ld $ra, 0x20($sp)
label_0x6f08d8:
    a0 = 4;                                                     // 0x006f08d8: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006f08dc: move $a1, $s0
    a2 = 0;                                                     // 0x006f08e0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f08e4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006f08e8: addiu $a3, $zero, 2
    a0 = 0xc;                                                   // 0x006f08ec: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x006f08f0: move $a1, $s0
    a2 = 0;                                                     // 0x006f08f4: move $a2, $zero
    a3 = 2;                                                     // 0x006f08f8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006f08fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006f0900: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006f0904: move $a1, $s0
    a0 = 0x14;                                                  // 0x006f0908: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x006f090c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006f0910: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f0914: jal 0x57d7b0
    a3 = 2;                                                     // 0x006f0918: addiu $a3, $zero, 2
    goto label_0x6f0938;                                        // 0x006f091c: b 0x6f0938
    /* nop */                                                   // 0x006f0920: nop 
label_0x6f0924:
    a1 = s0;                                                    // 0x006f0924: move $a1, $s0
    a0 = 2;                                                     // 0x006f0928: addiu $a0, $zero, 2
    a2 = 4;                                                     // 0x006f092c: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006f0930: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f0934: move $a3, $zero
label_0x6f0938:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f0938: ld $ra, 0x20($sp)
label_0x6f093c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f093c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f0940: lq $s0, 0x10($sp)
    return;                                                     // 0x006f0944: jr $ra
    sp = sp + 0x30;                                             // 0x006f0948: addiu $sp, $sp, 0x30
}