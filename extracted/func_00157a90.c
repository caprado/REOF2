void func_00157a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00157a90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00157a94: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00157a98: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00157a9c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00157aa0: sd $ra, 0x10($sp)
    func_00158088();  // 158088                                 // 0x00157aa4: jal 0x158088
    s1 = a1;                                                    // 0x00157aa8: move $s1, $a1
    a1 = 0xff02 << 16;                                          // 0x00157aac: lui $a1, 0xff02
    if (v0 == 0) goto label_0x157ad0;                           // 0x00157ab0: beqz $v0, 0x157ad0
    a0 = 0;                                                     // 0x00157ab4: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00157ab8: ld $s0, 0($sp)
    a1 = 0xff020201;  // a1 | 0x201                             // 0x00157abc: ori $a1, $a1, 0x201
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157ac0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157ac4: ld $ra, 0x10($sp)
    return func_00157eb8();  // Tail call                       // 0x00157ac8: j 0x157eb8
    sp = sp + 0x20;                                             // 0x00157acc: addiu $sp, $sp, 0x20
label_0x157ad0:
    /* ldl $v1, 0x1b($s0) */                                    // 0x00157ad0: ldl $v1, 0x1b($s0)
    /* ldr $v1, 0x14($s0) */                                    // 0x00157ad4: ldr $v1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00157ad8: lw $a0, 0x1c($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00157adc: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00157ae0: sdr $v1, 0($s1)
    *(uint32_t*)((s1) + 8) = a0;                                // 0x00157ae4: sw $a0, 8($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00157ae8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157aec: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157af0: ld $ra, 0x10($sp)
    return;                                                     // 0x00157af4: jr $ra
    sp = sp + 0x20;                                             // 0x00157af8: addiu $sp, $sp, 0x20
}