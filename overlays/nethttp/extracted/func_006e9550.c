void func_006e9550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e9550: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006e9554: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e9558: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006e955c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9560: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e9564: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006e9568: lw $v0, 0x94($v1)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0xac); goto label_0x6e958c; }  // 0x006e956c: bnezl $v0, 0x6e958c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9570: lw $v0, 0xac($v1)
    func_006e9620();  // 6e9620                                 // 0x006e9574: jal 0x6e9620
    a1 = *(int32_t*)((s0) + 0x114);                             // 0x006e9578: lw $a1, 0x114($s0)
    if (v0 == 0) goto label_0x6e95f0;                           // 0x006e957c: beqz $v0, 0x6e95f0
    a0 = 0x14;                                                  // 0x006e9580: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e9584: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xac);                              // 0x006e9588: lw $v0, 0xac($v1)
label_0x6e958c:
    if (v0 != 0) { v1 = *(int32_t*)((v1) + 0x94); goto label_0x6e95e4; }  // 0x006e958c: bnezl $v0, 0x6e95e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9590: lw $v1, 0x94($v1)
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006e9594: lw $a0, 0x110($s0)
    v0 = a0 + -1;                                               // 0x006e9598: addiu $v0, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)0x4000) ? 1 : 0;             // 0x006e959c: sltiu $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6e95b8;                           // 0x006e95a0: bnez $v0, 0x6e95b8
    s1 = a0 + 0x39;                                             // 0x006e95a4: addiu $s1, $a0, 0x39
    v0 = 0x4000;                                                // 0x006e95a8: addiu $v0, $zero, 0x4000
    a0 = 0x4000;                                                // 0x006e95ac: addiu $a0, $zero, 0x4000
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x006e95b0: sw $v0, 0x110($s0)
    s1 = a0 + 0x39;                                             // 0x006e95b4: addiu $s1, $a0, 0x39
label_0x6e95b8:
    func_006def58();  // 6def58                                 // 0x006e95b8: jal 0x6def58
    a0 = s1;                                                    // 0x006e95bc: move $a0, $s1
    v1 = v0;                                                    // 0x006e95c0: move $v1, $v0
    if (v1 == 0) goto label_0x6e95f0;                           // 0x006e95c4: beqz $v1, 0x6e95f0
    a0 = 0x14;                                                  // 0x006e95c8: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e95cc: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xac) = v1;                             // 0x006e95d0: sw $v1, 0xac($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e95d4: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0xb0) = s1;                             // 0x006e95d8: sw $s1, 0xb0($v1)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e95dc: lw $v1, 0x54($s0)
    v1 = *(int32_t*)((v1) + 0x94);                              // 0x006e95e0: lw $v1, 0x94($v1)
label_0x6e95e4:
    v0 = 1;                                                     // 0x006e95e4: addiu $v0, $zero, 1
    goto label_0x6e9608;                                        // 0x006e95e8: b 0x6e9608
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006e95ec: sw $v1, 0x48($s0)
label_0x6e95f0:
    a1 = 0x9d;                                                  // 0x006e95f0: addiu $a1, $zero, 0x9d
    a2 = 0x21;                                                  // 0x006e95f4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e95f8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e95fc: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9600: move $t0, $zero
    v0 = 0;                                                     // 0x006e9604: move $v0, $zero
label_0x6e9608:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e9608: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e960c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9610: ld $s0, 0($sp)
    return;                                                     // 0x006e9614: jr $ra
    sp = sp + 0x30;                                             // 0x006e9618: addiu $sp, $sp, 0x30
}