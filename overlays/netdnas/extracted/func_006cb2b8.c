void func_006cb2b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cb2b8: addiu $sp, $sp, -0x40
    a0 = 0;                                                     // 0x006cb2bc: move $a0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cb2c0: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006cb2c4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb2c8: sd $s1, 0x10($sp)
    a1 = a2;                                                    // 0x006cb2cc: move $a1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cb2d0: sd $ra, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cb2d4: sd $s0, 0($sp)
    func_00700810();  // 700810                                 // 0x006cb2d8: jal 0x700810
    a2 = a3;                                                    // 0x006cb2dc: move $a2, $a3
    s1 = v0;                                                    // 0x006cb2e0: move $s1, $v0
    if (s1 == 0) goto label_0x6cb330;                           // 0x006cb2e4: beqz $s1, 0x6cb330
    v0 = 0;                                                     // 0x006cb2e8: move $v0, $zero
    func_00700cf8();  // 700cf8                                 // 0x006cb2ec: jal 0x700cf8
    a0 = s1;                                                    // 0x006cb2f0: move $a0, $s1
    if (s2 == 0) goto label_0x6cb324;                           // 0x006cb2f4: beqz $s2, 0x6cb324
    s0 = v0;                                                    // 0x006cb2f8: move $s0, $v0
    if (s0 == 0) goto label_0x6cb324;                           // 0x006cb2fc: beqz $s0, 0x6cb324
    /* nop */                                                   // 0x006cb300: nop 
    a0 = *(int32_t*)(s2);                                       // 0x006cb304: lw $a0, 0($s2)
    if (a0 == 0) { *(uint32_t*)(s2) = s0; goto label_0x6cb31c; }  // 0x006cb308: beqzl $a0, 0x6cb31c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb30c: sw $s0, 0($s2)
    func_006cca68();  // 6cca68                                 // 0x006cb310: jal 0x6cca68
    /* nop */                                                   // 0x006cb314: nop 
    *(uint32_t*)(s2) = s0;                                      // 0x006cb318: sw $s0, 0($s2)
label_0x6cb31c:
    func_006ccb40();  // 6ccb40                                 // 0x006cb31c: jal 0x6ccb40
    a0 = s0;                                                    // 0x006cb320: move $a0, $s0
label_0x6cb324:
    func_00700a60();  // 700a60                                 // 0x006cb324: jal 0x700a60
    a0 = s1;                                                    // 0x006cb328: move $a0, $s1
    v0 = s0;                                                    // 0x006cb32c: move $v0, $s0
label_0x6cb330:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb330: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb334: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb338: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb33c: ld $s0, 0($sp)
    return;                                                     // 0x006cb340: jr $ra
    sp = sp + 0x40;                                             // 0x006cb344: addiu $sp, $sp, 0x40
}