void func_0057d900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d900: mtc1 $a0, $f0
    sp = sp + -0x50;                                            // 0x0057d904: addiu $sp, $sp, -0x50
    FPU_F13 = FPU_F12;                                          // 0x0057d908: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057d90c: sd $ra, 0x40($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d910: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057d914: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057d918: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0057d91c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057d920: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0057d924: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0057d928: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x0057d92c: move $s1, $a3
    s0 = t0;                                                    // 0x0057d930: move $s0, $t0
    a1 = 0;                                                     // 0x0057d934: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057d938: jal 0x545580
    a0 = s3;                                                    // 0x0057d93c: move $a0, $s3
    if (v0 == 0) goto label_0x57d984;                           // 0x0057d940: beqz $v0, 0x57d984
    /* nop */                                                   // 0x0057d944: nop 
    func_001b8810();  // 1b8810                                 // 0x0057d948: jal 0x1b8810
    a0 = s3;                                                    // 0x0057d94c: move $a0, $s3
    if (v0 != 0) s1 = s2;                                       // 0x0057d950: movn $s1, $s2, $v0
    if (s0 == 0) goto label_0x57d978;                           // 0x0057d954: beqz $s0, 0x57d978
    a0 = s3;                                                    // 0x0057d958: move $a0, $s3
    at = 0x49 << 16;                                            // 0x0057d95c: lui $at, 0x49
    v0 = g_004912b8;  // Global at 0x004912b8                   // 0x0057d960: lw $v0, 0x12b8($at)
    v0 = v0 & 2;                                                // 0x0057d964: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x57d974;                           // 0x0057d968: beqz $v0, 0x57d974
    /* nop */                                                   // 0x0057d96c: nop 
    s1 = s1 + 1;                                                // 0x0057d970: addiu $s1, $s1, 1
label_0x57d974:
    a0 = s3;                                                    // 0x0057d974: move $a0, $s3
label_0x57d978:
    a1 = s1;                                                    // 0x0057d978: move $a1, $s1
    func_001b8a80();  // 1b8a80                                 // 0x0057d97c: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057d980: move $a2, $zero
label_0x57d984:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057d984: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057d988: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d98c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d990: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057d994: lq $s0, 0($sp)
    return;                                                     // 0x0057d998: jr $ra
    sp = sp + 0x50;                                             // 0x0057d99c: addiu $sp, $sp, 0x50
}