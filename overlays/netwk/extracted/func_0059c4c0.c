void func_0059c4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059c4c0: addiu $sp, $sp, -0x50
    v0 = a0 << 3;                                               // 0x0059c4c4: sll $v0, $a0, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059c4c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c4cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c4d0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0059c4d4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059c4d8: sq $s0, 0($sp)
    v1 = v0 - s1;                                               // 0x0059c4dc: subu $v1, $v0, $s1
    v0 = 0x68 << 16;                                            // 0x0059c4e0: lui $v0, 0x68
    v1 = v1 << 2;                                               // 0x0059c4e4: sll $v1, $v1, 2
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059c4e8: addiu $v0, $v0, 0x27c0
    s2 = v0 + v1;                                               // 0x0059c4ec: addu $s2, $v0, $v1
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0059c4f0: lw $v0, 0xc($s2)
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x0059c4f4: sw $v0, 0x4c($sp)
    a0 = *(int32_t*)((sp) + 0x4c);                              // 0x0059c4f8: lw $a0, 0x4c($sp)
    func_0059c8f0();  // 59c8f0                                 // 0x0059c4fc: jal 0x59c8f0
    s0 = a1;                                                    // 0x0059c500: move $s0, $a1
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x0059c504: lw $a1, 0x4c($sp)
    a0 = s1;                                                    // 0x0059c508: move $a0, $s1
    func_0059c640();  // 59c640                                 // 0x0059c50c: jal 0x59c640
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0059c510: sw $v0, 0x48($sp)
    goto label_0x59c530;                                        // 0x0059c514: b 0x59c530
    a0 = s0;                                                    // 0x0059c518: move $a0, $s0
label_0x59c51c:
    a0 = s1;                                                    // 0x0059c51c: move $a0, $s1
    a1 = sp + 0x4c;                                             // 0x0059c520: addiu $a1, $sp, 0x4c
    func_0059c6e0();  // 59c6e0                                 // 0x0059c524: jal 0x59c6e0
    a2 = sp + 0x48;                                             // 0x0059c528: addiu $a2, $sp, 0x48
    a0 = s0;                                                    // 0x0059c52c: move $a0, $s0
label_0x59c530:
    func_0059c580();  // 59c580                                 // 0x0059c530: jal 0x59c580
    /* nop */                                                   // 0x0059c534: nop 
    if (v0 != 0) goto label_0x59c51c;                           // 0x0059c538: bnez $v0, 0x59c51c
    a3 = v0;                                                    // 0x0059c53c: move $a3, $v0
    func_0059c1b0();  // 59c1b0                                 // 0x0059c540: jal 0x59c1b0
    a0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c544: lw $a0, -0x5d18($gp)
    if (v0 == 0) goto label_0x59c560;                           // 0x0059c548: beqz $v0, 0x59c560
    a3 = v0;                                                    // 0x0059c54c: move $a3, $v0
    a0 = s1;                                                    // 0x0059c550: move $a0, $s1
    a1 = sp + 0x4c;                                             // 0x0059c554: addiu $a1, $sp, 0x4c
    func_0059c6e0();  // 59c6e0                                 // 0x0059c558: jal 0x59c6e0
    a2 = sp + 0x48;                                             // 0x0059c55c: addiu $a2, $sp, 0x48
label_0x59c560:
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x0059c560: lw $v1, 0x4c($sp)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x0059c564: sw $v1, 0xc($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059c568: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c56c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c570: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c574: lq $s0, 0($sp)
    return;                                                     // 0x0059c578: jr $ra
    sp = sp + 0x50;                                             // 0x0059c57c: addiu $sp, $sp, 0x50
}