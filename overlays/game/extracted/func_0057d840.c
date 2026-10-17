void func_0057d840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d840: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0057d844: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0057d848: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057d84c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d850: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057d854: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057d858: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057d85c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057d860: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057d864: move $s1, $a2
    s0 = a3;                                                    // 0x0057d868: move $s0, $a3
    a1 = 0;                                                     // 0x0057d86c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057d870: jal 0x545580
    a0 = s2;                                                    // 0x0057d874: move $a0, $s2
    if (v0 == 0) goto label_0x57d8e4;                           // 0x0057d878: beqz $v0, 0x57d8e4
    /* nop */                                                   // 0x0057d87c: nop 
    if (s0 == 0) goto label_0x57d8d0;                           // 0x0057d880: beqz $s0, 0x57d8d0
    a0 = s2;                                                    // 0x0057d884: move $a0, $s2
    a0 = 1;                                                     // 0x0057d888: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x57d89c;                          // 0x0057d88c: beq $s0, $a0, 0x57d89c
    at = 0x49 << 16;                                            // 0x0057d890: lui $at, 0x49
    goto label_0x57d8ac;                                        // 0x0057d894: b 0x57d8ac
    /* nop */                                                   // 0x0057d898: nop 
label_0x57d89c:
    v0 = g_004912b8;  // Global at 0x004912b8                   // 0x0057d89c: lw $v0, 0x12b8($at)
    v0 = v0 & 1;                                                // 0x0057d8a0: andi $v0, $v0, 1
    goto label_0x57d8cc;                                        // 0x0057d8a4: b 0x57d8cc
    s1 = s1 + v0;                                               // 0x0057d8a8: addu $s1, $s1, $v0
label_0x57d8ac:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057d8ac: jal 0x1ae5c0
    /* nop */                                                   // 0x0057d8b0: nop 
    v0 = v0 & 0xffff;                                           // 0x0057d8b4: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x0057d8b8: div $zero, $v0, $s0
    /* nop */                                                   // 0x0057d8bc: nop 
    /* nop */                                                   // 0x0057d8c0: nop 
    v0 = hi;                                                    // 0x0057d8c4: mfhi $v0
    s1 = s1 + v0;                                               // 0x0057d8c8: addu $s1, $s1, $v0
label_0x57d8cc:
    a0 = s2;                                                    // 0x0057d8cc: move $a0, $s2
label_0x57d8d0:
    a1 = s1;                                                    // 0x0057d8d0: move $a1, $s1
    func_001b8a80();  // 1b8a80                                 // 0x0057d8d4: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057d8d8: move $a2, $zero
    goto label_0x57d8e8;                                        // 0x0057d8dc: b 0x57d8e8
    v0 = 1;                                                     // 0x0057d8e0: addiu $v0, $zero, 1
label_0x57d8e4:
    v0 = 0;                                                     // 0x0057d8e4: move $v0, $zero
label_0x57d8e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057d8e8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d8ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d8f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057d8f4: lq $s0, 0($sp)
    return;                                                     // 0x0057d8f8: jr $ra
    sp = sp + 0x40;                                             // 0x0057d8fc: addiu $sp, $sp, 0x40
}