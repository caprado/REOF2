void func_0012a720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0012a720: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012a724: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0012a728: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012a72c: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x0012a730: move $s4, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0012a734: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012a738: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012a73c: sd $s3, 0x18($sp)
    if (s1 == 0) goto label_0x12a7d8;                           // 0x0012a740: beqz $s1, 0x12a7d8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0012a744: sd $ra, 0x28($sp)
    v0 = 0x1f << 16;                                            // 0x0012a748: lui $v0, 0x1f
    s0 = 0x1f << 16;                                            // 0x0012a74c: lui $s0, 0x1f
    a1 = g_001f6a60;  // Global at 0x001f6a60                   // 0x0012a750: lw $a1, 0x6a60($v0)
    v0 = 1;                                                     // 0x0012a754: addiu $v0, $zero, 1
    s0 = 0x001f6a84;  // s0 + 0x6a84                            // 0x0012a758: addiu $s0, $s0, 0x6a84
    s2 = 0xbeb << 16;                                           // 0x0012a75c: lui $s2, 0xbeb
    g_001f6a84 = v0;  // Global at 0x001f6a84                   // 0x0012a760: sw $v0, 0($s0)
    s3 = s0;                                                    // 0x0012a764: move $s3, $s0
    s2 = 0x0bebc1ff;  // s2 | 0xc1ff                            // 0x0012a768: ori $s2, $s2, 0xc1ff
    func_00114170();  // 114170                                 // 0x0012a76c: jal 0x114170
    s0 = 0;                                                     // 0x0012a770: move $s0, $zero
    goto label_0x12a784;                                        // 0x0012a774: b 0x12a784
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x0012a778: slt $v0, $s2, $s0
    /* nop */                                                   // 0x0012a77c: nop 
label_0x12a780:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x0012a780: slt $v0, $s2, $s0
label_0x12a784:
    if (v0 != 0) { v0 = 0xbeb << 16; goto label_0x12a7ac; }     // 0x0012a784: bnezl $v0, 0x12a7ac
    /* (delay slot executed only when the branch above is taken) */  // 0x0012a788: lui $v0, 0xbeb
    func_0012ad48();  // 12ad48                                 // 0x0012a78c: jal 0x12ad48
    a0 = s1;                                                    // 0x0012a790: move $a0, $s1
    func_0012adb0();  // 12adb0                                 // 0x0012a794: jal 0x12adb0
    a0 = s1;                                                    // 0x0012a798: move $a0, $s1
    v1 = *(int32_t*)(s3);                                       // 0x0012a79c: lw $v1, 0($s3)
    if (v1 != 0) { s0 = s0 + 1; goto label_0x12a780; }          // 0x0012a7a0: bnezl $v1, 0x12a780
    /* (delay slot executed only when the branch above is taken) */  // 0x0012a7a4: addiu $s0, $s0, 1
    v0 = 0xbeb << 16;                                           // 0x0012a7a8: lui $v0, 0xbeb
label_0x12a7ac:
    v0 = 0x0bebc200;  // v0 | 0xc200                            // 0x0012a7ac: ori $v0, $v0, 0xc200
    if (s0 != v0) { a0 = s1; goto label_0x12a7c8; }             // 0x0012a7b0: bnel $s0, $v0, 0x12a7c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0012a7b4: move $a0, $s1
    a0 = 0x22 << 16;                                            // 0x0012a7b8: lui $a0, 0x22
    func_00141568();  // 141568                                 // 0x0012a7bc: jal 0x141568
    a0 = 0x00222d38;  // a0 + 0x2d38                            // 0x0012a7c0: addiu $a0, $a0, 0x2d38
    a0 = s1;                                                    // 0x0012a7c4: move $a0, $s1
label_0x12a7c8:
    func_00114170();  // 114170                                 // 0x0012a7c8: jal 0x114170
    a1 = s4;                                                    // 0x0012a7cc: move $a1, $s4
    func_0012ae18();  // 12ae18                                 // 0x0012a7d0: jal 0x12ae18
    a0 = s1;                                                    // 0x0012a7d4: move $a0, $s1
label_0x12a7d8:
    s0 = *(int64_t*)(sp);                                       // 0x0012a7d8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012a7dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012a7e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012a7e4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012a7e8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0012a7ec: ld $ra, 0x28($sp)
    return;                                                     // 0x0012a7f0: jr $ra
    sp = sp + 0x30;                                             // 0x0012a7f4: addiu $sp, $sp, 0x30
}