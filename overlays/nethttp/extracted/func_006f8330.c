void func_006f8330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f8330: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8334: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f8338: sd $s0, 0($sp)
    s2 = a2;                                                    // 0x006f833c: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f8340: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f8344: move $s0, $a0
    if (a1 < 0) goto label_0x6f8360;                            // 0x006f8348: bltz $a1, 0x6f8360
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f834c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006f8350: lw $v0, 0($s0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006f8354: slt $v0, $a1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x6f8368; }  // 0x006f8358: bnezl $v0, 0x6f8368
    /* (delay slot executed only when the branch above is taken) */  // 0x006f835c: lw $v1, 4($s0)
label_0x6f8360:
    goto label_0x6f83a0;                                        // 0x006f8360: b 0x6f83a0
    v0 = -1;                                                    // 0x006f8364: addiu $v0, $zero, -1
label_0x6f8368:
    v0 = a1 << 2;                                               // 0x006f8368: sll $v0, $a1, 2
    a0 = s0;                                                    // 0x006f836c: move $a0, $s0
    v0 = v0 + v1;                                               // 0x006f8370: addu $v0, $v0, $v1
    func_006f8190();  // 6f8190                                 // 0x006f8374: jal 0x6f8190
    s1 = *(int32_t*)(v0);                                       // 0x006f8378: lw $s1, 0($v0)
    if (s2 == 0) goto label_0x6f8394;                           // 0x006f837c: beqz $s2, 0x6f8394
    a0 = s0;                                                    // 0x006f8380: move $a0, $s0
    func_006f83b8();  // 6f83b8                                 // 0x006f8384: jal 0x6f83b8
    a1 = s1;                                                    // 0x006f8388: move $a1, $s1
    goto label_0x6f83a4;                                        // 0x006f838c: b 0x6f83a4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8390: ld $ra, 0x30($sp)
label_0x6f8394:
    a1 = s1;                                                    // 0x006f8394: move $a1, $s1
    func_006f8030();  // 6f8030                                 // 0x006f8398: jal 0x6f8030
    a2 = 0;                                                     // 0x006f839c: move $a2, $zero
label_0x6f83a0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f83a0: ld $ra, 0x30($sp)
label_0x6f83a4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f83a4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f83a8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f83ac: ld $s0, 0($sp)
    return;                                                     // 0x006f83b0: jr $ra
    sp = sp + 0x40;                                             // 0x006f83b4: addiu $sp, $sp, 0x40
}