void func_006db1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006db1a0: addiu $sp, $sp, -0x30
    v0 = a3;                                                    // 0x006db1a4: move $v0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006db1a8: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006db1ac: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006db1b0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006db1b4: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006db1b8: sd $s1, 0x18($sp)
    s1 = a1 ^ s2;                                               // 0x006db1bc: xor $s1, $a1, $s2
    t1 = v0 & 1;                                                // 0x006db1c0: andi $t1, $v0, 1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006db1c4: sd $ra, 0x28($sp)
    a3 = sp + 8;                                                // 0x006db1c8: addiu $a3, $sp, 8
    a2 = sp + 4;                                                // 0x006db1cc: addiu $a2, $sp, 4
    a1 = sp;                                                    // 0x006db1d0: move $a1, $sp
    t0 = s0 - s1;                                               // 0x006db1d4: subu $t0, $s0, $s1
    v1 = s0 + -0x14;                                            // 0x006db1d8: addiu $v1, $s0, -0x14
    if (t1 == 0) goto label_0x6db1e8;                           // 0x006db1dc: beqz $t1, 0x6db1e8
    a0 = (unsigned)v0 >> 1;                                     // 0x006db1e0: srl $a0, $v0, 1
    v1 = t0 + -0x14;                                            // 0x006db1e4: addiu $v1, $t0, -0x14
label_0x6db1e8:
    if (t1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6db228; } // 0x006db1e8: bnezl $t1, 0x6db228
    /* (delay slot executed only when the branch above is taken) */  // 0x006db1ec: sw $zero, 0($v1)
    *(uint32_t*)(v1) = v1;                                      // 0x006db1f0: sw $v1, 0($v1)
    a1 = sp;                                                    // 0x006db1f4: move $a1, $sp
    func_006db278();  // 6db278                                 // 0x006db1f8: jal 0x6db278
    a3 = sp + 8;                                                // 0x006db1fc: addiu $a3, $sp, 8
    a0 = s0;                                                    // 0x006db200: move $a0, $s0
    a2 = *(int32_t*)(sp);                                       // 0x006db204: lw $a2, 0($sp)
    a1 = a0 + s1;                                               // 0x006db208: addu $a1, $a0, $s1
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006db20c: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006db210: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006db214: lw $t1, 8($sp)
    func_006dbb00();  // 6dbb00                                 // 0x006db218: jal 0x6dbb00
    a2 = a0 - a2;                                               // 0x006db21c: subu $a2, $a0, $a2
    goto label_0x6db250;                                        // 0x006db220: b 0x6db250
    /* nop */                                                   // 0x006db224: nop 
label_0x6db228:
    func_006db278();  // 6db278                                 // 0x006db228: jal 0x6db278
    a2 = sp + 4;                                                // 0x006db22c: addiu $a2, $sp, 4
    a0 = s0 - s1;                                               // 0x006db230: subu $a0, $s0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x006db234: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006db238: move $a1, $s0
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006db23c: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006db240: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006db244: lw $t1, 8($sp)
    func_006db3d8();  // 6db3d8                                 // 0x006db248: jal 0x6db3d8
    a2 = a0 - a2;                                               // 0x006db24c: subu $a2, $a0, $a2
label_0x6db250:
    func_00114560();  // 114560                                 // 0x006db250: jal 0x114560
    a0 = 0;                                                     // 0x006db254: move $a0, $zero
    func_00114560();  // 114560                                 // 0x006db258: jal 0x114560
    a0 = 2;                                                     // 0x006db25c: addiu $a0, $zero, 2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006db260: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006db264: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006db268: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006db26c: ld $ra, 0x28($sp)
    return;                                                     // 0x006db270: jr $ra
    sp = sp + 0x30;                                             // 0x006db274: addiu $sp, $sp, 0x30
}