void func_0017a4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017a4f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017a4f4: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0017a4f8: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017a4fc: sd $s1, 0x18($sp)
    a1 = sp;                                                    // 0x0017a500: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0017a504: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0017a508: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0017a50c: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x0017a510: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0017a514: sd $ra, 0x38($sp)
    a2 = sp + 4;                                                // 0x0017a518: addiu $a2, $sp, 4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017a51c: sd $s2, 0x20($sp)
    func_0017cf28();  // 17cf28                                 // 0x0017a520: jal 0x17cf28
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x0017a524: lw $s2, 0x48($s0)
    a1 = *(int32_t*)(sp);                                       // 0x0017a528: lw $a1, 0($sp)
    a0 = s3;                                                    // 0x0017a52c: move $a0, $s3
    a2 = s2;                                                    // 0x0017a530: move $a2, $s2
    s1 = (unsigned)s2 >> 0x1f;                                  // 0x0017a534: srl $s1, $s2, 0x1f
    a1 = a1 << 1;                                               // 0x0017a538: sll $a1, $a1, 1
    func_0017cf18();  // 17cf18                                 // 0x0017a53c: jal 0x17cf18
    s1 = s2 + s1;                                               // 0x0017a540: addu $s1, $s2, $s1
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017a544: lw $v0, 0x48($s0)
    s1 = s1 >> 1;                                               // 0x0017a548: sra $s1, $s1, 1
    a0 = s0;                                                    // 0x0017a54c: move $a0, $s0
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017a550: srl $v1, $v0, 0x1f
    a1 = s1;                                                    // 0x0017a554: move $a1, $s1
    v0 = v0 + v1;                                               // 0x0017a558: addu $v0, $v0, $v1
    v0 = v0 >> 1;                                               // 0x0017a55c: sra $v0, $v0, 1
    func_0017d1d8();  // 17d1d8                                 // 0x0017a560: jal 0x17d1d8
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x0017a564: sw $v0, 0x48($s0)
    a0 = s3;                                                    // 0x0017a568: move $a0, $s3
    a1 = s0;                                                    // 0x0017a56c: move $a1, $s0
    func_0017a5d8();  // 17a5d8                                 // 0x0017a570: jal 0x17a5d8
    a2 = s4;                                                    // 0x0017a574: move $a2, $s4
    a0 = s3;                                                    // 0x0017a578: move $a0, $s3
    a1 = *(int32_t*)(sp);                                       // 0x0017a57c: lw $a1, 0($sp)
    a2 = s2;                                                    // 0x0017a580: move $a2, $s2
    func_0017cf18();  // 17cf18                                 // 0x0017a584: jal 0x17cf18
    a1 = a1 << 1;                                               // 0x0017a588: sll $a1, $a1, 1
    a0 = s0;                                                    // 0x0017a58c: move $a0, $s0
    func_0017d1d8();  // 17d1d8                                 // 0x0017a590: jal 0x17d1d8
    a1 = s2;                                                    // 0x0017a594: move $a1, $s2
    a0 = s0;                                                    // 0x0017a598: move $a0, $s0
    func_0017d150();  // 17d150                                 // 0x0017a59c: jal 0x17d150
    a1 = s1;                                                    // 0x0017a5a0: move $a1, $s1
    a0 = s3;                                                    // 0x0017a5a4: move $a0, $s3
    a2 = *(int32_t*)(sp);                                       // 0x0017a5a8: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x0017a5ac: move $a1, $s0
    func_0017a5d8();  // 17a5d8                                 // 0x0017a5b0: jal 0x17a5d8
    a2 = s4 + a2;                                               // 0x0017a5b4: addu $a2, $s4, $a2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017a5b8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017a5bc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017a5c0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0017a5c4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0017a5c8: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0017a5cc: ld $ra, 0x38($sp)
    return;                                                     // 0x0017a5d0: jr $ra
    sp = sp + 0x40;                                             // 0x0017a5d4: addiu $sp, $sp, 0x40
}