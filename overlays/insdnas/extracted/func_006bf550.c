void func_006bf550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf550: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bf554: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006bf558: move $s3, $a0
    a0 = sp;                                                    // 0x006bf55c: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf560: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf564: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006bf568: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf56c: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x006bf570: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006bf574: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006bf578: sd $ra, 0x38($sp)
    func_006bed70();  // 6bed70                                 // 0x006bf57c: jal 0x6bed70
    s0 = a1;                                                    // 0x006bf580: move $s0, $a1
    a0 = 1;                                                     // 0x006bf584: addiu $a0, $zero, 1
    func_006beec8();  // 6beec8                                 // 0x006bf588: jal 0x6beec8
    a1 = sp;                                                    // 0x006bf58c: move $a1, $sp
    t1 = 1;                                                     // 0x006bf590: addiu $t1, $zero, 1
    s4 = v0;                                                    // 0x006bf594: move $s4, $v0
    a0 = s3;                                                    // 0x006bf598: move $a0, $s3
    a2 = s0;                                                    // 0x006bf59c: move $a2, $s0
    a3 = s1;                                                    // 0x006bf5a0: move $a3, $s1
    t0 = s2;                                                    // 0x006bf5a4: move $t0, $s2
    v1 = 1;                                                     // 0x006bf5a8: addiu $v1, $zero, 1
    if (s4 != 0) goto label_0x6bf5c8;                           // 0x006bf5ac: bnez $s4, 0x6bf5c8
    a1 = sp;                                                    // 0x006bf5b0: move $a1, $sp
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bf5b4: lw $v0, 8($sp)
    *(uint64_t*)(v0) = t1;                                      // 0x006bf5b8: sd $t1, 0($v0)
    func_006bf8b0();  // 6bf8b0                                 // 0x006bf5bc: jal 0x6bf8b0
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006bf5c0: sw $v1, 4($sp)
    s4 = v0;                                                    // 0x006bf5c4: move $s4, $v0
label_0x6bf5c8:
    func_006bed80();  // 6bed80                                 // 0x006bf5c8: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf5cc: move $a0, $sp
    v0 = s4;                                                    // 0x006bf5d0: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf5d4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf5d8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf5dc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bf5e0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bf5e4: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006bf5e8: ld $ra, 0x38($sp)
    return;                                                     // 0x006bf5ec: jr $ra
    sp = sp + 0x40;                                             // 0x006bf5f0: addiu $sp, $sp, 0x40
}