void func_006a5440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a5440: addiu $sp, $sp, -0x30
    v1 = 0x66;                                                  // 0x006a5444: addiu $v1, $zero, 0x66
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a5448: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a544c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a5450: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006a5454: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006a5458: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6a546c;                          // 0x006a545c: beq $a0, $v1, 0x6a546c
    FPU_F20 = FPU_F12;                                          // 0x006a5460: mov.s $f20, $f12
    goto label_0x6a54ac;                                        // 0x006a5464: b 0x6a54ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a5468: ld $ra, 0x20($sp)
label_0x6a546c:
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x006a546c: lh $v0, 0x520($s0)
    if (v0 == a0) goto label_0x6a5494;                          // 0x006a5470: beq $v0, $a0, 0x6a5494
    a1 = s0;                                                    // 0x006a5474: move $a1, $s0
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x006a5478: sh $a0, 0x520($s0)
    a1 = s0;                                                    // 0x006a547c: move $a1, $s0
    a0 = 0;                                                     // 0x006a5480: move $a0, $zero
    a2 = 2;                                                     // 0x006a5484: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006a5488: jal 0x57d7b0
    a3 = 3;                                                     // 0x006a548c: addiu $a3, $zero, 3
    a1 = s0;                                                    // 0x006a5490: move $a1, $s0
label_0x6a5494:
    a0 = 0xc;                                                   // 0x006a5494: addiu $a0, $zero, 0xc
    FPU_F12 = FPU_F20;                                          // 0x006a5498: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a549c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a54a0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006a54a4: addiu $a3, $zero, 2
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a54a8: ld $ra, 0x20($sp)
label_0x6a54ac:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a54ac: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a54b0: lq $s0, 0x10($sp)
    return;                                                     // 0x006a54b4: jr $ra
    sp = sp + 0x30;                                             // 0x006a54b8: addiu $sp, $sp, 0x30
}