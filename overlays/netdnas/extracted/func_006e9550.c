void func_006e9550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9550: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9554: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e9558: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e955c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9560: sd $s2, 0x20($sp)
    if (a1 == 0) goto label_0x6e957c;                           // 0x006e9564: beqz $a1, 0x6e957c
    *(uint64_t*)(sp) = s0;                                      // 0x006e9568: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e956c: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((s1) + 0x7c);                              // 0x006e9570: lw $s2, 0x7c($s1)
    goto label_0x6e9588;                                        // 0x006e9574: b 0x6e9588
    s0 = *(uint32_t*)((v0) + 0x4c);                             // 0x006e9578: lwu $s0, 0x4c($v0)
label_0x6e957c:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e957c: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((s1) + 0x70);                              // 0x006e9580: lw $s2, 0x70($s1)
    s0 = *(uint32_t*)((v0) + 0x44);                             // 0x006e9584: lwu $s0, 0x44($v0)
label_0x6e9588:
    if (s2 == 0) goto label_0x6e95e0;                           // 0x006e9588: beqz $s2, 0x6e95e0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e958c: ld $ra, 0x30($sp)
    func_006d4280();  // 6d4280                                 // 0x006e9590: jal 0x6d4280
    a0 = s2;                                                    // 0x006e9594: move $a0, $s2
    v1 = 8;                                                     // 0x006e9598: addiu $v1, $zero, 8
    if (v0 != v1) { v0 = *(int32_t*)((s1) + 0x50); goto label_0x6e95b4; }  // 0x006e959c: bnel $v0, $v1, 0x6e95b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e95a0: lw $v0, 0x50($s1)
    v0 = s0 + 7;                                                // 0x006e95a4: daddiu $v0, $s0, 7
    v0 = (unsigned)v0 >> 3;  // 64-bit                          // 0x006e95a8: dsrl $v0, $v0, 3
    s0 = v0 << 3;  // 64-bit                                    // 0x006e95ac: dsll $s0, $v0, 3
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e95b0: lw $v0, 0x50($s1)
label_0x6e95b4:
    a0 = s2;                                                    // 0x006e95b4: move $a0, $s2
    a3 = (int64_t)s0 << 0x20;                                   // 0x006e95b8: dsll32 $a3, $s0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006e95bc: dsra32 $a3, $a3, 0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e95c0: ld $ra, 0x30($sp)
    a1 = *(int32_t*)((v0) + 0x5c);                              // 0x006e95c4: lw $a1, 0x5c($v0)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e95c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e95cc: ld $s1, 0x10($sp)
    a2 = a1;                                                    // 0x006e95d0: move $a2, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006e95d4: ld $s0, 0($sp)
    return func_006d3728();  // Tail call                       // 0x006e95d8: j 0x6d3728
    sp = sp + 0x40;                                             // 0x006e95dc: addiu $sp, $sp, 0x40
label_0x6e95e0:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e95e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e95e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e95e8: ld $s0, 0($sp)
    return;                                                     // 0x006e95ec: jr $ra
    sp = sp + 0x40;                                             // 0x006e95f0: addiu $sp, $sp, 0x40
}