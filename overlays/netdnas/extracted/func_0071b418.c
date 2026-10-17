void func_0071b418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b418: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b41c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0071b420: move $s0, $a0
    a0 = a1;                                                    // 0x0071b424: move $a0, $a1
    a1 = sp;                                                    // 0x0071b428: move $a1, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b42c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0071b430: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b434: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b438: sd $ra, 0x28($sp)
    func_0071ad78();  // 71ad78                                 // 0x0071b43c: jal 0x71ad78
    s2 = a3;                                                    // 0x0071b440: move $s2, $a3
    a1 = s0;                                                    // 0x0071b444: move $a1, $s0
    a2 = s1;                                                    // 0x0071b448: move $a2, $s1
    if (v0 != 0) goto label_0x71b464;                           // 0x0071b44c: bnez $v0, 0x71b464
    a3 = s2;                                                    // 0x0071b450: move $a3, $s2
    func_0071b278();  // 71b278                                 // 0x0071b454: jal 0x71b278
    a0 = *(int32_t*)(sp);                                       // 0x0071b458: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b470;                           // 0x0071b45c: beqz $v0, 0x71b470
    /* nop */                                                   // 0x0071b460: nop 
label_0x71b464:
    goto label_0x71b484;                                        // 0x0071b464: b 0x71b484
    v0 = -1;                                                    // 0x0071b468: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0071b46c: nop 
label_0x71b470:
    func_0071b330();  // 71b330                                 // 0x0071b470: jal 0x71b330
    a0 = *(int32_t*)(sp);                                       // 0x0071b474: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b478: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b47c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b480: move $v0, $v1
label_0x71b484:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b484: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b488: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b48c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b490: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b494: jr $ra
    sp = sp + 0x30;                                             // 0x0071b498: addiu $sp, $sp, 0x30
}