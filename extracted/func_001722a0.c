void func_001722a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001722a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001722a4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001722a8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001722ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001722b0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001722b4: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s1) + 0x48);                              // 0x001722b8: lw $s0, 0x48($s1)
    v0 = s0 + -1;                                               // 0x001722bc: addiu $v0, $s0, -1
    v0 = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x001722c0: sltiu $v0, $v0, 4
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x1723a0; } // 0x001722c4: beqzl $v0, 0x1723a0
    /* (delay slot executed only when the branch above is taken) */  // 0x001722c8: ld $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x001722cc: lw $v0, 0x44($s1)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x1723a0; } // 0x001722d0: beqzl $v0, 0x1723a0
    /* (delay slot executed only when the branch above is taken) */  // 0x001722d4: ld $s0, 0($sp)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x001722d8: sw $zero, 0x44($s1)
    func_0017e530();  // 17e530                                 // 0x001722dc: jal 0x17e530
    /* nop */                                                   // 0x001722e0: nop 
    s2 = v0;                                                    // 0x001722e4: move $s2, $v0
    v0 = s0 + -2;                                               // 0x001722e8: addiu $v0, $s0, -2
    v0 = ((unsigned)v0 < (unsigned)3) ? 1 : 0;                  // 0x001722ec: sltiu $v0, $v0, 3
    if (v0 == 0) { s0 = *(int32_t*)((s1) + 0x48); goto label_0x172304; }  // 0x001722f0: beqzl $v0, 0x172304
    /* (delay slot executed only when the branch above is taken) */  // 0x001722f4: lw $s0, 0x48($s1)
    func_001723b8();  // 1723b8                                 // 0x001722f8: jal 0x1723b8
    a0 = s1;                                                    // 0x001722fc: move $a0, $s1
    s0 = *(int32_t*)((s1) + 0x48);                              // 0x00172300: lw $s0, 0x48($s1)
label_0x172304:
    v0 = ((unsigned)s0 < (unsigned)7) ? 1 : 0;                  // 0x00172304: sltiu $v0, $s0, 7
    if (v0 == 0) { *(uint32_t*)((s1) + 0x48) = s0; goto label_0x172378; }  // 0x00172308: beqzl $v0, 0x172378
    /* (delay slot executed only when the branch above is taken) */  // 0x0017230c: sw $s0, 0x48($s1)
    v0 = s0 << 2;                                               // 0x00172310: sll $v0, $s0, 2
    v1 = 0x23 << 16;                                            // 0x00172314: lui $v1, 0x23
    v1 = v1 + v0;                                               // 0x00172318: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6cb0);                           // 0x0017231c: lw $v1, -0x6cb0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00172320: jr $v1
    /* nop */                                                   // 0x00172324: nop 
    func_001723f8();  // 1723f8                                 // 0x00172328: jal 0x1723f8
    a0 = s1;                                                    // 0x0017232c: move $a0, $s1
    goto label_0x172374;                                        // 0x00172330: b 0x172374
    s0 = v0;                                                    // 0x00172334: move $s0, $v0
    func_00172428();  // 172428                                 // 0x00172338: jal 0x172428
    a0 = s1;                                                    // 0x0017233c: move $a0, $s1
    goto label_0x172374;                                        // 0x00172340: b 0x172374
    s0 = v0;                                                    // 0x00172344: move $s0, $v0
    func_00172788();  // 172788                                 // 0x00172348: jal 0x172788
    a0 = s1;                                                    // 0x0017234c: move $a0, $s1
    goto label_0x172374;                                        // 0x00172350: b 0x172374
    s0 = v0;                                                    // 0x00172354: move $s0, $v0
    func_00172828();  // 172828                                 // 0x00172358: jal 0x172828
    a0 = s1;                                                    // 0x0017235c: move $a0, $s1
    goto label_0x172374;                                        // 0x00172360: b 0x172374
    s0 = v0;                                                    // 0x00172364: move $s0, $v0
    func_00172898();  // 172898                                 // 0x00172368: jal 0x172898
    a0 = s1;                                                    // 0x0017236c: move $a0, $s1
    s0 = v0;                                                    // 0x00172370: move $s0, $v0
label_0x172374:
    *(uint32_t*)((s1) + 0x48) = s0;                             // 0x00172374: sw $s0, 0x48($s1)
label_0x172378:
    func_0017e530();  // 17e530                                 // 0x00172378: jal 0x17e530
    s0 = s1 + 0x2b60;                                           // 0x0017237c: addiu $s0, $s1, 0x2b60
    a0 = s0;                                                    // 0x00172380: move $a0, $s0
    a1 = v0 - s2;  // 64-bit                                    // 0x00172384: dsubu $a1, $v0, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00172388: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017238c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00172390: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00172394: ld $ra, 0x18($sp)
    return func_00177130();  // Tail call                       // 0x00172398: j 0x177130
    sp = sp + 0x20;                                             // 0x0017239c: addiu $sp, $sp, 0x20
label_0x1723a0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001723a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001723a4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001723a8: ld $ra, 0x18($sp)
    return;                                                     // 0x001723ac: jr $ra
    sp = sp + 0x20;                                             // 0x001723b0: addiu $sp, $sp, 0x20
}