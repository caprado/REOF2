void func_005e04d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005e04d0: mtc1 $a0, $f0
    sp = sp + -0x30;                                            // 0x005e04d4: addiu $sp, $sp, -0x30
    FPU_F13 = FPU_F12;                                          // 0x005e04d8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e04dc: sd $ra, 0x20($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e04e0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e04e4: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x005e04e8: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005e04ec: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x005e04f0: move $s0, $a2
    a1 = 0;                                                     // 0x005e04f4: move $a1, $zero
    func_00545580();  // 545580                                 // 0x005e04f8: jal 0x545580
    a0 = s1;                                                    // 0x005e04fc: move $a0, $s1
    if (v0 == 0) goto label_0x5e058c;                           // 0x005e0500: beqz $v0, 0x5e058c
    /* nop */                                                   // 0x005e0504: nop 
    v0 = 4;                                                     // 0x005e0508: addiu $v0, $zero, 4
    if (s0 != v0) goto label_0x5e052c;                          // 0x005e050c: bne $s0, $v0, 0x5e052c
    a1 = (int64_t)s0 << 0x38;                                   // 0x005e0510: dsll32 $a1, $s0, 0x18
    a0 = s1;                                                    // 0x005e0514: move $a0, $s1
    a1 = 2;                                                     // 0x005e0518: addiu $a1, $zero, 2
    func_001b85b0();  // 1b85b0                                 // 0x005e051c: jal 0x1b85b0
    a2 = 0;                                                     // 0x005e0520: move $a2, $zero
    goto label_0x5e0540;                                        // 0x005e0524: b 0x5e0540
    v0 = 2;                                                     // 0x005e0528: addiu $v0, $zero, 2
label_0x5e052c:
    a0 = s1;                                                    // 0x005e052c: move $a0, $s1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005e0530: dsra32 $a1, $a1, 0x18
    func_001b85b0();  // 1b85b0                                 // 0x005e0534: jal 0x1b85b0
    a2 = 0;                                                     // 0x005e0538: move $a2, $zero
    v0 = 2;                                                     // 0x005e053c: addiu $v0, $zero, 2
label_0x5e0540:
    if (s0 != v0) goto label_0x5e0550;                          // 0x005e0540: bne $s0, $v0, 0x5e0550
    a0 = 1;                                                     // 0x005e0544: addiu $a0, $zero, 1
    goto label_0x5e0580;                                        // 0x005e0548: b 0x5e0580
    a1 = 4;                                                     // 0x005e054c: addiu $a1, $zero, 4
label_0x5e0550:
    if (s0 != a0) goto label_0x5e0570;                          // 0x005e0550: bne $s0, $a0, 0x5e0570
    /* nop */                                                   // 0x005e0554: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005e0558: jal 0x1ae5c0
    /* nop */                                                   // 0x005e055c: nop 
    v0 = v0 & 0xffff;                                           // 0x005e0560: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005e0564: andi $v0, $v0, 1
    goto label_0x5e0580;                                        // 0x005e0568: b 0x5e0580
    a1 = v0 + 2;                                                // 0x005e056c: addiu $a1, $v0, 2
label_0x5e0570:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e0570: jal 0x1ae5c0
    /* nop */                                                   // 0x005e0574: nop 
    v0 = v0 & 0xffff;                                           // 0x005e0578: andi $v0, $v0, 0xffff
    a1 = v0 & 1;                                                // 0x005e057c: andi $a1, $v0, 1
label_0x5e0580:
    a0 = s1;                                                    // 0x005e0580: move $a0, $s1
    func_001b8a80();  // 1b8a80                                 // 0x005e0584: jal 0x1b8a80
    a2 = 0;                                                     // 0x005e0588: move $a2, $zero
label_0x5e058c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e058c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e0590: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e0594: lq $s0, 0($sp)
    return;                                                     // 0x005e0598: jr $ra
    sp = sp + 0x30;                                             // 0x005e059c: addiu $sp, $sp, 0x30
}